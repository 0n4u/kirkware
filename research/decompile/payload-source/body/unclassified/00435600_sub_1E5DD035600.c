// RVA 0x435600  size 56 B  kind function
// class -
// symbol sub_1E5DD035600  category unclassified
// body is Hex-Rays output, unmodified: 00435600.c
// RVA 0x435600  EA 0x1E5DD035600  size 56
// name sub_1E5DD035600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD035600(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  *(_BYTE *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 8) = 0;
  result = sub_1E5DCFE85A0((_QWORD *)(a2 + 16), 4096);
  *(_BYTE *)(a2 + 66) = a3;
  return result;
}

