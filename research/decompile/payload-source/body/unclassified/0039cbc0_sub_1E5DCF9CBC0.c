// RVA 0x39cbc0  size 217 B  kind function
// class -
// symbol sub_1E5DCF9CBC0  category unclassified
// body is Hex-Rays output, unmodified: 0039cbc0.c
// RVA 0x39CBC0  EA 0x1E5DCF9CBC0  size 217
// name sub_1E5DCF9CBC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9CBC0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  char v4; // r15
  unsigned int v6; // ebp
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // r9d
  int v11; // edx
  __int64 v12; // rax

  v3 = *(_QWORD *)(a1 + 736);
  v4 = 0;
  v6 = a2;
  if ( !v3 )
    return 6;
  if ( a2 > *(_DWORD *)(v3 + 4) )
    v6 = *(_DWORD *)(v3 + 4);
  v8 = 0;
  if ( !*(_DWORD *)v3 )
    return (unsigned int)(v4 != 0) - 1;
  do
  {
    v9 = 0;
    v10 = 0x10000;
    if ( !*(_DWORD *)(v3 + 4) )
      goto LABEL_17;
    while ( (unsigned int)v9 >= v6 )
    {
      v10 >>= 1;
LABEL_14:
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= *(_DWORD *)(v3 + 4) )
        goto LABEL_17;
    }
    v11 = 0x10000 - *(_DWORD *)(a3 + 4 * v9);
    if ( _bittest((const int *)&v8, v9) )
      v11 = *(_DWORD *)(a3 + 4 * v9);
    if ( v11 > 0 )
    {
      if ( v11 < 0x10000 )
        v10 = sub_1E5DCF77760(v10, v11);
      goto LABEL_14;
    }
    v10 = 0;
LABEL_17:
    v12 = *(_QWORD *)(v3 + 264);
    if ( *(_DWORD *)(v12 + 4 * v8) != v10 )
    {
      *(_DWORD *)(v12 + 4 * v8) = v10;
      v4 = 1;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  while ( (unsigned int)v8 < *(_DWORD *)v3 );
  return (unsigned int)(v4 != 0) - 1;
}

