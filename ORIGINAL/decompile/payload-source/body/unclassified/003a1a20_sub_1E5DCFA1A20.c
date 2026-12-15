// RVA 0x3a1a20  size 135 B  kind function
// class -
// symbol sub_1E5DCFA1A20  category unclassified
// body is Hex-Rays output, unmodified: 003a1a20.c
// RVA 0x3A1A20  EA 0x1E5DCFA1A20  size 135
// name sub_1E5DCFA1A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA1A20(__int64 a1, unsigned __int8 **a2)
{
  unsigned __int8 *v2; // r10
  unsigned __int8 v3; // al
  int v5; // eax

  v2 = *a2;
  v3 = **a2;
  if ( v3 == 30 )
    return sub_1E5DCFA1BF0(v2, *(_QWORD *)(a1 + 16), 0, 0);
  if ( v3 == 0xFF )
    return v2[4] | ((v2[3] | ((v2[2] | (v2[1] << 8)) << 8)) << 8);
  v5 = sub_1E5DCFA1AB0(v2, *(_QWORD *)(a1 + 16));
  if ( v5 > 0x7FFF )
    return 0x7FFFFFFF;
  if ( v5 >= -32767 )
    return (unsigned int)(v5 << 16);
  return 2147483649LL;
}

