// RVA 0x4bcaf0  size 217 B  kind function
// class -
// symbol sub_1E5DD0BCAF0  category unclassified
// body is Hex-Rays output, unmodified: 004bcaf0.c
// RVA 0x4BCAF0  EA 0x1E5DD0BCAF0  size 217
// name sub_1E5DD0BCAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0BCAF0(_QWORD *a1)
{
  char *v1; // rsi
  size_t v2; // rdi
  char *v3; // rbp
  __int64 v4; // rbx
  unsigned int v5; // r15d
  char *v6; // rbx

  v1 = off_1E5DD2F8F80;
  v2 = -1;
  do
    ++v2;
  while ( off_1E5DD2F8F80[v2] );
  v3 = (char *)(a1 + 8);
  if ( a1[11] > 0xFu )
    v3 = (char *)a1[8];
  if ( v2 > a1[10] )
    goto LABEL_11;
  if ( !v2 )
  {
    v4 = 0;
    return v4 != -1;
  }
  v5 = *off_1E5DD2F8F80;
  v6 = (char *)sub_1E5DD16BB50(v3, v5);
  if ( !v6 )
  {
LABEL_11:
    v4 = -1;
    return v4 != -1;
  }
  while ( memcmp(v6, v1, v2) )
  {
    v6 = (char *)sub_1E5DD16BB50(v6 + 1, v5);
    if ( !v6 )
      goto LABEL_11;
  }
  v4 = v6 - v3;
  return v4 != -1;
}

