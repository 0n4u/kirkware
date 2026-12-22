// RVA 0x3dff40  size 161 B  kind function
// class -
// symbol sub_1E5DCFDFF40  category unclassified
// body is Hex-Rays output, unmodified: 003dff40.c
// RVA 0x3DFF40  EA 0x1E5DCFDFF40  size 161
// name sub_1E5DCFDFF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCFDFF40(__int64 a1)
{
  unsigned __int64 v1; // rbx
  unsigned int v2; // edi
  char **v3; // rsi
  __int64 v4; // rbp
  unsigned __int64 v5; // rax

  if ( !a1 )
    return nullptr;
  v1 = -1;
  do
    ++v1;
  while ( *(_BYTE *)(a1 + v1) );
  v2 = 0;
  v3 = off_1E5DD1ADC70;
  v4 = v1 + a1;
  while ( 1 )
  {
    v5 = -1;
    do
      ++v5;
    while ( (*v3)[v5] );
    if ( v1 >= v5 && (unsigned int)sub_1E5DCFE83B0(v4 - v5) )
      break;
    ++v2;
    v3 += 2;
    if ( v2 >= 0xA )
      return nullptr;
  }
  return off_1E5DD1ADC70[2 * v2 + 1];
}

