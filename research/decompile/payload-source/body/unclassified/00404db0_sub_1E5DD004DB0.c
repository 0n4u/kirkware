// RVA 0x404db0  size 94 B  kind function
// class -
// symbol sub_1E5DD004DB0  category unclassified
// body is Hex-Rays output, unmodified: 00404db0.c
// RVA 0x404DB0  EA 0x1E5DD004DB0  size 94
// name sub_1E5DD004DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD004DB0(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax

  v4 = a1[394];
  if ( v4 == -1 )
    return -1;
  v5 = sub_1E5DD000830(a1, v4);
  if ( !v5 )
  {
    a1[394] = -1;
    return -1;
  }
  if ( a2 )
    *a2 = v5;
  return *(_QWORD *)(v5 + 568);
}

