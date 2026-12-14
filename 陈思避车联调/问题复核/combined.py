"""复用原始程序，测窄道复检与平移超时一起出现的结果。"""
from drives import *

def together(n):
    start(n,'narrow_block',x=0.,y=-.3,scene='lane22',width=2.2)
    car=n.car(7.,0.)
    n.cars([car])
    n.record('can_pass',n.check(car))
    pair=n.avoid(car)
    n.wait(lambda:ts(n,'welt',2),8)
    load(n,'lane22_end',[(-2.,-.3,True)])
    final=wait_park(n,pair,30)
    n.record('recheck',n.check(car,True))
    n.record('ordinary_after',n.check(car,False))
    n.cars()
    if not pair[1].done(): n.sleep(.1)
    finish(n,pair,22)
    n.end()

if __name__=='__main__':main(together)
