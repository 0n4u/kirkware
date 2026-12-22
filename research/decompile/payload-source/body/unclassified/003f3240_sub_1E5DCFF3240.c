// RVA 0x3f3240  size 74 B  kind function
// class -
// symbol sub_1E5DCFF3240  category unclassified
// body is Hex-Rays output, unmodified: 003f3240.c
// RVA 0x3F3240  EA 0x1E5DCFF3240  size 74
// name sub_1E5DCFF3240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF3240(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  unsigned int v4; // edi
  _QWORD *v5; // rdx
  __int64 result; // rax

  v4 = a3;
  v5 = (_QWORD *)(a2 + 72);
  if ( *v5 )
    sub_1E5DD014580(a1, v5);
  sub_1E5DD0348D0(a2);
  sub_1E5DD033E50(a2);
  result = 1;
  if ( !*(_BYTE *)(a2 + 2017) )
    return v4;
  return result;
}

