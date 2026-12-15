// RVA 0x425b60  size 65 B  kind function
// class -
// symbol sub_1E5DD025B60  category unclassified
// body is Hex-Rays output, unmodified: 00425b60.c
// RVA 0x425B60  EA 0x1E5DD025B60  size 65
// name sub_1E5DD025B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD025B60(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx

  v1 = *(_QWORD *)(a1 + 456);
  if ( v1 )
  {
    off_1E5DD2F6DA0(*(LPVOID *)(v1 + 8));
    v2 = *(unsigned int *)(v1 + 16);
    *(_QWORD *)(v1 + 8) = 0;
    *(_QWORD *)v1 = 0;
    if ( (_DWORD)v2 != -1 )
      sub_1E5DD0DB6C0(v2);
    *(_DWORD *)(v1 + 16) = -1;
  }
  return 0;
}

