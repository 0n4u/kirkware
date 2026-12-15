// RVA 0x32cc30  size 164 B  kind function
// class -
// symbol sub_1E5DCF2CC30  category unclassified
// body is Hex-Rays output, unmodified: 0032cc30.c
// RVA 0x32CC30  EA 0x1E5DCF2CC30  size 164
// name sub_1E5DCF2CC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF2CC30(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rbx
  char *v6; // rdi

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  sub_1E5DCC1E9F0((void **)a1, *(_QWORD *)(a2 + 16));
  v4 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 24) <= 0xFu )
  {
    v6 = (char *)(a2 + v4);
    v5 = (char *)a2;
  }
  else
  {
    v5 = *(char **)a2;
    v6 = (char *)(*(_QWORD *)a2 + v4);
  }
  for ( ; v5 != v6; ++v5 )
  {
    if ( (unsigned __int8)(*v5 - 32) <= 0x5Eu )
      sub_1E5DCC29E30((void **)a1, *v5);
  }
  return a1;
}

