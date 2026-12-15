// RVA 0x3e1800  size 147 B  kind function
// class -
// symbol sub_1E5DCFE1800  category unclassified
// body is Hex-Rays output, unmodified: 003e1800.c
// RVA 0x3E1800  EA 0x1E5DCFE1800  size 147
// name sub_1E5DCFE1800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE1800(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdi
  unsigned int v7; // eax

  v3 = 0;
  if ( a3 || a2 )
    return 2;
  if ( !*(_DWORD *)(a1 + 72) )
    return 0;
  v6 = *(_QWORD *)(a1 + 8);
  if ( !v6 )
    goto LABEL_10;
  do
  {
    v7 = sub_1E5DCFE12F0(v6);
    v6 = *(_QWORD *)(v6 + 8);
    if ( v7 )
      v3 = v7;
  }
  while ( v6 );
  if ( !v3 )
  {
LABEL_10:
    *(_DWORD *)(a1 + 72) = 0;
    *(_QWORD *)(a1 + 80) = 0;
    *(_QWORD *)(a1 + 88) = 0;
  }
  return v3;
}

