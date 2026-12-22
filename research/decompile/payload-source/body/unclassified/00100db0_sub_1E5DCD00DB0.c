// RVA 0x100db0  size 93 B  kind function
// class -
// symbol sub_1E5DCD00DB0  category unclassified
// body is Hex-Rays output, unmodified: 00100db0.c
// RVA 0x100DB0  EA 0x1E5DCD00DB0  size 93
// name sub_1E5DCD00DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD00DB0(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCD0A7B0(a1, v4, a2, a3);
  *(_DWORD *)v4 = *a2;
  *(_OWORD *)(v4 + 8) = 0;
  *(_QWORD *)(v4 + 24) = 0;
  *(_QWORD *)(v4 + 32) = 0;
  *(_OWORD *)(v4 + 8) = *(_OWORD *)a3;
  *(_OWORD *)(v4 + 24) = *(_OWORD *)(a3 + 16);
  *(_BYTE *)a3 = 0;
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 40;
  return result;
}

