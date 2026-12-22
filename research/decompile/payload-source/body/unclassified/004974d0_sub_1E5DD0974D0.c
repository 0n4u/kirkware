// RVA 0x4974d0  size 318 B  kind function
// class -
// symbol sub_1E5DD0974D0  category unclassified
// body is Hex-Rays output, unmodified: 004974d0.c
// RVA 0x4974D0  EA 0x1E5DD0974D0  size 318
// name sub_1E5DD0974D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0974D0(__int64 *a1, __int64 a2, __int64 a3, _OWORD *a4, _QWORD *a5)
{
  __int64 result; // rax
  __int64 v9; // rax
  __int128 v10; // xmm0
  bool v11; // cl
  __int64 v12; // rdx

  if ( !a4 )
    return 11;
  v9 = *a1;
  if ( !*a1 )
  {
    v9 = sub_1E5DD087470(65704, a2);
    if ( !v9 )
      return 5;
    *a1 = v9;
    a1[1] = (__int64)sub_1E5DD097170;
    a1[2] = (__int64)sub_1E5DD0931A0;
    a1[3] = (__int64)sub_1E5DD097610;
    *(_QWORD *)(v9 + 8) = 0;
  }
  *(_OWORD *)(v9 + 16) = *a4;
  *(_OWORD *)(v9 + 32) = a4[1];
  *(_OWORD *)(v9 + 48) = a4[2];
  *(_OWORD *)(v9 + 64) = a4[3];
  *(_OWORD *)(v9 + 80) = a4[4];
  *(_OWORD *)(v9 + 96) = a4[5];
  v10 = a4[6];
  *(_DWORD *)v9 = 0;
  *(_WORD *)(v9 + 128) = 1;
  *(_OWORD *)(v9 + 112) = v10;
  v11 = !*(_QWORD *)(v9 + 24) || !*(_DWORD *)(v9 + 32);
  *(_BYTE *)(v9 + 130) = v11;
  result = sub_1E5DD095D40((__int64 *)(v9 + 8), a2, 33, (unsigned int *)(v9 + 16), (__int64)a5);
  if ( !(_DWORD)result )
  {
    v12 = a5[1];
    if ( (unsigned __int64)(v12 + *a5) < 0x10000 )
      *a5 = 0x10000 - v12;
    return 0;
  }
  return result;
}

