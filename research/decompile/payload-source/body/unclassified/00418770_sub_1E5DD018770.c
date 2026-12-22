// RVA 0x418770  size 83 B  kind function
// class -
// symbol sub_1E5DD018770  category unclassified
// body is Hex-Rays output, unmodified: 00418770.c
// RVA 0x418770  EA 0x1E5DD018770  size 83
// name sub_1E5DD018770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD018770(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  void *v3; // rcx

  v2 = *(_QWORD *)(a2 + 1688);
  if ( v2 )
  {
    off_1E5DD2F6DA0(*(LPVOID *)(v2 + 336));
    v3 = *(void **)(v2 + 344);
    *(_QWORD *)(v2 + 336) = 0;
    off_1E5DD2F6DA0(v3);
    *(_QWORD *)(v2 + 344) = 0;
    off_1E5DD2F6DA0((LPVOID)v2);
  }
  return 0;
}

