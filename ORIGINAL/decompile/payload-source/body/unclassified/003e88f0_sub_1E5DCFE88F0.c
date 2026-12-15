// RVA 0x3e88f0  size 86 B  kind function
// class -
// symbol sub_1E5DCFE88F0  category unclassified
// body is Hex-Rays output, unmodified: 003e88f0.c
// RVA 0x3E88F0  EA 0x1E5DCFE88F0  size 86
// name sub_1E5DCFE88F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE88F0(__int64 a1)
{
  _QWORD *v2; // rcx
  _QWORD *i; // rcx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    do
    {
      *(_QWORD *)a1 = *v2;
      off_1E5DD2F6DA0(v2);
      v2 = *(_QWORD **)a1;
    }
    while ( *(_QWORD *)a1 );
  }
  for ( i = *(_QWORD **)(a1 + 16); i; i = *(_QWORD **)(a1 + 16) )
  {
    *(_QWORD *)(a1 + 16) = *i;
    off_1E5DD2F6DA0(i);
  }
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 8) = 0;
  return 0;
}

