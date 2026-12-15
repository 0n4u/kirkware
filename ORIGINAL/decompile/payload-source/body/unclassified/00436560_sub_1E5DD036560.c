// RVA 0x436560  size 44 B  kind function
// class -
// symbol sub_1E5DD036560  category unclassified
// body is Hex-Rays output, unmodified: 00436560.c
// RVA 0x436560  EA 0x1E5DD036560  size 44
// name sub_1E5DD036560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD036560(char *a1, __int64 a2, unsigned __int64 a3)
{
  char *v3; // r9
  unsigned __int64 i; // rax
  __int64 v5; // rdx

  v3 = &a1[a2];
  for ( i = 5381; a1 < v3; i = v5 ^ (33 * i) )
    v5 = *a1++;
  return i % a3;
}

