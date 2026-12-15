// RVA 0x453e30  size 94 B  kind function
// class -
// symbol sub_1E5DD053E30  category unclassified
// body is Hex-Rays output, unmodified: 00453e30.c
// RVA 0x453E30  EA 0x1E5DD053E30  size 94
// name sub_1E5DD053E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD053E30(__int64 a1, _BYTE *a2, unsigned __int8 *a3)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  unsigned __int8 v6; // al
  int v7; // eax
  __int64 v8; // r8

  v3 = ((unsigned __int64)*(unsigned __int8 *)(a1 + 19) + 7) >> 3;
  v4 = *(_QWORD *)(a1 + 8) - v3;
  if ( v3 )
  {
    v5 = ((unsigned __int64)*(unsigned __int8 *)(a1 + 19) + 7) >> 3;
    do
    {
      v6 = *a3++;
      LOBYTE(v7) = v6 >> 1;
      *a2++ += v7;
      --v5;
    }
    while ( v5 );
  }
  if ( v4 )
  {
    v8 = a3 - a2;
    do
    {
      v7 = (unsigned __int8)a2[v8];
      *a2 += (v7 + (unsigned int)(unsigned __int8)a2[-v3]) >> 1;
      ++a2;
      --v4;
    }
    while ( v4 );
  }
  return v7;
}

