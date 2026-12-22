// RVA 0x3ece20  size 88 B  kind function
// class -
// symbol sub_1E5DCFECE20  category unclassified
// body is Hex-Rays output, unmodified: 003ece20.c
// RVA 0x3ECE20  EA 0x1E5DCFECE20  size 88
// name sub_1E5DCFECE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFECE20(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 result; // rax

  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 16));
  v2 = *(void **)(a1 + 8);
  *(_QWORD *)(a1 + 16) = 0;
  if ( v2 != *(void **)a1 )
    off_1E5DD2F6DA0(v2);
  v3 = *(void **)a1;
  *(_QWORD *)(a1 + 8) = 0;
  off_1E5DD2F6DA0(v3);
  v4 = *(void **)(a1 + 24);
  *(_QWORD *)a1 = 0;
  result = off_1E5DD2F6DA0(v4);
  *(_QWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  return result;
}

