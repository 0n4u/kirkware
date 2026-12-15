// RVA 0x3fd3e0  size 157 B  kind function
// class -
// symbol sub_1E5DCFFD3E0  category unclassified
// body is Hex-Rays output, unmodified: 003fd3e0.c
// RVA 0x3FD3E0  EA 0x1E5DCFFD3E0  size 157
// name sub_1E5DCFFD3E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFD3E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  _OWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]

  sub_1E5DCFFBA80(a2, (__int64)v7);
  result = sub_1E5DCFFA030(a1, a2, (__int64)v7, a2 + 160);
  if ( !(_DWORD)result )
  {
    v5 = v7[1];
    *(_OWORD *)(a2 + 160) = v7[0];
    v6 = v7[2];
    *(_OWORD *)(a2 + 176) = v5;
    *(_QWORD *)&v5 = v8;
    *(_OWORD *)(a2 + 192) = v6;
    *(_QWORD *)(a2 + 208) = v5;
  }
  return result;
}

