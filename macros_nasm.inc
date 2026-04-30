%macro xor_ax_ax 0
    db 0x33, 0xc0
%endmacro

%macro xor_cx_cx 0
    db 0x33, 0xc9
%endmacro

%macro xor_dx_dx 0
    db 0x33, 0xd2
%endmacro

%macro xor_bx_bx 0
    db 0x33, 0xdb
%endmacro
