// RVA 0x3975c0  size 128 B  kind function
// class -
// symbol sub_1E5DCF975C0  category unclassified
// body is Hex-Rays output, unmodified: 003975c0.c
// RVA 0x3975C0  EA 0x1E5DCF975C0  size 128
// name sub_1E5DCF975C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF975C0(__int64 a1)
{
  int v2; // esp
  int v3; // ecx
  unsigned int v4; // ecx
  signed int v5; // eax

  *(_DWORD *)(a1 + 64) = 500;
  *(_DWORD *)(a1 + 68) = 400;
  *(_DWORD *)(a1 + 72) = 1000;
  *(_DWORD *)(a1 + 76) = 275;
  *(_DWORD *)(a1 + 80) = 1667;
  *(_DWORD *)(a1 + 84) = 275;
  *(_QWORD *)(a1 + 88) = 2333;
  *(_DWORD *)(a1 + 56) = 1;
  *(_BYTE *)(a1 + 60) = 1;
  v3 = v2 + 16;
  v4 = (v2 + 8) ^ *(_DWORD *)(a1 + 16) ^ v3;
  v5 = v4 ^ ((v4 ^ (v4 >> 10)) >> 10);
  *(_DWORD *)(a1 + 96) = v5;
  if ( v5 >= 0 )
  {
    if ( !v5 )
      *(_DWORD *)(a1 + 96) = 123456789;
    return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 96) = -v5;
    return 0;
  }
}

