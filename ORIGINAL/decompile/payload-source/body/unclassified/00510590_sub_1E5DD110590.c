// RVA 0x510590  size 67 B  kind function
// class -
// symbol sub_1E5DD110590  category unclassified
// body is Hex-Rays output, unmodified: 00510590.c
// RVA 0x510590  EA 0x1E5DD110590  size 67
// name sub_1E5DD110590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *sub_1E5DD110590()
{
  _DWORD *result; // rax
  __int64 v1; // rcx
  int *v2; // rdx
  int v3; // r8d

  result = dword_1E5DD3E8A80;
  if ( !dword_1E5DD3E8A7C )
  {
    v1 = 0;
    v2 = (int *)&unk_1E5DD205D50;
    v3 = 5;
    do
    {
      dword_1E5DD3E8A80[v1] = v3;
      v2 += 4;
      v3 = *v2;
      ++v1;
    }
    while ( *v2 );
    dword_1E5DD3E8A80[v1] = 0;
    dword_1E5DD3E8A7C = 1;
  }
  return result;
}

