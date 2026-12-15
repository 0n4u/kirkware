// RVA 0x52b610  size 87 B  kind function
// class -
// symbol sub_1E5DD12B610  category unclassified
// body is Hex-Rays output, unmodified: 0052b610.c
// RVA 0x52B610  EA 0x1E5DD12B610  size 87
// name sub_1E5DD12B610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12B610(_QWORD *a1)
{
  void *v2; // rcx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = (void *)a1[11];
    if ( v2 )
      sub_1E5DD1016D0(v2, 0x28u);
    if ( a1[10] )
      (*((void (**)(void))*(&off_1E5DD2F9CA0 + ((*(_DWORD *)(*a1 + 8LL) >> 26) & 0x1F)) + 11))();
    return sub_1E5DD1016B0(a1, 0x60u);
  }
  return result;
}

