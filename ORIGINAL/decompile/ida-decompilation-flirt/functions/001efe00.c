// RVA 0x1EFE00  EA 0x1E5DCDEFE00  size 171
// name sub_1E5DCDEFE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDEFE00(_QWORD *a1, __int64 a2)
{
  const void *v2; // r14
  signed __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  size_t v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  v2 = *(const void **)a2;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  *a1 = 0;
  a1[1] = 0;
  v5 = v4 >> 2;
  a1[2] = 0;
  if ( v4 >> 2 )
  {
    if ( v5 > 0x3FFFFFFFFFFFFFFFLL )
      unknown_libname_69();
    v6 = 4 * v5;
    v7 = sub_1E5DCC108E0(v6);
    *a1 = v7;
    a1[1] = v7;
    v8 = v7;
    a1[2] = (char *)v7 + v6;
    memcpy(v7, v2, v4);
    a1[1] = (char *)v8 + v6;
  }
  return a1;
}

