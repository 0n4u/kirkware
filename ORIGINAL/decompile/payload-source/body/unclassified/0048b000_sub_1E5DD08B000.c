// RVA 0x48b000  size 39 B  kind function
// class -
// symbol sub_1E5DD08B000  category unclassified
// body is Hex-Rays output, unmodified: 0048b000.c
// RVA 0x48B000  EA 0x1E5DD08B000  size 39
// name sub_1E5DD08B000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08B000(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 56);
  return (-1 - (_BYTE)v1 - (unsigned __int8)sub_1E5DD091390(*(_QWORD *)(a1 + 48))) & 3;
}

