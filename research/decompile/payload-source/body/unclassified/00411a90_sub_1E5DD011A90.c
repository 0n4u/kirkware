// RVA 0x411a90  size 100 B  kind function
// class -
// symbol sub_1E5DD011A90  category unclassified
// body is Hex-Rays output, unmodified: 00411a90.c
// RVA 0x411A90  EA 0x1E5DD011A90  size 100
// name sub_1E5DD011A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD011A90(__int64 a1, __int64 a2)
{
  void *v3; // rcx
  void *v4; // rcx

  if ( *(_QWORD *)a2 )
  {
    off_1E5DD2F6DA0(*(LPVOID *)a2);
    *(_QWORD *)a2 = 0;
  }
  v3 = *(void **)(a2 + 48);
  *(_QWORD *)(a2 + 8) = 0;
  if ( v3 )
  {
    off_1E5DD2F6DA0(v3);
    *(_QWORD *)(a2 + 48) = 0;
  }
  v4 = *(void **)(a2 + 32);
  *(_QWORD *)(a2 + 56) = 0;
  *(_DWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 16) = 0;
  off_1E5DD2F6DA0(v4);
  *(_QWORD *)(a2 + 32) = 0;
  return off_1E5DD2F6DA0((LPVOID)a2);
}

