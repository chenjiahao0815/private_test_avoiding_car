"""用同一客户端检查重叠车道顺序、窄道闭环、取消后间隔和实墙中断。"""
from drives import *
from branches import observe,terminate
from matrix import query,measured

def orders(n):
    for g,l,version in [(0,0,'a'),(1,0,'b'),(0,0,'c'),(0,1,'d'),(1,1,'e'),(1,0,'f')]:
        geo=[lane(),lane(4.,1.)]
        lines=[L,[(-13.,1.),(0.,1.),(13.,1.)]]
        measured(n,'order_'+version,'open',geo[::-1] if g else geo,lines[::-1] if l else lines,(0.,-.3,0.),
                 lambda b:[query(b,b.car(6.),f'g{g}l{l}',True) for _ in range(3)])

def narrow(n):
    start(n,'narrow_flow',x=0.,y=-.3,scene='lane22',width=2.2)
    car=n.car(7.,0.)
    n.cars([car])
    n.record('can_pass',n.check(car))
    pair=n.avoid(car)
    wait_park(n,pair,18)
    n.record('recheck',n.check(car,True))
    n.record('ordinary_after',n.check(car,False))
    n.cars()
    observe(n,pair,17.)
    terminate(n,pair)

def after(n):
    for key,pause in [('first',0.),('short',.4),('long',11.),('wall',.3)]:
        n.cars()
        n.sleep(pause)
        start(n,'retry_'+key,x=0.,scene='aisle',width=3.2)
        c=n.car(-10.,.15,w=2.3,rear=True)
        n.cars([c])
        n.record('can_pass',n.check(c))
        pair=n.avoid(c)
        n.wait(lambda:ts(n,'follow',2) or pair[1].done(),8)
        n.sleep(.8)
        if key=='wall' and not pair[1].done():
            load(n,'shut',[(3.9,0.,True)])
            observe(n,pair,14.)
        terminate(n,pair)

def tests(n):
    for f in (orders,narrow,after):
        try:f(n)
        except Exception as e:
            traceback.print_exc()
            for pair in list(n.pending):n.cancel(pair)
            if n.live:n.end(error=str(e))
            n.cars()
            n.sleep(.8)
if __name__=='__main__':main(tests)
