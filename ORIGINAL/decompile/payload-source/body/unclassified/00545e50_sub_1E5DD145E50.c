// RVA 0x545e50  size 57 B  kind function
// class -
// symbol sub_1E5DD145E50  category unclassified
// body is Hex-Rays output, unmodified: 00545e50.c
// RVA 0x545E50  EA 0x1E5DD145E50  size 57
// name sub_1E5DD145E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD145E50(int a1)
{
  _DWORD *v1; // rax
  int v2; // edx

  v1 = &unk_1E5DD21B9B0;
  v2 = 4866;
  while ( v2 != a1 )
  {
    v2 = v1[6];
    v1 += 6;
    if ( !v2 )
      return &qword_1E5DD243FA0;
  }
  if ( v1 )
    return *((__int64 **)v1 + 1);
  else
    return &qword_1E5DD243FA0;
}

