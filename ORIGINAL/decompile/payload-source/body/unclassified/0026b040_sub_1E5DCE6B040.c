// RVA 0x26b040  size 37 B  kind function
// class -
// symbol sub_1E5DCE6B040  category unclassified
// body is Hex-Rays output, unmodified: 0026b040.c
// RVA 0x26B040  EA 0x1E5DCE6B040  size 37
// name sub_1E5DCE6B040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6B040(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r8
  __int64 v3; // rdx

  v1 = *(_QWORD *)(a1 + 216);
  v2 = *(_QWORD *)(v1 + 16);
  v3 = v1 + 48;
  if ( v2 )
    **(_QWORD **)(v1 + 8) = v2;
  *(_QWORD *)(a1 + 216) = v3;
  return 1;
}

