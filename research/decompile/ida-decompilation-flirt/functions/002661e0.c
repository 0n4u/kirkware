// RVA 0x2661E0  EA 0x1E5DCE661E0  size 356
// name sub_1E5DCE661E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE661E0(void ***a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbp
  __int64 v4; // rbx
  void **v6; // rdi
  __int64 v7; // rsi
  unsigned __int64 v8; // r12
  size_t *v9; // r14
  void *v10; // rdx
  unsigned __int64 v11; // rbp
  __int64 v12; // rbx
  size_t *v13; // rbx
  void *v14; // rdx
  void **v15; // rdi
  __int64 i; // rbx

  v3 = a3;
  v4 = a2;
  v6 = *a1;
  if ( a3 <= ((char *)a1[2] - (char *)*a1) >> 5 )
  {
    v7 = (__int64)a1[1];
    v8 = (v7 - (__int64)v6) >> 5;
    if ( a3 <= v8 )
    {
      v7 = (__int64)&v6[4 * a3];
      if ( a3 )
      {
        v13 = (size_t *)(a2 - 32);
        do
        {
          if ( v6 != (void **)v13 )
          {
            v14 = v13;
            if ( v13[3] > 0xF )
              v14 = (void *)*v13;
            sub_1E5DCC2A700(v6, v14, v13[2]);
          }
          v6 += 4;
          v13 -= 4;
          --v3;
        }
        while ( v3 );
      }
      v15 = a1[1];
      for ( i = v7; (void **)i != v15; i += 32 )
        sub_1E5DCC10CE0(i);
    }
    else
    {
      if ( v6 != (void **)v7 )
      {
        v9 = (size_t *)(a2 - 32);
        do
        {
          if ( v6 != (void **)v9 )
          {
            v10 = v9;
            if ( v9[3] > 0xF )
              v10 = (void *)*v9;
            sub_1E5DCC2A700(v6, v10, v9[2]);
          }
          v6 += 4;
          v4 -= 32;
          v9 -= 4;
          v7 = (__int64)a1[1];
        }
        while ( v6 != (void **)v7 );
      }
      v11 = v3 - v8;
      if ( v11 )
      {
        v12 = v4 - 32;
        do
        {
          sub_1E5DCC0F400(v7, v12);
          v7 += 32;
          v12 -= 32;
          --v11;
        }
        while ( v11 );
      }
    }
    a1[1] = (void **)v7;
  }
  else
  {
    sub_1E5DCC3AC30((__int64)a1, a3);
    a1[1] = (void **)sub_1E5DCE67620(v4, v3, *a1, a1);
  }
}

