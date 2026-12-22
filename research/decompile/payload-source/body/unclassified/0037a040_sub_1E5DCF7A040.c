// RVA 0x37a040  size 27 B  kind function
// class -
// symbol sub_1E5DCF7A040  category unclassified
// body is Hex-Rays output, unmodified: 0037a040.c
// RVA 0x37A040  EA 0x1E5DCF7A040  size 27
// name sub_1E5DCF7A040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF7A040(__int64 a1)
{
  char *v1; // rax
  char v2; // dl

  v1 = *(char **)(a1 + 56);
  if ( (unsigned __int64)v1 >= *(_QWORD *)(a1 + 64) )
    return 0;
  v2 = *v1;
  *(_QWORD *)(a1 + 56) = v1 + 1;
  return v2;
}

