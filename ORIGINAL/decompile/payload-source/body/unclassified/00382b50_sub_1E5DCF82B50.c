// RVA 0x382b50  size 267 B  kind function
// class -
// symbol sub_1E5DCF82B50  category unclassified
// body is Hex-Rays output, unmodified: 00382b50.c
// RVA 0x382B50  EA 0x1E5DCF82B50  size 267
// name sub_1E5DCF82B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF82B50(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = *a1;
    if ( *a1 )
    {
      v3 = a1[8];
      a1[7] = 0;
      if ( (__int64 *)v3 != a1 + 12 )
      {
        sub_1E5DCF7CD10(v2, v3);
        a1[8] = 0;
      }
      v4 = a1[10];
      a1[9] = 0;
      if ( (__int64 *)v4 != a1 + 174 )
      {
        sub_1E5DCF7CD10(v2, v4);
        a1[10] = 0;
      }
      v5 = a1[283];
      a1[282] = 0;
      if ( (__int64 *)v5 != a1 + 287 )
      {
        sub_1E5DCF7CD10(v2, v5);
        a1[283] = 0;
      }
      a1[284] = 0;
      v6 = a1[285];
      if ( (__int64 *)v6 != a1 + 449 )
      {
        sub_1E5DCF7CD10(v2, v6);
        a1[285] = 0;
      }
      v7 = a1[6];
      if ( (__int64 *)v7 != a1 + 559 )
      {
        sub_1E5DCF7CD10(v2, v7);
        a1[6] = 0;
      }
      v8 = a1[4];
      result = (__int64)(a1 + 567);
      a1[5] = 0;
      if ( (__int64 *)v8 != a1 + 567 )
      {
        result = sub_1E5DCF7CD10(v2, v8);
        a1[4] = 0;
      }
      a1[3] = 0;
      *a1 = 0;
    }
  }
  return result;
}

