"""用等尺寸地图复核车辆话题与占用图不一致的混淆因素。"""
from drives import *
from branches import terminate,observe

def static(n):
    start(n,'static_real',x=-5.,y=0.,scene='park_real',width=6.5)
    way=[(7.,0.)]
    n.cars([],[n.car(1.,-.3,v=0.)])
    n.record('nav_result',[n.result(n.nav(way),50)[0],round(dist(n.robot(),way[-1]),3)])
    n.sleep(.4)
    n.end(goal=way[-1])

def crossing(n,grid):
    start(n,'intruder_grid' if grid else 'intruder_msg',x=0.,bans=[NEAR])
    c=n.car(8.,.87)
    n.cars([c])
    n.record('can_pass',n.check(c))
    pair=n.avoid(c)
    n.wait(lambda:ts(n,'target'),6)
    n.sleep(.3)
    c.speed.twist.linear.x=0.
    n.cars([],[c])
    n.wait(lambda:ts(n,'welt',2) and n.robot()[1]>-.18,15)
    n.record('intrusion',n.robot())
    # 每档把新车向前推进 0.55 米，0.75 秒一档。两次试验使用相同车辆话题。
    # 对照组同步替换障碍栅格。为区分机器人是否收到制动和来车是否继续前进，
    # 到 -3.70 米停住，额外保留 2.5 秒。
    t0=now()
    for i in range(7):
        x=-7.+.55*i
        new=n.car(x,.1,v=.55/.75)
        n.cars([new],[c])
        if grid: load(n,'approach'+str(i),[(x+2.,.1,True)])
        n.sleep(max(.01,t0+.75*(i+1)-now()))
    new.speed.twist.linear.x=0.
    n.cars([],[c,new])
    observe(n,pair,2.5)
    terminate(n,pair)

def compare(n):
    for test in [static,lambda n:crossing(n,False),lambda n:crossing(n,True)]:
        try: test(n)
        except Exception as e:
            traceback.print_exc()
            for pair in list(n.pending): n.cancel(pair)
            if n.live:n.end(error=str(e))
        n.sleep(.6)
if __name__=='__main__':main(compare)
