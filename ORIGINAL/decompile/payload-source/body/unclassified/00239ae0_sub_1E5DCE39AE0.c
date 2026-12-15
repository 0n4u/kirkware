// RVA 0x239ae0  size 352 B  kind function
// class -
// symbol sub_1E5DCE39AE0  category unclassified
// body is Hex-Rays output, unmodified: 00239ae0.c
// RVA 0x239AE0  EA 0x1E5DCE39AE0  size 352
// name sub_1E5DCE39AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE39AE0(_QWORD *a1, float a2)
{
  __int64 v3; // rdi
  __int64 trivial_8; // rax
  __int64 v5; // r8
  _DWORD *v6; // rdi
  float v7; // xmm6_4
  __int64 v8; // rax
  char *result; // rax
  _QWORD *v10; // rcx
  _BYTE *v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_DWORD *)a1 + 4) )
  {
    v6 = a1 + 2;
  }
  else
  {
    v3 = a1[1];
    *((_DWORD *)a1 + 4) = 1;
    trivial_8 = _std_find_trivial_8(*(_QWORD *)(v3 + 760), *(_QWORD *)(v3 + 768), a1);
    v5 = *(_QWORD *)(v3 + 768);
    if ( trivial_8 != v5 )
    {
      memmove((void *)trivial_8, (const void *)(trivial_8 + 8), v5 - (trivial_8 + 8));
      *(_QWORD *)(v3 + 768) -= 8LL;
    }
    (*(void (__fastcall **)(_QWORD *))(*a1 + 24LL))(a1);
    v6 = a1 + 2;
  }
  v7 = fmaxf(0.0, a2);
  a1[2] = 0;
  v8 = *a1;
  *((float *)a1 + 6) = v7;
  result = (char *)(*(__int64 (__fastcall **)(_QWORD *))(v8 + 8))(a1);
  v10 = (_QWORD *)(a1[1] + 760LL);
  v15 = a1;
  v11 = (_BYTE *)v10[1];
  if ( v11 == (_BYTE *)v10[2] )
  {
    result = sub_1E5DCC20BC0(v10, v11, &v15);
  }
  else
  {
    *(_QWORD *)v11 = a1;
    v10[1] += 8LL;
  }
  if ( v7 == 0.0 && !*v6 )
  {
    result = (char *)(*(__int64 (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
    if ( !*v6 )
    {
      *v6 = 1;
      v12 = a1[1];
      v13 = _std_find_trivial_8(*(_QWORD *)(v12 + 760), *(_QWORD *)(v12 + 768), a1);
      v14 = *(_QWORD *)(v12 + 768);
      if ( v13 != v14 )
      {
        memmove((void *)v13, (const void *)(v13 + 8), v14 - (v13 + 8));
        *(_QWORD *)(v12 + 768) -= 8LL;
      }
      return (char *)(*(__int64 (__fastcall **)(_QWORD *))(*a1 + 24LL))(a1);
    }
  }
  return result;
}

