// RVA 0x2e6ca0  size 537 B  kind function
// class -
// symbol sub_1E5DCEE6CA0  category unknown
// body is Hex-Rays output, unmodified: 002e6ca0.c
// RVA 0x2E6CA0  EA 0x1E5DCEE6CA0  size 537
// name sub_1E5DCEE6CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEE6CA0(__int64 a1, _QWORD *a2, unsigned __int64 a3)
{
  size_t *v3; // rbx
  unsigned __int64 v5; // rbp
  _QWORD *v6; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r15
  size_t *j; // rsi
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rax
  size_t *v13; // r8
  unsigned __int64 v14; // rsi
  size_t *v15; // r15
  char *v16; // rsi
  size_t *v17; // rdi
  size_t *v18; // rdx
  __int64 v19; // rdi
  __int64 i; // rbx

  v3 = *(size_t **)a1;
  v5 = a3;
  v6 = a2;
  v7 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6;
  if ( a3 <= v7 )
  {
    v13 = *(size_t **)(a1 + 8);
    v14 = ((char *)v13 - (char *)v3) >> 6;
    if ( v5 <= v14 )
    {
      v15 = &v3[8 * v5];
      if ( v5 )
      {
        v16 = (char *)(v3 + 4);
        v17 = a2 + 2;
        do
        {
          v18 = v17 - 2;
          if ( v3 != v17 - 2 )
          {
            if ( v17[1] > 0xF )
              v18 = (size_t *)*v18;
            sub_1E5DCC2A700((__int64)v3, v18, *v17);
          }
          if ( v16 != (char *)(v17 + 2) )
            sub_1E5DCEE6EC0(v16, v17[2], 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v17[3] - v17[2]) >> 3));
          v3 += 8;
          v16[24] = *((_BYTE *)v17 + 40);
          v17 += 8;
          v16 += 64;
          --v5;
        }
        while ( v5 );
      }
      v19 = *(_QWORD *)(a1 + 8);
      for ( i = (__int64)v15; i != v19; i += 64 )
      {
        sub_1E5DCC0EAC0((_QWORD *)(i + 32));
        std::string::_Tidy_deallocate(i);
      }
      *(_QWORD *)(a1 + 8) = v15;
    }
    else
    {
      for ( ; v3 != v13; v6 += 8 )
      {
        sub_1E5DCEDEEC0((__int64)v3, v6);
        v13 = *(size_t **)(a1 + 8);
        v3 += 8;
      }
      *(_QWORD *)(a1 + 8) = sub_1E5DCEEB500(v6, v5 - v14, v13, a1);
    }
  }
  else
  {
    if ( a3 > 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v8 = v7 >> 1;
    if ( v7 <= 0x3FFFFFFFFFFFFFFLL - (v7 >> 1) )
    {
      v9 = v7 + v8;
      if ( v7 + v8 < a3 )
        v9 = a3;
    }
    else
    {
      v9 = 0x3FFFFFFFFFFFFFFLL;
    }
    if ( v3 )
    {
      for ( j = *(size_t **)(a1 + 8); v3 != j; v3 += 8 )
      {
        sub_1E5DCC0EAC0(v3 + 4);
        std::string::_Tidy_deallocate((__int64)v3);
      }
      sub_1E5DCD0D790(v7, *(void **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6);
      *(_QWORD *)a1 = 0;
      *(_QWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = 0;
    }
    if ( v9 > 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v7, v8);
    v11 = v9 << 6;
    v12 = operator_new(v11);
    *(_QWORD *)a1 = v12;
    *(_QWORD *)(a1 + 8) = v12;
    *(_QWORD *)(a1 + 16) = v11 + v12;
    *(_QWORD *)(a1 + 8) = sub_1E5DCEEB500(v6, v5, v12, a1);
  }
}

