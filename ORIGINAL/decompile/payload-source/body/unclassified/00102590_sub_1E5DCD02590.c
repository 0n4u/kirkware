// RVA 0x102590  size 31 B  kind function
// class -
// symbol sub_1E5DCD02590  category unclassified
// body is Hex-Rays output, unmodified: 00102590.c
// RVA 0x102590  EA 0x1E5DCD02590  size 31
// name sub_1E5DCD02590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD02590(__int64 a1, _OWORD *a2)
{
  _OWORD *v3; // rdx
  __int64 result; // rax

  v3 = *(_OWORD **)(a1 + 8);
  if ( v3 == *(_OWORD **)(a1 + 16) )
    return sub_1E5DCD0AC80(a1, v3, a2);
  *v3 = *a2;
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}

