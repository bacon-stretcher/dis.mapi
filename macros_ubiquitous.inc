; Add any cross-project common idioms here
%macro long_jz 1
    ; jz $+3
    ; jmp %1
    db 0x74, 0x03
    jmp %1
%endmacro

%macro push_ss_ax 0
    push ss
    push ax
%endmacro
