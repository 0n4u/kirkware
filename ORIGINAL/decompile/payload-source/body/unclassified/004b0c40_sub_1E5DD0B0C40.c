// RVA 0x4b0c40  size 792 B  kind function
// class -
// symbol sub_1E5DD0B0C40  category unclassified
// body is Hex-Rays output, unmodified: 004b0c40.c
// RVA 0x4B0C40  EA 0x1E5DD0B0C40  size 792
// name sub_1E5DD0B0C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B0C40(__int64 a1, __int64 a2, int a3, __int64 a4, char a5, __int64 a6)
{
  unsigned __int64 v8; // r15
  _BYTE *v9; // rbx
  _BYTE *v10; // rsi
  char v11; // r12
  _DWORD *v13; // rax
  int v14; // ecx
  char v15; // r12
  __int64 v16; // rcx
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r15
  _BYTE *v19; // rax
  int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rdi
  int v24; // [rsp+30h] [rbp-68h] BYREF
  int v25; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-58h]
  unsigned __int64 v27; // [rsp+48h] [rbp-50h]
  unsigned __int64 v28; // [rsp+50h] [rbp-48h]
  unsigned __int64 v29; // [rsp+A0h] [rbp+8h] BYREF
  int v30; // [rsp+B0h] [rbp+18h]

  v30 = a3;
  if ( *(_DWORD *)(a1 + 312) != 3 && *(_DWORD *)(a1 + 312) )
    goto LABEL_36;
  v28 = *(_QWORD *)(a4 + 8);
  v8 = v28;
  v26 = v28;
  v9 = *(_BYTE **)a4;
  v10 = (_BYTE *)(*(_QWORD *)a4 + v28);
  v11 = a5;
  if ( a5 )
  {
    if ( !(unsigned __int8)sub_1E5DD0B2720(*(_QWORD *)(a1 + 600), a4, a1 + 648) )
    {
      *(_WORD *)a2 = 256;
LABEL_6:
      *(_QWORD *)(a2 + 8) = 0;
      *(_QWORD *)(a2 + 16) = 0;
      return a2;
    }
    v8 = *(_QWORD *)(a1 + 664);
    v26 = v8;
    v9 = (_BYTE *)(a1 + 648);
    if ( *(_QWORD *)(a1 + 672) > 0xFu )
      v9 = *(_BYTE **)(a1 + 648);
    v10 = &v9[v8];
  }
  v27 = a1 + 120;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 120) )
LABEL_39:
    sub_1E5DD0A0268(5);
  v13 = (_DWORD *)(a1 + 196);
  v14 = *(_DWORD *)(a1 + 196);
  if ( v14 == 0x7FFFFFFF )
    goto LABEL_38;
  v29 = v8;
  if ( v8 > *(_QWORD *)(a1 + 112) - *(_QWORD *)(a1 + 96) )
  {
    if ( v8 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    sub_1E5DD0AC780(a1 + 96, (__int64 *)&v29);
  }
  sub_1E5DD0A02D0(a1 + 120);
  LOBYTE(v29) = 1;
  if ( v8 >= 0x8000 )
  {
    v17 = v8 >> 15;
    v18 = 0;
    if ( !v17 )
    {
LABEL_28:
      v8 = v26;
      v15 = v29;
      goto LABEL_29;
    }
    while ( 1 )
    {
      v27 = v18 + 1;
      v19 = v9 + 0x8000;
      if ( v18 + 1 == v17 )
        v19 = v10;
      v20 = 0;
      if ( !v18 )
        v20 = v30;
      if ( !(unsigned __int8)sub_1E5DD0AC830(a1, v20, v18 + 1 == v17, v9, v19, a5) )
        break;
      v21 = *(_QWORD *)(a6 + 56);
      if ( !v21
        || (v24 = v17,
            v25 = v18,
            (*(unsigned __int8 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v21 + 16LL))(v21, &v25, &v24)) )
      {
        v9 += 0x8000;
        v18 = v27;
        if ( v27 < v17 )
          continue;
      }
      goto LABEL_28;
    }
LABEL_36:
    *(_WORD *)a2 = 0;
    goto LABEL_6;
  }
  v15 = sub_1E5DD0AC830(a1, v30, 1, v9, v10, v11);
  v16 = *(_QWORD *)(a6 + 56);
  if ( v16 )
  {
    LODWORD(v29) = 1;
    v24 = 0;
    (*(void (__fastcall **)(__int64, int *, unsigned __int64 *))(*(_QWORD *)v16 + 16LL))(v16, &v24, &v29);
  }
LABEL_29:
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 120) )
    goto LABEL_39;
  v14 = *(_DWORD *)(a1 + 196);
  if ( v14 == 0x7FFFFFFF )
  {
    v13 = (_DWORD *)(a1 + 196);
LABEL_38:
    *v13 = v14 - 1;
    sub_1E5DD0A0268(6);
  }
  v22 = *(_QWORD *)(a1 + 96);
  v23 = *(_QWORD *)(a1 + 104);
  sub_1E5DD0A02D0(a1 + 120);
  if ( v22 != v23 )
  {
    sub_1E5DD0B1B20(a1, 1);
    if ( *(_BYTE *)(a1 + 33) )
    {
      if ( !sub_1E5DD0B0550(a1) )
        v15 = 0;
    }
  }
  *(_BYTE *)a2 = v15;
  *(_BYTE *)(a2 + 1) = 0;
  *(_QWORD *)(a2 + 8) = v28;
  *(_QWORD *)(a2 + 16) = v8;
  return a2;
}

