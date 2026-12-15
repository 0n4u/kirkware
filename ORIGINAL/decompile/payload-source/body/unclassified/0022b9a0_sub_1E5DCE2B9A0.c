// RVA 0x22b9a0  size 132 B  kind function
// class -
// symbol sub_1E5DCE2B9A0  category unclassified
// body is Hex-Rays output, unmodified: 0022b9a0.c
// RVA 0x22B9A0  EA 0x1E5DCE2B9A0  size 132
// name sub_1E5DCE2B9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE2B9A0(__int64 a1, void **a2)
{
  unsigned __int64 v2; // r9
  char *v3; // r8
  bool v5; // cc
  unsigned __int64 v7; // rcx
  bool v8; // cf
  bool v9; // zf
  unsigned __int64 v10; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(char **)a1;
  if ( *(_QWORD *)a1 == v2 )
    return 0;
  if ( *v3 == 48 )
  {
    v5 = (unsigned __int64)++v3 <= v2;
    if ( (unsigned __int64)v3 > v2 )
      v3 = *(char **)(a1 + 8);
    *(_QWORD *)a1 = v3;
    if ( v5 )
    {
      sub_1E5DCC29E30(a2, 48);
      return 1;
    }
  }
  if ( v3 == (char *)v2 || (unsigned int)(*v3 - 49) > 8 )
    return 0;
  sub_1E5DCC29E30(a2, *v3);
  v7 = *(_QWORD *)a1 + 1LL;
  v8 = v7 < *(_QWORD *)(a1 + 8);
  v9 = v7 == *(_QWORD *)(a1 + 8);
  v10 = v7;
  if ( v7 > *(_QWORD *)(a1 + 8) )
    v10 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = v10;
  return v8 || v9;
}

