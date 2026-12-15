; RVA 0x66C00  EA 0x1E5DCC66C00  size 137
; name LZMA::Bootil::Buffer::vfunc0
; hexrays refused (frame build raised TypeError); listing exported

000001E5DCC66C00  mov     [rsp+arg_0], rbx
000001E5DCC66C05  mov     [rsp+arg_8], rsi
000001E5DCC66C0A  push    rdi
000001E5DCC66C0B  sub     rsp, 20h
000001E5DCC66C0F  mov     rbx, rcx
000001E5DCC66C12  mov     esi, edx
000001E5DCC66C14  and     esi, 1
000001E5DCC66C17  test    dl, 2
000001E5DCC66C1A  jz      short loc_1E5DCC66C5E
000001E5DCC66C1C  lea     r9, ??1Buffer@Bootil@LZMA@@UEAA@XZ; LZMA::Bootil::Buffer::~Buffer(void)
000001E5DCC66C23  mov     r8, [rcx-8]
000001E5DCC66C27  mov     edx, 20h ; ' '
000001E5DCC66C2C  call    sub_1E5DD09C2C4
000001E5DCC66C31  test    esi, esi
000001E5DCC66C33  jz      short loc_1E5DCC66C4A
000001E5DCC66C35  mov     rdx, [rbx-8]
000001E5DCC66C39  shl     rdx, 5
000001E5DCC66C3D  add     rdx, 8
000001E5DCC66C41  lea     rcx, [rbx-8]; lpMem
000001E5DCC66C45  call    j_operator_delete
000001E5DCC66C4A  lea     rax, [rbx-8]
000001E5DCC66C4E  mov     rbx, [rsp+28h+arg_0]
000001E5DCC66C53  mov     rsi, [rsp+28h+arg_8]
000001E5DCC66C58  add     rsp, 20h
000001E5DCC66C5C  pop     rdi
000001E5DCC66C5D  retn
000001E5DCC66C5E  lea     rax, LZMA__Bootil__Buffer__vtable
000001E5DCC66C65  mov     [rcx], rax
000001E5DCC66C68  test    esi, esi
000001E5DCC66C6A  jz      short loc_1E5DCC66C76
000001E5DCC66C6C  mov     edx, 20h ; ' '
000001E5DCC66C71  call    operator_delete
000001E5DCC66C76  mov     rax, rbx
000001E5DCC66C79  mov     rbx, [rsp+28h+arg_0]
000001E5DCC66C7E  mov     rsi, [rsp+28h+arg_8]
000001E5DCC66C83  add     rsp, 20h
000001E5DCC66C87  pop     rdi
000001E5DCC66C88  retn
