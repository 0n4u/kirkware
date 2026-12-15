// RVA 0x402380  size 36 B  kind function
// class -
// symbol sub_1E5DD002380  category unclassified
// body is Hex-Rays output, unmodified: 00402380.c
// RVA 0x402380  EA 0x1E5DD002380  size 36
// name sub_1E5DD002380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD002380(_QWORD *a1)
{
  int v1; // edx

  if ( !a1 )
    return 0;
  while ( 1 )
  {
    v1 = *(_DWORD *)(*a1 + 8LL);
    if ( (v1 & 2) != 0 )
      break;
    if ( (v1 & 1) == 0 )
    {
      a1 = (_QWORD *)a1[1];
      if ( a1 )
        continue;
    }
    return 0;
  }
  return 1;
}

