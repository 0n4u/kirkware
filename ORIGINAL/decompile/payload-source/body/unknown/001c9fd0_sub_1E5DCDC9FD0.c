// RVA 0x1c9fd0  size 163 B  kind function
// class -
// symbol sub_1E5DCDC9FD0  category unknown
// body is Hex-Rays output, unmodified: 001c9fd0.c
// RVA 0x1C9FD0  EA 0x1E5DCDC9FD0  size 163
// name sub_1E5DCDC9FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC9FD0(__int64 a1, int a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r9d
  unsigned int v4; // r9d
  unsigned int v5; // r9d
  unsigned int v6; // ebx

  v2 = ~*(_DWORD *)(*(_QWORD *)(a1 + 248) + 4LL * *(int *)(a1 + 240) - 4);
  v3 = dword_1E5DD256440[(unsigned __int8)a2 ^ (unsigned __int64)(unsigned __int8)v2] ^ (v2 >> 8);
  v4 = dword_1E5DD256440[(unsigned __int8)v3 ^ (unsigned __int64)BYTE1(a2)] ^ (v3 >> 8);
  v5 = dword_1E5DD256440[(unsigned __int8)v4 ^ (unsigned __int64)BYTE2(a2)] ^ (v4 >> 8);
  v6 = ~(dword_1E5DD256440[(unsigned __int8)v5 ^ (unsigned __int64)HIBYTE(a2)] ^ (v5 >> 8));
  if ( *(_DWORD *)(*(_QWORD *)a1 + 16528LL) == v6 )
    sub_1E5DCDDE8A0(v6, 4, a2);
  return v6;
}

