// RVA 0x3e6040  size 352 B  kind function
// class -
// symbol sub_1E5DCFE6040  category unclassified
// body is Hex-Rays output, unmodified: 003e6040.c
// RVA 0x3E6040  EA 0x1E5DCFE6040  size 352
// name sub_1E5DCFE6040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE6040(__int64 a1, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v3; // rdi
  __int64 v4; // rbx
  __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  char *v8; // rdx
  __int64 v9; // r8
  char v10[24]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[48]; // [rsp+38h] [rbp-30h] BYREF
  char v12; // [rsp+78h] [rbp+10h] BYREF
  char v13; // [rsp+88h] [rbp+20h] BYREF
  __int16 v14; // [rsp+89h] [rbp+21h]

  v3 = a2;
  if ( a2 && a3 >= 0 )
  {
    if ( a3 )
    {
      v4 = a3;
    }
    else
    {
      v4 = -1;
      do
        ++v4;
      while ( a2[v4] );
    }
    if ( !v4 )
      return off_1E5DD2F6DB0(byte_1E5DD243C45);
    sub_1E5DCFE85A0(v11, v4 + 2 * v4 + 1);
    v6 = 0x43FFFFFF00003LL;
    while ( 1 )
    {
      if ( (v7 = *v3, ++v3, --v4, v12 = v7, (unsigned __int8)v7 >= 0x30u) && (unsigned __int8)v7 <= 0x39u
        || (unsigned __int8)(v7 - 97) <= 0x19u
        || (unsigned __int8)(v7 - 45) <= 0x32u && _bittest64(&v6, (unsigned int)(v7 - 45))
        || (_BYTE)v7 == 126 )
      {
        v9 = 1;
        v8 = &v12;
      }
      else
      {
        v8 = &v13;
        v9 = 3;
        v13 = 37;
        v14 = 0;
        strcpy(v10, "0123456789ABCDEF");
        LOBYTE(v14) = v10[v7 >> 4];
        HIBYTE(v14) = v10[v7 & 0xF];
      }
      if ( (unsigned int)sub_1E5DCFE8560(v11, v8, v9) )
        break;
      if ( !v4 )
        return sub_1E5DCC0EAB0((__int64)v11);
    }
  }
  return 0;
}

