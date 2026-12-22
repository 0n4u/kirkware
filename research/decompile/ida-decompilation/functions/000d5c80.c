// RVA 0xD5C80  EA 0x1E5DCCD5C80  size 184
// name sub_1E5DCCD5C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCD5C80(__int128 *a1, __int128 *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  char result; // al
  __int64 v12; // r8
  __int64 v13; // r9
  __int128 v14; // xmm2
  __int128 v15; // xmm3
  __int128 v16; // xmm2
  __int128 v17; // xmm3

  if ( sub_1E5DCC2E140(a2, a1, a3, a4) < 0 && a2 != a1 )
  {
    v9 = *a2;
    v10 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v9;
    a1[1] = v10;
  }
  result = sub_1E5DCC2E140((_QWORD *)a3, a2, v7, v8);
  if ( result < 0 )
  {
    if ( (__int128 *)a3 != a2 )
    {
      v14 = *(_OWORD *)a3;
      v15 = *(_OWORD *)(a3 + 16);
      *(_OWORD *)a3 = *a2;
      *(_OWORD *)(a3 + 16) = a2[1];
      *a2 = v14;
      a2[1] = v15;
    }
    result = sub_1E5DCC2E140(a2, a1, v12, v13);
    if ( result < 0 && a2 != a1 )
    {
      v16 = *a2;
      v17 = a2[1];
      *a2 = *a1;
      a2[1] = a1[1];
      *a1 = v16;
      a1[1] = v17;
    }
  }
  return result;
}

