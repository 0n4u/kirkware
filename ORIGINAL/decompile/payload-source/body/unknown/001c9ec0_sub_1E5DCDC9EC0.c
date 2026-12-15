// RVA 0x1c9ec0  size 269 B  kind function
// class -
// symbol sub_1E5DCDC9EC0  category unknown
// body is Hex-Rays output, unmodified: 001c9ec0.c
// RVA 0x1C9EC0  EA 0x1E5DCDC9EC0  size 269
// name sub_1E5DCDC9EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC9EC0(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r9d
  unsigned int v4; // r9d
  unsigned int v5; // r9d
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  unsigned int v10; // ebx

  v2 = ~*(_DWORD *)(*(_QWORD *)(a1 + 248) + 4LL * *(int *)(a1 + 240) - 4);
  v3 = dword_1E5DD256440[(unsigned __int8)a2 ^ (unsigned __int64)(unsigned __int8)v2] ^ (v2 >> 8);
  v4 = dword_1E5DD256440[(unsigned __int8)v3 ^ (unsigned __int64)BYTE1(a2)] ^ (v3 >> 8);
  v5 = dword_1E5DD256440[(unsigned __int8)v4 ^ (unsigned __int64)BYTE2(a2)] ^ (v4 >> 8);
  v6 = dword_1E5DD256440[(unsigned __int8)v5 ^ (unsigned __int64)BYTE3(a2)] ^ (v5 >> 8);
  v7 = dword_1E5DD256440[(unsigned __int8)v6 ^ (unsigned __int64)BYTE4(a2)] ^ (v6 >> 8);
  v8 = dword_1E5DD256440[(unsigned __int8)v7 ^ (unsigned __int64)BYTE5(a2)] ^ (v7 >> 8);
  v9 = dword_1E5DD256440[(unsigned __int8)v8 ^ (unsigned __int64)BYTE6(a2)] ^ (v8 >> 8);
  v10 = ~(dword_1E5DD256440[(unsigned __int8)v9 ^ (unsigned __int64)HIBYTE(a2)] ^ (v9 >> 8));
  if ( *(_DWORD *)(*(_QWORD *)a1 + 16528LL) == v10 )
    sub_1E5DCDDE8A0(v10, 12, a2);
  return v10;
}

