// RVA 0x38380  EA 0x1E5DCC38380  size 334
// name sub_1E5DCC38380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC38380(void ***a1, void **a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbp
  void **v6; // rdi
  __int64 v7; // rsi
  unsigned __int64 v8; // r15
  void *v9; // rdx
  unsigned __int64 j; // rbp
  void *v11; // rdx
  void **v12; // rdi
  __int64 i; // rbx

  v3 = a3;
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
        do
        {
          if ( v6 != a2 )
          {
            v11 = a2;
            if ( (unsigned __int64)a2[3] > 0xF )
              v11 = *a2;
            sub_1E5DCC2A700(v6, v11, (size_t)a2[2]);
          }
          v6 += 4;
          a2 += 4;
          --v3;
        }
        while ( v3 );
      }
      v12 = a1[1];
      for ( i = v7; (void **)i != v12; i += 32 )
        sub_1E5DCC10CE0(i);
    }
    else
    {
      for ( ; v6 != (void **)v7; v7 = (__int64)a1[1] )
      {
        if ( v6 != a2 )
        {
          v9 = a2;
          if ( (unsigned __int64)a2[3] > 0xF )
            v9 = *a2;
          sub_1E5DCC2A700(v6, v9, (size_t)a2[2]);
        }
        v6 += 4;
        a2 += 4;
      }
      for ( j = v3 - v8; j; --j )
      {
        sub_1E5DCC0F400(v7, (__int64)a2);
        v7 += 32;
        a2 += 4;
      }
    }
    a1[1] = (void **)v7;
  }
  else
  {
    sub_1E5DCC3AC30(a1, a3);
    a1[1] = (void **)sub_1E5DCC3A3F0(a2, v3, *a1, a1);
  }
}

