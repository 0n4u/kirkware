// RVA 0x1c4840  size 108 B  kind function
// class -
// symbol sub_1E5DCDC4840  category unclassified
// body is Hex-Rays output, unmodified: 001c4840.c
// RVA 0x1C4840  EA 0x1E5DCDC4840  size 108
// name sub_1E5DCDC4840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC4840(_QWORD *a1)
{
  _WORD *v2; // rdi
  __int64 v3; // rcx
  __int64 result; // rax
  void *v5; // rcx
  void *v6; // rcx

  v2 = a1;
  v3 = 154;
  result = -1;
  while ( v3 )
  {
    *v2++ = -1;
    --v3;
  }
  v5 = (void *)a1[40];
  if ( v5 )
  {
    a1[39] = 0;
    result = sub_1E5DCDCA910(v5);
    a1[40] = 0;
  }
  v6 = (void *)a1[42];
  if ( v6 )
  {
    a1[41] = 0;
    result = sub_1E5DCDCA910(v6);
    a1[42] = 0;
  }
  return result;
}

