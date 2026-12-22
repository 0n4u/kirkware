; RVA 0x66D10  EA 0x1E5DCC66D10  size 173
; name LZMA::Bootil::AutoBuffer::vfunc0
; hexrays refused (frame build raised TypeError); listing exported

000001E5DCC66D10  mov     [rsp+arg_0], rbx
000001E5DCC66D15  mov     [rsp+arg_8], rsi
000001E5DCC66D1A  push    rdi
000001E5DCC66D1B  sub     rsp, 20h
000001E5DCC66D1F  mov     esi, edx
000001E5DCC66D21  mov     rbx, rcx
000001E5DCC66D24  test    dl, 2
000001E5DCC66D27  jz      short loc_1E5DCC66D6D
000001E5DCC66D29  lea     r9, ??1AutoBuffer@Bootil@LZMA@@UEAA@XZ; LZMA::Bootil::AutoBuffer::~AutoBuffer(void)
000001E5DCC66D30  mov     r8, [rcx-8]
000001E5DCC66D34  mov     edx, 20h ; ' '
000001E5DCC66D39  call    sub_1E5DD09C2C4
000001E5DCC66D3E  test    sil, 1
000001E5DCC66D42  jz      short loc_1E5DCC66D59
000001E5DCC66D44  mov     rdx, [rbx-8]
000001E5DCC66D48  shl     rdx, 5
000001E5DCC66D4C  add     rdx, 8
000001E5DCC66D50  lea     rcx, [rbx-8]; lpMem
000001E5DCC66D54  call    j_operator_delete
000001E5DCC66D59  lea     rax, [rbx-8]
000001E5DCC66D5D  mov     rbx, [rsp+28h+arg_0]
000001E5DCC66D62  mov     rsi, [rsp+28h+arg_8]
000001E5DCC66D67  add     rsp, 20h
000001E5DCC66D6B  pop     rdi
000001E5DCC66D6C  retn
000001E5DCC66D6D  lea     rax, LZMA__Bootil__AutoBuffer__vtable
000001E5DCC66D74  mov     [rcx], rax
000001E5DCC66D77  mov     rcx, [rcx+8]; lpMem
000001E5DCC66D7B  test    rcx, rcx
000001E5DCC66D7E  jz      short loc_1E5DCC66D8D
000001E5DCC66D80  call    sub_1E5DD0C58E0
000001E5DCC66D85  mov     qword ptr [rbx+8], 0
000001E5DCC66D8D  lea     rax, LZMA__Bootil__Buffer__vtable
000001E5DCC66D94  mov     [rbx], rax
000001E5DCC66D97  test    sil, 1
000001E5DCC66D9B  jz      short loc_1E5DCC66DAA
000001E5DCC66D9D  mov     edx, 20h ; ' '
000001E5DCC66DA2  mov     rcx, rbx; lpMem
000001E5DCC66DA5  call    operator_delete
000001E5DCC66DAA  mov     rax, rbx
000001E5DCC66DAD  mov     rbx, [rsp+28h+arg_0]
000001E5DCC66DB2  mov     rsi, [rsp+28h+arg_8]
000001E5DCC66DB7  add     rsp, 20h
000001E5DCC66DBB  pop     rdi
000001E5DCC66DBC  retn
