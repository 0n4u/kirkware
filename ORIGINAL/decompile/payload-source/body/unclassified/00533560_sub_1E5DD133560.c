// RVA 0x533560  size 284 B  kind function
// class -
// symbol sub_1E5DD133560  category unclassified
// body is Hex-Rays output, unmodified: 00533560.c
// RVA 0x533560  EA 0x1E5DD133560  size 284
// name sub_1E5DD133560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD133560(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        char *a6,
        _BYTE *a7)
{
  __int64 v8; // rdi
  __int64 v10; // rbx
  _BYTE *v11; // rsi
  char v12; // cl
  _BYTE *v13; // r14
  char *v14; // r15
  char v15; // al
  char v16; // al

  v8 = a3;
  if ( a2 > 1 )
    return 4294967260LL;
  v10 = *a4;
  if ( (unsigned __int64)*a4 >= 0x10 )
    return 4294967260LL;
  if ( a3 )
  {
    if ( a2 )
    {
      v13 = a7;
      v14 = a6;
      do
      {
        --v8;
        if ( !v10 )
          sub_1E5DD133760(a1, 1, a5, a5);
        v15 = *v14++;
        v16 = *(_BYTE *)(v10 + a5) ^ v15;
        *v13++ = v16;
        *(_BYTE *)(v10 + a5) = v16;
        v10 = ((_BYTE)v10 + 1) & 0xF;
      }
      while ( v8 );
    }
    else
    {
      v11 = a7;
      do
      {
        --v8;
        if ( !v10 )
          sub_1E5DD133760(a1, 1, a5, a5);
        v12 = v11[a6 - a7];
        *v11++ = *(_BYTE *)(v10 + a5) ^ v12;
        *(_BYTE *)(v10 + a5) = v12;
        v10 = ((_BYTE)v10 + 1) & 0xF;
      }
      while ( v8 );
    }
  }
  *a4 = v10;
  return 0;
}

