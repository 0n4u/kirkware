// RVA 0x3fe830  size 108 B  kind function
// class -
// symbol sub_1E5DCFFE830  category unclassified
// body is Hex-Rays output, unmodified: 003fe830.c
// RVA 0x3FE830  EA 0x1E5DCFFE830  size 108
// name sub_1E5DCFFE830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFE830(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  bool v5; // zf

  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 200));
  v4 = *(void **)(a1 + 192);
  *(_QWORD *)(a1 + 200) = 0;
  off_1E5DD2F6DA0(v4);
  v5 = *(_BYTE *)(a1 + 236) == 0;
  *(_QWORD *)(a1 + 192) = 0;
  if ( !v5 )
    sub_1E5DCFE88F0(a1 + 104);
  sub_1E5DCFE6F00(a2);
  return sub_1E5DD0081E0(a2);
}

