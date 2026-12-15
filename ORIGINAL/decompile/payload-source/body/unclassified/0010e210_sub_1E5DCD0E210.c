// RVA 0x10e210  size 208 B  kind function
// class -
// symbol sub_1E5DCD0E210  category unclassified
// body is Hex-Rays output, unmodified: 0010e210.c
// RVA 0x10E210  EA 0x1E5DCD0E210  size 208
// name sub_1E5DCD0E210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0E210(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 64) = 2;
  *(_BYTE *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 72) = 2;
  if ( a2[17] )
  {
    v4 = a2[16];
    *(_QWORD *)(a1 + 128) = v4;
    *(_QWORD *)(a1 + 144) = a2[18];
    (*(void (__fastcall **)(__int64, _QWORD *))(v4 + 8))(a1 + 104, a2 + 13);
  }
  else
  {
    *(_QWORD *)(a1 + 128) = 0;
    *(_QWORD *)(a1 + 136) = 0;
    *(_QWORD *)(a1 + 144) = 0;
  }
  *(_QWORD *)(a1 + 152) = a2[19];
  sub_1E5DCD150A0(*(_QWORD *)a1, a1 + 8, a2 + 1);
  return a1;
}

