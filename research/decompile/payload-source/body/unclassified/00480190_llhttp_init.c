// RVA 0x480190  size 51 B  kind function
// class -
// symbol llhttp_init  category unclassified
// body is Hex-Rays output, unmodified: 00480190.c
// RVA 0x480190  EA 0x1E5DD080190  size 51
// name llhttp_init
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall llhttp_init(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1E5DD0873A0();
  *(_BYTE *)(a1 + 72) = a2;
  *(_QWORD *)(a1 + 88) = a3;
  return result;
}

