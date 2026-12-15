// RVA 0x447c60  size 776 B  kind function
// class -
// symbol sub_1E5DD047C60  category unclassified
// body is Hex-Rays output, unmodified: 00447c60.c
// RVA 0x447C60  EA 0x1E5DD047C60  size 776
// name sub_1E5DD047C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD047C60(int a1, int a2, int a3, unsigned int a4, unsigned __int8 *a5, char a6)
{
  int v7; // edi
  int v8; // ebp
  const char *v9; // rax
  unsigned int v10; // edx
  unsigned int v11; // edx
  bool v12; // zf
  const char *v13; // rax
  int v14; // r9d

  v7 = a3;
  v8 = a2;
  if ( a5[3] + ((a5[2] + ((a5[1] + (*a5 << 8)) << 8)) << 8) == a4 )
  {
    if ( a5[8] > 3u && (a4 & 3) != 0 )
    {
      v9 = "invalid length";
      return sub_1E5DD048150(a1, a2, a3, a4, (__int64)v9);
    }
    v10 = a5[131] + ((a5[130] + ((a5[129] + (a5[128] << 8)) << 8)) << 8);
    if ( v10 > 0x1555554A || a4 < 12 * (v10 + 11) )
    {
      v9 = "tag count too large";
      goto LABEL_43;
    }
    v10 = a5[67] + ((a5[66] + ((a5[65] + (a5[64] << 8)) << 8)) << 8);
    if ( v10 >= 0xFFFF )
    {
      v9 = "invalid rendering intent";
LABEL_43:
      a4 = v10;
      goto LABEL_44;
    }
    if ( v10 >= 4 )
      sub_1E5DD048150(a1, 0, a3, v10, (__int64)"intent outside defined range");
    v10 = a5[39] + ((a5[38] + ((a5[37] + (a5[36] << 8)) << 8)) << 8);
    if ( v10 != 1633907568 )
    {
      v9 = "invalid signature";
      a3 = v7;
      goto LABEL_43;
    }
    if ( *(_QWORD *)(a5 + 68) != 0x100D6F60000LL || *((_DWORD *)a5 + 19) != 768802816 )
      sub_1E5DD048150(a1, 0, v7, 0, (__int64)"PCS illuminant is not D50");
    v10 = a5[19] + ((a5[18] + ((a5[17] + (a5[16] << 8)) << 8)) << 8);
    if ( v10 == 1196573017 )
    {
      if ( (a6 & 2) != 0 )
      {
        v9 = "Gray color space not permitted on RGB PNG";
        a4 = 1196573017;
        a3 = v7;
        goto LABEL_44;
      }
    }
    else
    {
      if ( v10 != 1380401696 )
      {
        v9 = "invalid ICC profile color space";
        a3 = v7;
        goto LABEL_43;
      }
      if ( (a6 & 2) == 0 )
      {
        v9 = "RGB color space not permitted on grayscale PNG";
        a4 = 1380401696;
        a3 = v7;
LABEL_44:
        a2 = v8;
        return sub_1E5DD048150(a1, a2, a3, a4, (__int64)v9);
      }
    }
    v11 = a5[15] + ((a5[14] + ((a5[13] + (a5[12] << 8)) << 8)) << 8);
    if ( v11 > 0x6E6D636C )
    {
      if ( v11 == 1886549106 || v11 == 1935896178 )
        goto LABEL_38;
      v12 = v11 == 1936744803;
    }
    else
    {
      switch ( v11 )
      {
        case 0x6E6D636Cu:
          v13 = "unexpected NamedColor ICC profile class";
          v14 = 1852662636;
          goto LABEL_37;
        case 0x61627374u:
          v9 = "invalid embedded Abstract ICC profile";
          a4 = 1633842036;
          a3 = v7;
          goto LABEL_44;
        case 0x6C696E6Bu:
          v9 = "unexpected DeviceLink ICC profile class";
          a4 = 1818848875;
          a3 = v7;
          goto LABEL_44;
      }
      v12 = v11 == 1835955314;
    }
    if ( v12 )
      goto LABEL_38;
    v14 = a5[15] + ((a5[14] + ((a5[13] + (a5[12] << 8)) << 8)) << 8);
    v13 = "unrecognized ICC profile class";
LABEL_37:
    sub_1E5DD048150(a1, 0, v7, v14, (__int64)v13);
LABEL_38:
    v10 = a5[23] + ((a5[22] + ((a5[21] + (a5[20] << 8)) << 8)) << 8);
    if ( v10 == 1281450528 || v10 == 1482250784 )
      return 1;
    v9 = "unexpected ICC PCS encoding";
    a3 = v7;
    goto LABEL_43;
  }
  a4 = a5[3] + ((a5[2] + ((a5[1] + (*a5 << 8)) << 8)) << 8);
  v9 = "length does not match profile";
  return sub_1E5DD048150(a1, a2, a3, a4, (__int64)v9);
}

