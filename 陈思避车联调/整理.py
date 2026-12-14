"""只打包已收集到本目录的冗余地图和大日志。各域仍保留元数据供轨迹分析。"""
from pathlib import Path
import tarfile,hashlib,gzip
base=Path(__file__).resolve().parent/'实测'
folders=[base/'域191',base/'域188']
def sha(p):return hashlib.sha256(p.read_bytes()).digest()
for d in folders:
    for log in ('garage.log','nav.log'):
        p=d/log
        if not p.exists():continue
        z=p.with_suffix('.log.gz')
        z.write_bytes(gzip.compress(p.read_bytes(),compresslevel=7,mtime=0))
        assert gzip.decompress(z.read_bytes())==p.read_bytes()
        p.unlink()
maps=[d/'maps' for d in folders]
files=sorted(p.name for p in maps[0].iterdir() if p.suffix in ('.pgm','.yaml'))
if files:
    assert all(sha(maps[0]/n)==sha(maps[1]/n) for n in files+['shapes.json'])
    dst=base/'场景地图.tar.gz'
    with tarfile.open(dst,'w:gz') as f:
        for name in files+['shapes.json']:f.add(maps[0]/name,arcname='maps/'+name)
    with tarfile.open(dst,'r:gz') as f:
        for name in files:
            assert f.extractfile('maps/'+name).read()==(maps[0]/name).read_bytes()
    for name in files:
        for folder in maps:(folder/name).unlink()
    print(len(files)//2,'maps')
