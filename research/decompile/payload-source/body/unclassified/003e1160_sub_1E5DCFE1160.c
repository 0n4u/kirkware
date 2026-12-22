// RVA 0x3e1160  size 149 B  kind function
// class -
// symbol sub_1E5DCFE1160  category unclassified
// body is Hex-Rays output, unmodified: 003e1160.c
// RVA 0x3E1160  EA 0x1E5DCFE1160  size 149
// name sub_1E5DCFE1160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE1160(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // edi
  __int64 v7; // rax

  v4 = a2;
  if ( !a3 && !a2 && !*(_QWORD *)(a1 + 64) )
    return 0;
  v7 = *(_QWORD *)(a1 + 64);
  if ( v7 )
    return (unsigned int)sub_1E5DD0CCF50(v7, v4, a3) != 0 ? 2 : 0;
  v7 = sub_1E5DCFE7E80(*(_QWORD *)(a1 + 24), "rb");
  *(_QWORD *)(a1 + 64) = v7;
  if ( v7 )
    return (unsigned int)sub_1E5DD0CCF50(v7, v4, a3) != 0 ? 2 : 0;
  else
    return 1;
}

