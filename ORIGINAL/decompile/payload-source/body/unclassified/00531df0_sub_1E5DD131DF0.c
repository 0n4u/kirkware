// RVA 0x531df0  size 461 B  kind function
// class -
// symbol sub_1E5DD131DF0  category unclassified
// body is Hex-Rays output, unmodified: 00531df0.c
// RVA 0x531DF0  EA 0x1E5DD131DF0  size 461
// name sub_1E5DD131DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD131DF0(__int64 *a1, _QWORD *a2, unsigned __int64 a3, __int64 a4, char *a5, size_t *a6)
{
  unsigned int v6; // r14d
  size_t v10; // r15
  __int64 v11; // r12
  __int64 v12; // rsi
  char *v13; // rdi
  bool v14; // zf
  char *v15; // rcx
  size_t v17; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-68h] BYREF

  v6 = 0;
  *a6 = 0;
  if ( a3 < 3 )
    return 4294942464LL;
  v10 = 8 * a3 - 8;
  *(_QWORD *)a4 = *a2;
  memmove(a5, a2 + 1, v10);
  v11 = 8 * a3;
  v12 = 6 * a3 - 6;
  v13 = &a5[v11 - 16];
  if ( v12 )
  {
    while ( 1 )
    {
      *(_BYTE *)(a4 + 7) ^= v12;
      *(_BYTE *)a4 ^= HIBYTE(v12);
      *(_BYTE *)(a4 + 1) ^= BYTE6(v12);
      *(_BYTE *)(a4 + 2) ^= BYTE5(v12);
      *(_BYTE *)(a4 + 3) ^= BYTE4(v12);
      *(_BYTE *)(a4 + 4) ^= BYTE3(v12);
      *(_BYTE *)(a4 + 5) ^= BYTE2(v12);
      *(_BYTE *)(a4 + 6) ^= BYTE1(v12);
      v18[0] = *(_QWORD *)a4;
      v18[1] = *(_QWORD *)v13;
      v6 = sub_1E5DD12B960(a1, (char *)v18, 0x10u, (char *)v19, &v17);
      if ( v6 )
        break;
      --v12;
      v14 = v13 == a5;
      *(_QWORD *)a4 = v19[0];
      *(_QWORD *)v13 = v19[1];
      v15 = v13 - 8;
      v13 = &a5[v11 - 16];
      if ( !v14 )
        v13 = v15;
      if ( !v12 )
        goto LABEL_8;
    }
    memset(a5, 0, v10);
  }
  else
  {
LABEL_8:
    *a6 = v10;
  }
  sub_1E5DD1016B0(v18, 0x10u);
  sub_1E5DD1016B0(v19, 0x10u);
  return v6;
}

