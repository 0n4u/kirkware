// RVA 0x26d6f0  size 84 B  kind function
// class -
// symbol sub_1E5DCE6D6F0  category unclassified
// body is Hex-Rays output, unmodified: 0026d6f0.c
// RVA 0x26D6F0  EA 0x1E5DCE6D6F0  size 84
// name sub_1E5DCE6D6F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D6F0(__int64 a1)
{
  unsigned __int8 *v1; // rdx
  unsigned __int8 *v3; // rcx
  unsigned __int8 *v4; // rax
  __int64 v5; // rdx

  v1 = *(unsigned __int8 **)(a1 + 32);
  v3 = *(unsigned __int8 **)(a1 + 40);
  if ( v3 == v1 )
    return 0;
  v4 = sub_1E5DCE6C660(v3, v1, *(_QWORD *)(a1 + 88), **(_QWORD **)(a1 + 72), *(_BYTE *)(a1 + 120));
  if ( v4 == *(unsigned __int8 **)(a1 + 40) )
    return 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
  *(_QWORD *)(a1 + 40) = v4;
  *(_QWORD *)(a1 + 88) = v5;
  return 1;
}

