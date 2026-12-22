// RVA 0x3e89a0  size 46 B  kind function
// class -
// symbol sub_1E5DCFE89A0  category unclassified
// body is Hex-Rays output, unmodified: 003e89a0.c
// RVA 0x3E89A0  EA 0x1E5DCFE89A0  size 46
// name sub_1E5DCFE89A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCFE89A0(_QWORD *a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // rax

  v1 = a1[1];
  if ( !v1 )
    return 0;
  if ( a1[2] )
    return 0;
  v2 = a1[4];
  if ( v2 < a1[5] )
    return 0;
  if ( v2 <= a1[5] )
    return *(_QWORD *)(v1 + 24) >= *(_QWORD *)(v1 + 8);
  return 1;
}

