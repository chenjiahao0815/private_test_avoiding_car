set -e
cd /root/mk38_rviz_avoid_ws
auth=$PWD/env/virtual.auth
umask 077
python3 - "$auth" <<'PY'
import sys,os,struct
def field(f):return struct.pack('!H',len(f))+f
open(sys.argv[1],'wb').write(b'\xff\xff'+field(b'')+field(b'815')+field(b'MIT-MAGIC-COOKIE-1')+field(os.urandom(16)))
PY
exec Xvfb :815 -auth "$auth" -noreset -nolisten tcp -screen 0 1600x960x24
