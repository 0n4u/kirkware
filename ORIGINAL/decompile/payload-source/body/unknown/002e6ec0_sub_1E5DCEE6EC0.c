// RVA 0x2e6ec0  size 552 B  kind function
// class -
// symbol sub_1E5DCEE6EC0  category unknown
// body is Hex-Rays output, unmodified: 002e6ec0.c
// RVA 0x2E6EC0  EA 0x1E5DCEE6EC0  size 552
// name sub_1E5DCEE6EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEE6EC0(__int64 a1, const void **a2, unsigned __int64 a3)
{
  const void **v3; // rbx
  unsigned __int64 v5; // rsi
  const void **v6; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r15
  const void **j; // rbp
  unsigned __int64 v11; // rax
  const void **v12; // r8
  unsigned __int64 v13; // rbp
  const void *v14; // rdx
  int v15; // eax
  const void **v16; // rbp
  const void **v17; // rdi
  const void **v18; // rdx
  int v19; // eax
  __int64 v20; // rdi
  __int64 i; // rbx

  v3 = *(const void ***)a1;
  v5 = a3;
  v6 = a2;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  if ( a3 <= v7 )
  {
    v12 = *(const void ***)(a1 + 8);
    v13 = 0xCCCCCCCCCCCCCCCDuLL * (v12 - v3);
    if ( v5 <= v13 )
    {
      v16 = &v3[5 * v5];
      if ( v5 )
      {
        v17 = a2 + 3;
        do
        {
          v18 = v17 - 3;
          if ( v3 != v17 - 3 )
          {
            if ( (unsigned __int64)*v17 > 0xF )
              v18 = (const void **)*v18;
            sub_1E5DCC2A700((__int64)v3, v18, (size_t)*(v17 - 1));
          }
          *((_DWORD *)v3 + 8) = *((_DWORD *)v17 + 2);
          v19 = *((_DWORD *)v17 + 3);
          v17 += 5;
          *((_DWORD *)v3 + 9) = v19;
          v3 += 5;
          --v5;
        }
        while ( v5 );
      }
      v20 = *(_QWORD *)(a1 + 8);
      for ( i = (__int64)v16; i != v20; i += 40 )
        std::string::_Tidy_deallocate(i);
      *(_QWORD *)(a1 + 8) = v16;
    }
    else
    {
      for ( ; v3 != v12; v12 = *(const void ***)(a1 + 8) )
      {
        if ( v3 != v6 )
        {
          v14 = v6;
          if ( (unsigned __int64)v6[3] > 0xF )
            v14 = *v6;
          sub_1E5DCC2A700((__int64)v3, v14, (size_t)v6[2]);
        }
        *((_DWORD *)v3 + 8) = *((_DWORD *)v6 + 8);
        v15 = *((_DWORD *)v6 + 9);
        v6 += 5;
        *((_DWORD *)v3 + 9) = v15;
        v3 += 5;
      }
      *(_QWORD *)(a1 + 8) = sub_1E5DCEEB670(v6, v5 - v13, v12, a1);
    }
  }
  else
  {
    if ( a3 > 0x666666666666666LL )
      sub_1E5DCC21F50();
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
    if ( v3 )
    {
      for ( j = *(const void ***)(a1 + 8); v3 != j; v3 += 5 )
        std::string::_Tidy_deallocate((__int64)v3);
      sub_1E5DCD917E0(v7, *(void **)a1, 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
      *(_QWORD *)a1 = 0;
      *(_QWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = 0;
    }
    if ( v9 > 0x666666666666666LL )
      sub_1E5DCC05B10(v7, v8);
    v11 = operator_new(40 * v9);
    *(_QWORD *)a1 = v11;
    *(_QWORD *)(a1 + 8) = v11;
    *(_QWORD *)(a1 + 16) = 40 * v9 + v11;
    *(_QWORD *)(a1 + 8) = sub_1E5DCEEB670(v6, v5, v11, a1);
  }
}

