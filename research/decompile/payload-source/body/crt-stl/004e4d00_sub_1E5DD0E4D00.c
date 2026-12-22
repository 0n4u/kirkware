// RVA 0x4e4d00  size 224 B  kind function
// class -
// symbol sub_1E5DD0E4D00  category crt-stl
// body is Hex-Rays output, unmodified: 004e4d00.c
// RVA 0x4E4D00  EA 0x1E5DD0E4D00  size 224
// name sub_1E5DD0E4D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DD0E4D00(unsigned __int8 *a1, unsigned __int8 *a2, unsigned __int8 **a3)
{
  unsigned __int8 v3; // al
  unsigned __int8 v5; // dl
  unsigned __int8 v6; // al
  unsigned __int8 v7; // r8
  unsigned __int8 *v8; // r9
  unsigned __int8 *v9; // r10
  unsigned __int8 *v10; // r8
  unsigned __int8 v11; // al
  unsigned __int8 *result; // rax
  _OWORD v13[2]; // [rsp+0h] [rbp-38h] BYREF

  v3 = *a2;
  memset(v13, 0, sizeof(v13));
  for ( ; v3; ++a2 )
  {
    _bittestandset((signed __int32 *)v13, v3);
    v3 = a2[1];
  }
  if ( !a1 )
    a1 = *a3;
  v5 = *a1;
  if ( *a1 )
  {
    v6 = *a1;
    v7 = *a1;
    do
    {
      v5 = v6;
      if ( !_bittest((const signed __int32 *)v13, v7) )
        break;
      v5 = *++a1;
      v6 = v5;
      v7 = v5;
    }
    while ( v5 );
  }
  v8 = a1;
  v9 = a1;
  v10 = a1;
  if ( v5 )
  {
    v11 = *a1;
    while ( 1 )
    {
      ++v10;
      if ( _bittest((const signed __int32 *)v13, v11) )
        break;
      v11 = *v10;
      a1 = v10;
      if ( !*v10 )
        goto LABEL_15;
    }
    *a1 = 0;
    a1 = v10;
  }
LABEL_15:
  result = nullptr;
  *a3 = a1;
  if ( v10 != v9 )
    return v8;
  return result;
}

