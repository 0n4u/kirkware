// RVA 0x13d260  size 320 B  kind function
// class -
// symbol sub_1E5DCD3D260  category unclassified
// body is Hex-Rays output, unmodified: 0013d260.c
// RVA 0x13D260  EA 0x1E5DCD3D260  size 320
// name sub_1E5DCD3D260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3D260(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  sub_1E5DCD4A0F0(a1 + 8, a2 + 8);
  sub_1E5DCC2E340((_QWORD *)(a1 + 32), a2 + 32);
  sub_1E5DCC0F400(a1 + 56, a2 + 56);
  sub_1E5DCC0F400(a1 + 88, a2 + 88);
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(a2 + 120);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a2 + 124);
  *(_BYTE *)(a1 + 128) = *(_BYTE *)(a2 + 128);
  *(_DWORD *)(a1 + 129) = *(_DWORD *)(a2 + 129);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  return a1;
}

