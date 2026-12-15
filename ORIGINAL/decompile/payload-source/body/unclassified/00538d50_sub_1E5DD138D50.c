// RVA 0x538d50  size 28 B  kind function
// class -
// symbol sub_1E5DD138D50  category unclassified
// body is Hex-Rays output, unmodified: 00538d50.c
// RVA 0x538D50  EA 0x1E5DD138D50  size 28
// name sub_1E5DD138D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138D50(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 )
    return *(unsigned int *)(v1 + 120);
  v1 = *(_QWORD *)(a1 + 104);
  if ( v1 )
    return *(unsigned int *)(v1 + 120);
  else
    return 0xFFFFFFFFLL;
}

