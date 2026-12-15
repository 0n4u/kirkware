// RVA 0x3816f0  size 234 B  kind function
// class -
// symbol sub_1E5DCF816F0  category unclassified
// body is Hex-Rays output, unmodified: 003816f0.c
// RVA 0x3816F0  EA 0x1E5DCF816F0  size 234
// name sub_1E5DCF816F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF816F0(__int64 a1)
{
  char *v1; // rsi
  int v2; // ebp
  __int64 result; // rax
  char v4; // r14
  unsigned int v6; // ebx
  int v7; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+24h] [rbp-44h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-40h] BYREF
  char v10[24]; // [rsp+30h] [rbp-38h] BYREF

  v1 = v10;
  v2 = 0;
  result = (unsigned int)_mm_cvtsi128_si32((__m128i)xmmword_1E5DD196F88);
  v4 = 0;
  v7 = 0;
  strcpy(v10, "0 1 2 3 4 5 6 7 8 9");
  if ( (_BYTE)result )
  {
    do
    {
      result = sub_1E5DCF870B0(v1, a1, &v9, &v8);
      v1 = (char *)result;
      if ( v8 <= 1 )
      {
        v6 = v9;
        result = sub_1E5DCF75870(**(_QWORD **)(a1 + 48), v9, 0x803u, &v7);
        if ( v6 )
        {
          if ( v4 )
          {
            if ( v7 != v2 )
            {
              *(_BYTE *)(a1 + 40) = 0;
              return result;
            }
          }
          else
          {
            v2 = v7;
            v4 = 1;
          }
        }
      }
    }
    while ( *v1 );
    *(_BYTE *)(a1 + 40) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 40) = 1;
  }
  return result;
}

