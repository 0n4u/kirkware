// RVA 0x84910  size 382 B  kind function
// class -
// symbol sub_1E5DCC84910  category crt-stl
// body is Hex-Rays output, unmodified: 00084910.c
// RVA 0x84910  EA 0x1E5DCC84910  size 382
// name sub_1E5DCC84910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC84910(const void **a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r14
  const void **v6; // rdi
  const void *v7; // r12
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rax
  void *v13; // rbp
  size_t v14; // r8
  const void **v15; // rbx
  char *v16; // rbp
  size_t v17; // rbx
  char *v18; // rcx

  v3 = (unsigned __int64)a1[3];
  v6 = a1;
  if ( v3 >= a2 )
  {
    a1[2] = (const void *)a2;
  }
  else
  {
    v7 = a1[2];
    v8 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v7 < a2 - (unsigned __int64)v7 )
      std::_Xlength_error();
    v9 = a2 | 7;
    if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL || (v10 = v3 >> 1, v3 > 0x7FFFFFFFFFFFFFFELL - (v3 >> 1)) )
    {
      v11 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v8 = v9;
      if ( v9 < v3 + v10 )
        v8 = v3 + v10;
      v11 = v8 + 1;
      if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v11, v10);
    }
    v12 = (void *)operator_new(2 * v11);
    v6[2] = (const void *)a2;
    v13 = v12;
    v6[3] = (const void *)v8;
    v14 = 2LL * (_QWORD)v7 + 2;
    if ( v3 <= 7 )
    {
      memmove(v12, v6, v14);
    }
    else
    {
      v15 = (const void **)*v6;
      memmove(v12, *v6, v14);
      sub_1E5DCC88D00(v6, v15, v3);
    }
    *v6 = v13;
  }
  v16 = (char *)v6;
  if ( (unsigned __int64)v6[3] > 7 )
    v16 = (char *)*v6;
  v17 = 2LL * *(_QWORD *)(a3 + 8);
  memmove(v16, *(const void **)a3, v17);
  v18 = &v16[v17];
  if ( *(_BYTE *)(a3 + 16) )
  {
    *(_WORD *)v18 = 92;
    v18 += 2;
  }
  memmove(v18, *(const void **)(a3 + 24), 2LL * *(_QWORD *)(a3 + 32));
  v6[2] = (const void *)a2;
  if ( (unsigned __int64)v6[3] > 7 )
    v6 = (const void **)*v6;
  *((_WORD *)v6 + a2) = 0;
  return 0;
}

