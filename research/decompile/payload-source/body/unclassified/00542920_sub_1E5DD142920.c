// RVA 0x542920  size 43 B  kind function
// class -
// symbol sub_1E5DD142920  category unclassified
// body is Hex-Rays output, unmodified: 00542920.c
// RVA 0x542920  EA 0x1E5DD142920  size 43
// name sub_1E5DD142920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD142920(__int64 a1, char a2, _QWORD *a3, _QWORD *a4)
{
  _BYTE *v4; // rax

  *a3 = *(_QWORD *)(a1 + 384) + 4LL;
  *a4 = 16380;
  v4 = *(_BYTE **)(a1 + 384);
  *(_DWORD *)(a1 + 392) = 22;
  *v4 = a2;
  return 0;
}

