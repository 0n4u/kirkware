// RVA 0x4420f0  size 203 B  kind function
// class -
// symbol sub_1E5DD0420F0  category unclassified
// body is Hex-Rays output, unmodified: 004420f0.c
// RVA 0x4420F0  EA 0x1E5DD0420F0  size 203
// name sub_1E5DD0420F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0420F0(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  BYTE *v6; // rax
  BYTE *v7; // rsi
  unsigned int v8; // ebx

  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(a1 + v4) );
  if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
    return 27;
  v5 = 0;
  v6 = (BYTE *)(v4 ? off_1E5DD2F6D98(2 * v4) : off_1E5DD2F6DB0(byte_1E5DD243C45));
  v7 = v6;
  if ( !v6 )
    return 27;
  if ( v4 )
  {
    do
    {
      *(_WORD *)&v6[2 * v5] = *(unsigned __int8 *)(a1 + v5);
      ++v5;
    }
    while ( v5 < v4 );
  }
  v8 = sub_1E5DD043B20((BYTE *)a2, v6);
  if ( !v8 )
  {
    *(_DWORD *)(a2 + 16) = 0;
    *(_BYTE *)(a2 + 20) = 0;
  }
  off_1E5DD2F6DA0(v7);
  return v8;
}

