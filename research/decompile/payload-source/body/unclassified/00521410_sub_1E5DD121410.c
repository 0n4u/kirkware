// RVA 0x521410  size 404 B  kind function
// class -
// symbol sub_1E5DD121410  category unclassified
// body is Hex-Rays output, unmodified: 00521410.c
// RVA 0x521410  EA 0x1E5DD121410  size 404
// name sub_1E5DD121410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD121410(char *a1, unsigned __int64 a2, int *a3)
{
  size_t v4; // rbx
  unsigned int v6; // esi
  int v7; // edx
  unsigned int v8; // edx
  char *v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-39h] BYREF
  int v12; // [rsp+28h] [rbp-31h]
  int v13; // [rsp+2Ch] [rbp-2Dh]
  int v14; // [rsp+30h] [rbp-29h]
  int v15; // [rsp+34h] [rbp-25h]
  __int128 v16; // [rsp+38h] [rbp-21h] BYREF
  __int128 v17; // [rsp+48h] [rbp-11h]
  __int128 v18; // [rsp+58h] [rbp-1h]
  __int128 v19; // [rsp+68h] [rbp+Fh]

  v11 = 0;
  v12 = 1732584193;
  v13 = -271733879;
  v4 = a2;
  v14 = -1732584194;
  v15 = 271733878;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( !a2 )
    goto LABEL_7;
  LODWORD(v11) = a2;
  if ( a2 < 0x40 )
  {
LABEL_5:
    if ( v4 )
      memmove(&v16, a1, v4);
LABEL_7:
    v7 = v11 & 0x3F;
    *((_BYTE *)&v16 + (v11 & 0x3F)) = 0x80;
    v8 = v7 + 1;
    v9 = (char *)&v16 + v8;
    if ( v8 > 0x38 )
    {
      memset(v9, 0, 64 - v8);
      v6 = sub_1E5DD120B50(&v11, (int *)&v16);
      if ( v6 )
      {
LABEL_13:
        sub_1E5DD1016B0(&v11, 0x58u);
        goto LABEL_14;
      }
      v16 = 0;
      *(_QWORD *)&v19 = 0;
      v17 = 0;
      v18 = 0;
    }
    else
    {
      memset(v9, 0, 56 - v8);
    }
    *((_QWORD *)&v19 + 1) = 8 * v11;
    v6 = sub_1E5DD120B50(&v11, (int *)&v16);
    if ( !v6 )
    {
      *a3 = v12;
      a3[1] = v13;
      a3[2] = v14;
      a3[3] = v15;
    }
    goto LABEL_13;
  }
  while ( 1 )
  {
    v6 = sub_1E5DD120B50(&v11, (int *)a1);
    if ( v6 )
      break;
    a1 += 64;
    v4 -= 64LL;
    if ( v4 < 0x40 )
      goto LABEL_5;
  }
LABEL_14:
  sub_1E5DD1016B0(&v11, 0x58u);
  return v6;
}

