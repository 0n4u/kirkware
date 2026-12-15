// RVA 0x41cc30  size 129 B  kind function
// class -
// symbol sub_1E5DD01CC30  category unclassified
// body is Hex-Rays output, unmodified: 0041cc30.c
// RVA 0x41CC30  EA 0x1E5DD01CC30  size 129
// name sub_1E5DD01CC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01CC30(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  void *v6; // rcx

  v2 = *(_QWORD *)(a1 + 456);
  v3 = 0;
  if ( !v2 )
    return 0;
  if ( a2 )
  {
    sub_1E5DD004D60(*(_QWORD *)(a1 + 24), 1);
    v3 = a2;
  }
  off_1E5DD2F6DA0(*(LPVOID *)(v2 + 8));
  v6 = *(void **)(v2 + 16);
  *(_QWORD *)(v2 + 8) = 0;
  off_1E5DD2F6DA0(v6);
  *(_QWORD *)(v2 + 16) = 0;
  *(_DWORD *)v2 = 0;
  return v3;
}

