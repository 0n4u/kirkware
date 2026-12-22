// RVA 0x1d99d0  size 393 B  kind function
// class -
// symbol sub_1E5DCDD99D0  category unclassified
// body is Hex-Rays output, unmodified: 001d99d0.c
// RVA 0x1D99D0  EA 0x1E5DCDD99D0  size 393
// name sub_1E5DCDD99D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD99D0(int a1, int a2, int a3, int a4)
{
  __int64 v4; // r10
  int v5; // eax
  int v6; // ecx
  __int64 result; // rax

  v4 = qword_1E5DD3EA8C8;
  v5 = *(_DWORD *)(qword_1E5DD3EA8C8 + 3688);
  *(_DWORD *)(qword_1E5DD3EA8C8 + 19384) = a1;
  *(_DWORD *)(v4 + 19388) = a1;
  v6 = a3 | 0x10;
  *(_DWORD *)(v4 + 19380) = v5;
  *(_WORD *)(v4 + 19368) = 257;
  *(_QWORD *)(v4 + 19480) = -1;
  if ( (a3 & 0x400) == 0 )
    v6 = a3;
  *(_DWORD *)(v4 + 19496) = 2139095039;
  result = 0;
  *(_DWORD *)(v4 + 19492) = 2139095039;
  *(_QWORD *)(v4 + 19440) = 0;
  *(_QWORD *)(v4 + 19448) = 0;
  *(_DWORD *)(v4 + 19472) = 0;
  *(_QWORD *)(v4 + 19504) = 0;
  *(_QWORD *)(v4 + 19512) = 0;
  *(_DWORD *)(v4 + 19536) = 0;
  *(_QWORD *)(v4 + 19568) = 0;
  *(_QWORD *)(v4 + 19576) = 0;
  *(_DWORD *)(v4 + 19600) = 0;
  *(_QWORD *)(v4 + 19632) = 0;
  *(_QWORD *)(v4 + 19640) = 0;
  *(_DWORD *)(v4 + 19664) = 0;
  *(_DWORD *)(v4 + 19488) = 2139095039;
  *(_QWORD *)(v4 + 19544) = -1;
  *(_DWORD *)(v4 + 19560) = 2139095039;
  *(_DWORD *)(v4 + 19556) = 2139095039;
  *(_DWORD *)(v4 + 19552) = 2139095039;
  *(_QWORD *)(v4 + 19608) = -1;
  *(_DWORD *)(v4 + 19624) = 2139095039;
  *(_DWORD *)(v4 + 19620) = 2139095039;
  *(_DWORD *)(v4 + 19616) = 2139095039;
  *(_QWORD *)(v4 + 19672) = -1;
  *(_DWORD *)(v4 + 19688) = 2139095039;
  *(_DWORD *)(v4 + 19684) = 2139095039;
  *(_DWORD *)(v4 + 19680) = 2139095039;
  *(_DWORD *)(v4 + 19392) = a2;
  *(_DWORD *)(v4 + 19372) = v6;
  *(_DWORD *)(v4 + 19376) = a4;
  *(_BYTE *)(v4 + 19370) = 0;
  *(_DWORD *)(v4 + 19436) = 0;
  *(_BYTE *)(v4 + 19300) = *(_BYTE *)(v4 + 19369) || *(_BYTE *)(v4 + 19301);
  return result;
}

