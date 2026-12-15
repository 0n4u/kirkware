// RVA 0x52b8d0  size 136 B  kind function
// class -
// symbol sub_1E5DD12B8D0  category unclassified
// body is Hex-Rays output, unmodified: 0052b8d0.c
// RVA 0x52B8D0  EA 0x1E5DD12B8D0  size 136
// name sub_1E5DD12B8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12B8D0(_OWORD *a1, __int64 a2)
{
  __int64 (*v5)(void); // rcx
  __int64 v6; // rax

  if ( !a2 )
    return 4294942464LL;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  v5 = *((__int64 (**)(void))*(&off_1E5DD2F9CA0 + ((*(_DWORD *)(a2 + 8) >> 26) & 0x1F)) + 10);
  if ( v5 )
  {
    v6 = v5();
    *((_QWORD *)a1 + 10) = v6;
    if ( !v6 )
      return 4294942336LL;
  }
  *(_QWORD *)a1 = a2;
  return 0;
}

