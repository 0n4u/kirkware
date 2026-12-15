// RVA 0x266C10  EA 0x1E5DCE66C10  size 546
// name sub_1E5DCE66C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE66C10(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r14
  void **v6; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r12
  void **k; // rsi
  _QWORD *v11; // rax
  __int64 v12; // rsi
  unsigned __int64 v13; // rbp
  void *v14; // rdx
  unsigned __int64 j; // r14
  void *v16; // rdx
  __int64 v17; // rdi
  __int64 i; // rbx

  v3 = a3;
  v6 = *(void ***)a1;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  if ( a3 <= v7 )
  {
    v12 = *(_QWORD *)(a1 + 8);
    v13 = 0xCCCCCCCCCCCCCCCDuLL * ((v12 - (__int64)v6) >> 3);
    if ( a3 <= v13 )
    {
      v12 = (__int64)&v6[5 * a3];
      if ( a3 )
      {
        do
        {
          if ( v6 != (void **)a2 )
          {
            v16 = (void *)a2;
            if ( *(_QWORD *)(a2 + 24) > 0xFu )
              v16 = *(void **)a2;
            sub_1E5DCC2A700(v6, v16, *(_QWORD *)(a2 + 16));
          }
          *((_DWORD *)v6 + 8) = *(_DWORD *)(a2 + 32);
          v6 += 5;
          a2 += 40;
          --v3;
        }
        while ( v3 );
      }
      v17 = *(_QWORD *)(a1 + 8);
      for ( i = v12; i != v17; i += 40 )
        sub_1E5DCC10CE0(i);
    }
    else
    {
      for ( ; v6 != (void **)v12; v12 = *(_QWORD *)(a1 + 8) )
      {
        if ( v6 != (void **)a2 )
        {
          v14 = (void *)a2;
          if ( *(_QWORD *)(a2 + 24) > 0xFu )
            v14 = *(void **)a2;
          sub_1E5DCC2A700(v6, v14, *(_QWORD *)(a2 + 16));
        }
        *((_DWORD *)v6 + 8) = *(_DWORD *)(a2 + 32);
        v6 += 5;
        a2 += 40;
      }
      for ( j = v3 - v13; j; --j )
      {
        sub_1E5DCC0F400(v12, a2);
        *(_DWORD *)(v12 + 32) = *(_DWORD *)(a2 + 32);
        v12 += 40;
        a2 += 40;
      }
    }
    *(_QWORD *)(a1 + 8) = v12;
  }
  else
  {
    if ( a3 > 0x666666666666666LL )
      unknown_libname_69();
    v8 = v7 >> 1;
    if ( v7 <= 0x666666666666666LL - (v7 >> 1) )
    {
      v9 = v7 + v8;
      if ( v7 + v8 < a3 )
        v9 = a3;
    }
    else
    {
      v9 = 0x666666666666666LL;
    }
    if ( v6 )
    {
      for ( k = *(void ***)(a1 + 8); v6 != k; v6 += 5 )
        sub_1E5DCC10CE0((__int64)v6);
      sub_1E5DCD917E0(v7, *(void **)a1, 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
      *(_QWORD *)a1 = 0;
      *(_QWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = 0;
    }
    if ( v9 > 0x666666666666666LL )
      __scrt_throw_std_bad_alloc();
    v11 = sub_1E5DCC108E0(40 * v9);
    *(_QWORD *)a1 = v11;
    *(_QWORD *)(a1 + 8) = v11;
    *(_QWORD *)(a1 + 16) = &v11[5 * v9];
    *(_QWORD *)(a1 + 8) = sub_1E5DCE67EE0(a2, v3, v11, a1);
  }
}

