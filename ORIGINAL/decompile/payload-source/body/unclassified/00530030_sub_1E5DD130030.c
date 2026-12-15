// RVA 0x530030  size 206 B  kind function
// class -
// symbol sub_1E5DD130030  category unclassified
// body is Hex-Rays output, unmodified: 00530030.c
// RVA 0x530030  EA 0x1E5DD130030  size 206
// name sub_1E5DD130030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD130030(__int64 *a1, __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned __int64 v6; // r11
  int v8; // edx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx

  v6 = a3;
  if ( a3 > 0xFFFFFFFF )
    return 4294967196LL;
  v8 = 1;
  if ( a3 >= 0x80 )
  {
    v9 = a3;
    do
    {
      ++v8;
      v9 >>= 8;
    }
    while ( v9 );
  }
  if ( v8 > *a1 - a2 )
    return 4294967188LL;
  do
  {
    *(_BYTE *)--*a1 = v6;
    v6 >>= 8;
  }
  while ( v6 );
  if ( v8 <= 1 )
  {
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  else
  {
    *(_BYTE *)--*a1 = v8 + 127;
  }
  v10 = *a1;
  if ( *a1 - a2 < 1 )
    return 4294967188LL;
  *a1 = v10 - 1;
  *(_BYTE *)(v10 - 1) = a4;
  return (unsigned int)(v8 + a3 + 1);
}

