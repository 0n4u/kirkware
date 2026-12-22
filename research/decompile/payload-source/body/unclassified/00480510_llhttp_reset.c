// RVA 0x480510  size 94 B  kind function
// class -
// symbol llhttp_reset  category unclassified
// body is Hex-Rays output, unmodified: 00480510.c
// RVA 0x480510  EA 0x1E5DD080510  size 94
// name llhttp_reset
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall llhttp_reset(__int64 a1)
{
  char v1; // bp
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int16 v5; // bx
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 72);
  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_WORD *)(a1 + 78);
  result = sub_1E5DD0873A0();
  *(_BYTE *)(a1 + 72) = v1;
  *(_QWORD *)(a1 + 88) = v3;
  *(_QWORD *)(a1 + 48) = v4;
  *(_WORD *)(a1 + 78) = v5;
  return result;
}

