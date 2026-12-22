// RVA 0x26eeb0  size 84 B  kind function
// class -
// symbol sub_1E5DCE6EEB0  category unclassified
// body is Hex-Rays output, unmodified: 0026eeb0.c
// RVA 0x26EEB0  EA 0x1E5DCE6EEB0  size 84
// name sub_1E5DCE6EEB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6EEB0(__int64 a1)
{
  unsigned __int8 **v1; // rbx
  __int64 v2; // r9

  v1 = (unsigned __int8 **)(a1 + 128);
  v2 = a1;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0xA03) != 0x800
    || !sub_1E5DCE6C570(*(_QWORD **)(a1 + 8), **v1, *(_DWORD *)(a1 + 84)) )
  {
    sub_1E5DCE72800(v2, **v1);
  }
  ++*v1;
  return 1;
}

