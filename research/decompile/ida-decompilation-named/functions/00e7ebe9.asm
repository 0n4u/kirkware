; RVA 0xE7EBE9  EA 0x1E5DDA7EBE9  size 3735
; name sub_1E5DDA7EBE9
; hexrays refused (frame build raised TypeError); listing exported

000001E5DDA7EBE9  cmp     edx, esp
000001E5DDA7EBEB  movsb
000001E5DDA7EBEC  jnp     short loc_1E5DDA7EC44
000001E5DDA7EBEE  sahf
000001E5DDA7EBEF  add     al, cl
000001E5DDA7EBF1  shl     dword ptr [rbx], cl
000001E5DDA7EBF3  in      al, 70h; CMOS Memory/RTC Index Register
000001E5DDA7EBF5  js      short locret_1E5DDA7EB8E
000001E5DDA7EBF7  fsubrp  st(6), st
000001E5DDA7EBF9  enter   435Eh, 5Ch
000001E5DDA7EBFD  pop     rax
000001E5DDA7EBFE  dw 0A31Fh
000001E5DDA7EC00  iret
000001E5DDA7EC40  ja      short near ptr qword_1E5DDA7EC00+1Fh
000001E5DDA7EC44  add     [ebx], ah
000001E5DDA7EC47  insd
000001E5DDA7EC48  mov     al, 54h ; 'T'
000001E5DDA7EC4A  add     [rbp-2Fh], esi
000001E5DDA7EC4D  mov     ch, 38h ; '8'
000001E5DDA7EC4F  cli
000001E5DDA7EC50  jmp     short near ptr loc_1E5DDA7EBF1+1
000001E5DDA7EC52  mov     edi, 9E84F31Dh
000001E5DDA7EC58  xor     byte ptr [rsi], 5Ah ; 'Z'
