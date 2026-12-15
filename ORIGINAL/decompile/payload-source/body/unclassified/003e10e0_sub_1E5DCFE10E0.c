// RVA 0x3e10e0  size 124 B  kind function
// class -
// symbol sub_1E5DCFE10E0  category unclassified
// body is Hex-Rays output, unmodified: 003e10e0.c
// RVA 0x3E10E0  EA 0x1E5DCFE10E0  size 124
// name sub_1E5DCFE10E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE10E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v9; // rax

  if ( !a3 )
    return -2;
  v9 = *(_QWORD *)(a4 + 64);
  if ( v9 )
    return sub_1E5DD0CCB6C(a1, a2, a3, v9);
  v9 = sub_1E5DCFE7E80(*(_QWORD *)(a4 + 24), "rb");
  *(_QWORD *)(a4 + 64) = v9;
  if ( v9 )
    return sub_1E5DD0CCB6C(a1, a2, a3, v9);
  else
    return -1;
}

