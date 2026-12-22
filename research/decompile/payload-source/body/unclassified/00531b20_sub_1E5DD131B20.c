// RVA 0x531b20  size 708 B  kind function
// class -
// symbol sub_1E5DD131B20  category unclassified
// body is Hex-Rays output, unmodified: 00531b20.c
// RVA 0x531B20  EA 0x1E5DD131B20  size 708
// name sub_1E5DD131B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD131B20(
        __int64 *a1,
        int a2,
        const void *a3,
        size_t a4,
        __int128 *a5,
        _QWORD *a6,
        unsigned __int64 a7)
{
  unsigned int v7; // esi
  _QWORD *v11; // r12
  size_t v12; // rdi
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rbp
  _QWORD *v15; // r14
  size_t v16; // rbp
  size_t v17; // rax
  unsigned __int64 v19; // rdi
  char v20; // al
  char v21; // cl
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // rcx
  bool v25; // cf
  size_t v26; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v27; // [rsp+38h] [rbp-70h]
  __int128 v28; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v29[2]; // [rsp+50h] [rbp-58h] BYREF

  v7 = 0;
  v27 = a6;
  *a6 = 0;
  if ( a2 )
  {
    v16 = 8 - (a4 & 7);
    if ( (a4 & 7) == 0 )
      v16 = 0;
    if ( a7 >= v16 + a4 + 8 && a4 - 1 <= 0xFFFFFFFE )
    {
      v11 = (_QWORD *)a5 + 1;
      *(_DWORD *)a5 = -1504093786;
      *((_DWORD *)a5 + 1) = _byteswap_ulong(a4);
      memmove((char *)a5 + 8, a3, a4);
      memset((char *)a5 + a4 + 8, 0, v16);
      v17 = (a4 + v16) >> 3;
      v13 = 6 * v17;
      v14 = v17 + 1;
      if ( a2 == 1 && a4 <= 8 )
      {
        v28 = *a5;
        v7 = sub_1E5DD12B960(a1, (char *)&v28, 0x10u, (char *)a5, &v26);
        if ( v7 )
          goto LABEL_8;
        goto LABEL_16;
      }
LABEL_6:
      v15 = v11;
      if ( v14 < 3 )
      {
        v7 = -24832;
LABEL_8:
        memset(a5, 0, 8 * v14);
LABEL_17:
        sub_1E5DD1016B0(&v28, 0x10u);
        sub_1E5DD1016B0(v29, 0x10u);
        return v7;
      }
      v19 = 1;
      while ( v19 <= v13 )
      {
        *(_QWORD *)&v28 = *(_QWORD *)a5;
        *((_QWORD *)&v28 + 1) = *v15;
        v7 = sub_1E5DD12B960(a1, (char *)&v28, 0x10u, (char *)v29, &v26);
        if ( v7 )
          goto LABEL_8;
        v20 = v29[0];
        *(_QWORD *)a5 = v29[0];
        *((_BYTE *)a5 + 7) ^= v19;
        v21 = v20 ^ HIBYTE(v19);
        *((_BYTE *)a5 + 1) ^= BYTE6(v19);
        *((_BYTE *)a5 + 2) ^= BYTE5(v19);
        *((_BYTE *)a5 + 3) ^= BYTE4(v19);
        *((_BYTE *)a5 + 4) ^= BYTE3(v19);
        *((_BYTE *)a5 + 5) ^= BYTE2(v19);
        v22 = v19++ >> 8;
        *((_BYTE *)a5 + 6) ^= v22;
        v23 = v29[1];
        *(_BYTE *)a5 = v21;
        v24 = v15 + 1;
        *v15 = v23;
        v25 = v15 + 1 < (_QWORD *)a5 + v14;
        v15 = v11;
        if ( v25 )
          v15 = v24;
      }
LABEL_16:
      *v27 = 8 * v14;
      goto LABEL_17;
    }
  }
  else if ( a7 >= a4 + 8 && a4 - 16 <= 0x1FFFFFFFFFFFFE8LL && (a4 & 7) == 0 )
  {
    v11 = (_QWORD *)a5 + 1;
    *(_QWORD *)a5 = 0xA6A6A6A6A6A6A6A6uLL;
    memmove((char *)a5 + 8, a3, a4);
    v12 = a4 >> 3;
    v13 = 6 * v12;
    v14 = v12 + 1;
    goto LABEL_6;
  }
  return 4294942464LL;
}

