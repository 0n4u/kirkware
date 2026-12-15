// RVA 0xd5c80  size 184 B  kind function
// class -
// symbol sub_1E5DCCD5C80  category unknown
// body is Hex-Rays output, unmodified: 000d5c80.c
// RVA 0xD5C80  EA 0x1E5DCCD5C80  size 184
// name sub_1E5DCCD5C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCD5C80(__int128 *a1, __int128 *a2, __int128 *a3)
{
  __int128 v6; // xmm2
  __int128 v7; // xmm3
  char result; // al
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  __int128 v11; // xmm2
  __int128 v12; // xmm3

  if ( sub_1E5DCC2E140(a2, a1) < 0 && a2 != a1 )
  {
    v6 = *a2;
    v7 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v6;
    a1[1] = v7;
  }
  result = sub_1E5DCC2E140(a3, a2);
  if ( result < 0 )
  {
    if ( a3 != a2 )
    {
      v9 = *a3;
      v10 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v9;
      a2[1] = v10;
    }
    result = sub_1E5DCC2E140(a2, a1);
    if ( result < 0 && a2 != a1 )
    {
      v11 = *a2;
      v12 = a2[1];
      *a2 = *a1;
      a2[1] = a1[1];
      *a1 = v11;
      a1[1] = v12;
    }
  }
  return result;
}

