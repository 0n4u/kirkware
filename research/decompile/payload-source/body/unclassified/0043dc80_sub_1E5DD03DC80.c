// RVA 0x43dc80  size 332 B  kind function
// class -
// symbol sub_1E5DD03DC80  category unclassified
// body is Hex-Rays output, unmodified: 0043dc80.c
// RVA 0x43DC80  EA 0x1E5DD03DC80  size 332
// name sub_1E5DD03DC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD03DC80(__int64 a1, _BYTE *a2, unsigned int a3)
{
  unsigned __int64 v5; // r15
  _QWORD *result; // rax
  _QWORD *v7; // rbx
  void (__fastcall **v8)(_QWORD, _QWORD, _QWORD); // rdi
  unsigned __int64 v9; // r14
  char v10; // al
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  result = (_QWORD *)off_1E5DD2F6D98((unsigned int)(2 * *(_DWORD *)(a1 + 24)) + *(unsigned int *)(a1 + 32) + 24LL);
  v7 = result;
  if ( result )
  {
    *result = a1;
    result[1] = result + 3;
    result[2] = (char *)result + *(unsigned int *)(a1 + 24) + 24;
    v8 = (void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8);
    if ( (unsigned int)v5 > *(_DWORD *)(a1 + 28) )
    {
      (*(void (**)(void))a1)();
      (*v8)(v7[1], a2, (unsigned int)v5);
      a2 = (_BYTE *)(v7[2] + *(unsigned int *)(a1 + 24));
      (*(void (__fastcall **)(_BYTE *, _QWORD))(a1 + 16))(a2, v7[1]);
      v5 = *(unsigned int *)(a1 + 32);
    }
    (*(void (__fastcall **)(_QWORD))a1)(v7[1]);
    (*(void (__fastcall **)(_QWORD))a1)(v7[2]);
    v9 = 0;
    if ( v5 )
    {
      v9 = v5;
      do
      {
        v11 = *a2 ^ 0x36;
        (*v8)(v7[1], &v11, 1);
        v10 = *a2++ ^ 0x5C;
        v11 = v10;
        (*v8)(v7[2], &v11, 1);
        --v5;
      }
      while ( v5 );
      v8 = (void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8);
    }
    for ( ; v9 < *(unsigned int *)(a1 + 28); ++v9 )
    {
      (*v8)(v7[1], "6\\", 1);
      (*v8)(v7[2], "\\", 1);
    }
    return v7;
  }
  return result;
}

