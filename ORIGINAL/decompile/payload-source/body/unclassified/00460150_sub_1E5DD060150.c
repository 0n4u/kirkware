// RVA 0x460150  size 186 B  kind function
// class -
// symbol sub_1E5DD060150  category unclassified
// body is Hex-Rays output, unmodified: 00460150.c
// RVA 0x460150  EA 0x1E5DD060150  size 186
// name sub_1E5DD060150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD060150(_QWORD *a1, __int64 a2, __int128 *a3, __int128 *a4)
{
  _QWORD v5[2]; // [rsp+20h] [rbp-68h] BYREF
  __int16 v6; // [rsp+30h] [rbp-58h]
  __int64 v7; // [rsp+32h] [rbp-56h]
  int v8; // [rsp+3Ah] [rbp-4Eh]
  __int16 v9; // [rsp+3Eh] [rbp-4Ah]
  __int128 v10; // [rsp+40h] [rbp-48h]
  __int128 v11; // [rsp+50h] [rbp-38h]

  if ( (unsigned __int8)(a2 - 1) > 0x3Fu )
    sub_1E5DD055D90((__int64)a1, a2, (__int64)a3, (__int64)a4);
  LOBYTE(v5[0]) = a2;
  *(_WORD *)((char *)v5 + 1) = 256;
  BYTE3(v5[0]) = 1;
  HIDWORD(v5[0]) = 0;
  v5[1] = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( a3 )
    v10 = *a3;
  else
    v10 = 0;
  if ( a4 )
    v11 = *a4;
  else
    v11 = 0;
  return sub_1E5DD060070(a1, v5);
}

