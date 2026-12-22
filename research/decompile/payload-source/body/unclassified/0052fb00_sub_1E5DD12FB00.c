// RVA 0x52fb00  size 232 B  kind function
// class -
// symbol sub_1E5DD12FB00  category unclassified
// body is Hex-Rays output, unmodified: 0052fb00.c
// RVA 0x52FB00  EA 0x1E5DD12FB00  size 232
// name sub_1E5DD12FB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12FB00(__int64 a1, unsigned int a2, unsigned int a3, int a4, __int64 *a5)
{
  __int64 v5; // rbp
  unsigned int v8; // eax
  __int64 v9; // rsi
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v14[4]; // [rsp+28h] [rbp-10h] BYREF

  v5 = a3;
  v13 = 0;
  v8 = sub_1E5DD12FC30(a1, v14, &v13);
  v9 = v13;
  v10 = v8;
  if ( !v8 )
  {
    v10 = -135;
    if ( a2 + (unsigned int)v5 >= a2 && a2 + (unsigned int)v5 <= v14[0] )
    {
      v10 = -146;
      if ( a2 <= 0x7FFFFFFF )
      {
LABEL_7:
        if ( !(unsigned int)sub_1E5DD0CCF50(v9, a2, 1u) )
        {
          v11 = sub_1E5DD0CCB6C(a4, 1, v5, v9);
          if ( v11 == v5 )
          {
            v10 = 0;
            if ( a5 )
              *a5 = v11;
          }
        }
      }
      else
      {
        while ( !(unsigned int)sub_1E5DD0CCF50(v9, 0x7FFFFFFF, 1u) )
        {
          a2 -= 0x7FFFFFFF;
          if ( a2 <= 0x7FFFFFFF )
            goto LABEL_7;
        }
      }
    }
  }
  if ( v9 )
    sub_1E5DD0CBCA8(v9);
  return v10;
}

