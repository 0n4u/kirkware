// RVA 0x435680  size 51 B  kind function
// class -
// symbol sub_1E5DD035680  category unclassified
// body is Hex-Rays output, unmodified: 00435680.c
// RVA 0x435680  EA 0x1E5DD035680  size 51
// name sub_1E5DD035680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD035680(__int64 a1, __int64 a2, char a3)
{
  _BYTE *result; // rax

  *(_BYTE *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 8) = 0;
  result = sub_1E5DCFE85C0((_QWORD *)(a2 + 16));
  *(_BYTE *)(a2 + 66) = a3;
  return result;
}

