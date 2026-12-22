// RVA 0x23ec50  size 102 B  kind function
// class -
// symbol sub_1E5DCE3EC50  category unclassified
// body is Hex-Rays output, unmodified: 0023ec50.c
// RVA 0x23EC50  EA 0x1E5DCE3EC50  size 102
// name sub_1E5DCE3EC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE3EC50(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax
  void *v4; // rcx

  sub_1E5DCDFBFE0(a1 + 104);
  sub_1E5DCDFBFE0(a1 + 128);
  sub_1E5DCDFBFE0(a1 + 128);
  v2 = *(void **)(a1 + 144);
  if ( v2 )
    sub_1E5DCDCA910(v2);
  result = sub_1E5DCDFBFE0(a1 + 104);
  v4 = *(void **)(a1 + 120);
  if ( v4 )
    return sub_1E5DCDCA910(v4);
  return result;
}

