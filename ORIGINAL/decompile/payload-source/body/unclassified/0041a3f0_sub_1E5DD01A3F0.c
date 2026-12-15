// RVA 0x41a3f0  size 75 B  kind function
// class -
// symbol sub_1E5DD01A3F0  category unclassified
// body is Hex-Rays output, unmodified: 0041a3f0.c
// RVA 0x41A3F0  EA 0x1E5DD01A3F0  size 75
// name sub_1E5DD01A3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01A3F0(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rsi
  __int64 result; // rax
  unsigned int v5; // edi

  v2 = *(_QWORD *)(a1 + 24);
  result = sub_1E5DD0025D0(a1, 0, 1u, a2);
  v5 = result;
  if ( (_DWORD)result )
  {
    sub_1E5DD004D60(v2, 1);
    result = v5;
  }
  *a2 = 1;
  return result;
}

