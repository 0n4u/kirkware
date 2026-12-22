// RVA 0x545f20  size 144 B  kind function
// class -
// symbol sub_1E5DD145F20  category unclassified
// body is Hex-Rays output, unmodified: 00545f20.c
// RVA 0x545F20  EA 0x1E5DD145F20  size 144
// name sub_1E5DD145F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DD145F20()
{
  _DWORD *v0; // r8
  int *v1; // r9
  int v2; // edx
  _DWORD *v3; // rcx
  int v4; // eax

  if ( dword_1E5DD3E8F0C )
    return &unk_1E5DD3E8C60;
  v0 = &unk_1E5DD3E8C60;
  v1 = (int *)&unk_1E5DD21B6B0;
  do
  {
    if ( v0 >= &dword_1E5DD3E8F08 )
      break;
    v2 = *v1;
    v3 = &unk_1E5DD21B9B0;
    v4 = 4866;
    while ( v4 != v2 )
    {
      v4 = v3[6];
      v3 += 6;
      if ( !v4 )
        goto LABEL_10;
    }
    if ( v3 )
      *v0++ = v2;
LABEL_10:
    ++v1;
  }
  while ( *v1 );
  *v0 = 0;
  dword_1E5DD3E8F0C = 1;
  return &unk_1E5DD3E8C60;
}

