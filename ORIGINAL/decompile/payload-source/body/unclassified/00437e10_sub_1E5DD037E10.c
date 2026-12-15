// RVA 0x437e10  size 103 B  kind function
// class -
// symbol sub_1E5DD037E10  category unclassified
// body is Hex-Rays output, unmodified: 00437e10.c
// RVA 0x437E10  EA 0x1E5DD037E10  size 103
// name sub_1E5DD037E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD037E10(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  __int64 result; // rax

  off_1E5DD2F6DA0(*(LPVOID *)a1);
  v2 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  if ( v2 )
  {
    (*(void (**)(void))(qword_1E5DD3E4128 + 72))();
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0;
  }
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 24));
  v3 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0;
  result = off_1E5DD2F6DA0(v3);
  *(_QWORD *)(a1 + 32) = 0;
  return result;
}

