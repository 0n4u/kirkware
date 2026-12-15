// RVA 0x52e740  size 137 B  kind function
// class -
// symbol sub_1E5DD12E740  category unclassified
// body is Hex-Rays output, unmodified: 0052e740.c
// RVA 0x52E740  EA 0x1E5DD12E740  size 137
// name sub_1E5DD12E740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12E740(__int64 *a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v5; // rax
  void *v6; // rax

  if ( !a1 || !*a1 || !a2 )
    return 4294942464LL;
  result = sub_1E5DD12B820(a1, a2, a3, 1u);
  if ( (_DWORD)result )
    return result;
  v5 = *a1;
  if ( !*a1
    || *(_BYTE *)(v5 + 10) != 2 && *(_BYTE *)(v5 + 10) != 3 && *(_BYTE *)(v5 + 10) != 4 && *(_BYTE *)(v5 + 10) != 36 )
  {
    return 4294942464LL;
  }
  v6 = (void *)sub_1E5DD0C5850(1);
  if ( !v6 )
    return 4294942336LL;
  a1[11] = (__int64)v6;
  sub_1E5DD1016B0(v6, 0x10u);
  return 0;
}

