// RVA 0x402d70  size 52 B  kind function
// class -
// symbol sub_1E5DD002D70  category unclassified
// body is Hex-Rays output, unmodified: 00402d70.c
// RVA 0x402D70  EA 0x1E5DD002D70  size 52
// name sub_1E5DD002D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD002D70(__int64 a1, int a2)
{
  _QWORD *v2; // rax
  int v3; // edx

  if ( !a1 )
    return 0;
  v2 = *(_QWORD **)(a1 + 8LL * a2 + 616);
  if ( !v2 )
    return 0;
  while ( 1 )
  {
    v3 = *(_DWORD *)(*v2 + 8LL);
    if ( (v3 & 4) != 0 )
      break;
    if ( (v3 & 3) == 0 )
    {
      v2 = (_QWORD *)v2[1];
      if ( v2 )
        continue;
    }
    return 0;
  }
  return 1;
}

