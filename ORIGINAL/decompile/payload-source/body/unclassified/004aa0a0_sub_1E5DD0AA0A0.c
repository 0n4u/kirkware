// RVA 0x4aa0a0  size 746 B  kind function
// class -
// symbol sub_1E5DD0AA0A0  category unclassified
// body is Hex-Rays output, unmodified: 004aa0a0.c
// RVA 0x4AA0A0  EA 0x1E5DD0AA0A0  size 746
// name sub_1E5DD0AA0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AA0A0(__int64 a1, __int64 a2, _QWORD *a3, char a4, __int64 a5)
{
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // xmm0_8
  int v11; // r10d
  __int64 *v12; // r11
  __int64 v13; // r9
  unsigned __int8 *v14; // rax
  unsigned __int8 *v15; // r9
  __int64 v17; // rax
  __int64 v18; // xmm0_8
  __int64 v19; // [rsp+30h] [rbp-11h] BYREF
  __int64 v20; // [rsp+38h] [rbp-9h] BYREF
  __int64 v21; // [rsp+40h] [rbp-1h]
  _QWORD *v22; // [rsp+48h] [rbp+7h] BYREF
  __int64 v23; // [rsp+50h] [rbp+Fh]
  __int128 v24; // [rsp+58h] [rbp+17h]
  __int64 v25; // [rsp+68h] [rbp+27h]
  _BYTE v26[16]; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v27; // [rsp+80h] [rbp+3Fh]
  char v28; // [rsp+B8h] [rbp+77h] BYREF

  v7 = a3[3];
  if ( a4 )
  {
    v8 = a3;
    if ( v7 > 0xF )
      v8 = (_QWORD *)*a3;
    v22 = v8;
    v23 = a3[2];
    if ( (unsigned int)sub_1E5DD0B06F0(a1) == 3 )
    {
      v21 = a1 + 1496;
      if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1496) )
        sub_1E5DD0A0268(5);
      if ( *(_DWORD *)(a1 + 1572) == 0x7FFFFFFF )
      {
        *(_DWORD *)(a1 + 1572) = 2147483646;
        sub_1E5DD0A0268(6);
      }
      v9 = sub_1E5DD0B09F0(a1, v26, &v22, a5);
      v24 = *(_OWORD *)v9;
      v10 = *(_QWORD *)(v9 + 16);
      v20 = v10;
      v27 = v10;
      if ( qword_1E5DD3E5358 )
      {
        v28 = 0;
        v19 = v27;
        (*(void (__fastcall **)(__int64, __int64 *, char *))(*(_QWORD *)qword_1E5DD3E5358 + 16LL))(
          qword_1E5DD3E5358,
          &v19,
          &v28);
        v10 = v20;
      }
      v25 = v10;
      sub_1E5DD0A02D0(a1 + 1496);
      goto LABEL_22;
    }
    LOWORD(v24) = 0;
LABEL_21:
    *((_QWORD *)&v24 + 1) = 0;
    v25 = 0;
    goto LABEL_22;
  }
  v11 = 0;
  v12 = a3 + 2;
  v13 = a3[2];
  if ( v7 <= 0xF )
  {
    v14 = (unsigned __int8 *)a3;
    v15 = (unsigned __int8 *)a3 + v13;
  }
  else
  {
    v14 = (unsigned __int8 *)*a3;
    v15 = (unsigned __int8 *)(*a3 + v13);
  }
  if ( v14 != v15 )
  {
    while ( 1 )
    {
      v11 = byte_1E5DD1F33A0[16 * v11 + 256 + byte_1E5DD1F33A0[*v14]];
      if ( v11 == 1 )
        goto LABEL_19;
      if ( ++v14 == v15 )
      {
        v12 = a3 + 2;
        break;
      }
    }
  }
  if ( v11 )
  {
LABEL_19:
    sub_1E5DD0AD9C0(a1, 1007, (unsigned int)&qword_1E5DD3E52D0, 0, 0);
LABEL_20:
    LOWORD(v24) = 0;
    goto LABEL_21;
  }
  if ( a3[3] > 0xFu )
    a3 = (_QWORD *)*a3;
  v22 = a3;
  v23 = *v12;
  if ( (unsigned int)sub_1E5DD0B06F0(a1) != 3 )
    goto LABEL_20;
  v21 = a1 + 1496;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1496) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 1572) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 1572) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v17 = sub_1E5DD0B1800(a1, v26, &v22, a5);
  v24 = *(_OWORD *)v17;
  v18 = *(_QWORD *)(v17 + 16);
  v19 = v18;
  v27 = v18;
  if ( qword_1E5DD3E5358 )
  {
    v28 = 0;
    v20 = v27;
    (*(void (__fastcall **)(__int64, __int64 *, char *))(*(_QWORD *)qword_1E5DD3E5358 + 16LL))(
      qword_1E5DD3E5358,
      &v20,
      &v28);
    v18 = v19;
  }
  v25 = v18;
  sub_1E5DD0A02D0(a1 + 1496);
LABEL_22:
  *(_OWORD *)a2 = v24;
  *(_QWORD *)(a2 + 16) = v25;
  return a2;
}

