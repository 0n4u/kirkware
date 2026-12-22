// RVA 0x237620  size 129 B  kind function
// class -
// symbol sub_1E5DCE37620  category unclassified
// body is Hex-Rays output, unmodified: 00237620.c
// RVA 0x237620  EA 0x1E5DCE37620  size 129
// name sub_1E5DCE37620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE37620(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int128 v5; // xmm1
  __int64 v6; // xmm0_8
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  *(_QWORD *)&v8[0] = a2;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = a1 + 8;
  *((_QWORD *)&v8[1] + 1) = 0;
  *(_OWORD *)((char *)v8 + 8) = 0;
  LOWORD(v9) = 0;
  BYTE2(v9) = 0;
  HIDWORD(v9) = 0;
  if ( v3 == *(_QWORD *)(v4 + 16) )
  {
    sub_1E5DCE42E60(v4, v3, v8);
  }
  else
  {
    v5 = v8[1];
    *(_OWORD *)v3 = v8[0];
    v6 = v9;
    *(_OWORD *)(v3 + 16) = v5;
    *(_QWORD *)(v3 + 32) = v6;
    *(_QWORD *)(v4 + 8) += 40LL;
  }
  return *(_QWORD *)(a1 + 16) - 40LL;
}

