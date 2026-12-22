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
  __int64 v13; // r8
  __int64 v14; // r9
  _DWORD *v15; // rax
  int v16; // ecx
  _QWORD *v17; // rcx
  char v18; // r12
  __int64 v19; // rcx
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // r15
  _BYTE *v22; // rax
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // [rsp+20h] [rbp-78h]
  int v28; // [rsp+30h] [rbp-68h] BYREF
  int v29; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v30; // [rsp+40h] [rbp-58h]
  unsigned __int64 v31; // [rsp+48h] [rbp-50h]
  unsigned __int64 v32; // [rsp+50h] [rbp-48h]
  unsigned __int64 v33; // [rsp+A0h] [rbp+8h] BYREF
  int v34; // [rsp+B0h] [rbp+18h]

  v34 = a3;
  if ( *(_DWORD *)(a1 + 312) != 3 && *(_DWORD *)(a1 + 312) )
    goto LABEL_36;
  v32 = *(_QWORD *)(a4 + 8);
  v8 = v32;
  v30 = v32;
  v9 = *(_BYTE **)a4;
  v10 = (_BYTE *)(*(_QWORD *)a4 + v32);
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
    v30 = v8;
    v9 = (_BYTE *)(a1 + 648);
    if ( *(_QWORD *)(a1 + 672) > 0xFu )
      v9 = *(_BYTE **)(a1 + 648);
    v10 = &v9[v8];
  }
  v31 = a1 + 120;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 120) )
LABEL_39:
    sub_1E5DD0A0268(5);
  v15 = (_DWORD *)(a1 + 196);
  v16 = *(_DWORD *)(a1 + 196);
  if ( v16 == 0x7FFFFFFF )
    goto LABEL_38;
  v33 = v8;
  v17 = (_QWORD *)(a1 + 96);
  if ( v8 > *(_QWORD *)(a1 + 112) - *(_QWORD *)(a1 + 96) )
  {
    if ( v8 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50(v17);
    sub_1E5DD0AC780(v17, &v33, v13, v14, v27);
  }
  sub_1E5DD0A02D0(a1 + 120);
  LOBYTE(v33) = 1;
  if ( v8 >= 0x8000 )
  {
    v20 = v8 >> 15;
    v21 = 0;
    if ( !v20 )
    {
LABEL_28:
      v8 = v30;
      v18 = v33;
      goto LABEL_29;
    }
    while ( 1 )
    {
      v31 = v21 + 1;
      v22 = v9 + 0x8000;
      if ( v21 + 1 == v20 )
        v22 = v10;
      v23 = 0;
      if ( !v21 )
        v23 = v34;
      if ( !(unsigned __int8)sub_1E5DD0AC830(a1, v23, v21 + 1 == v20, v9, v22, a5) )
        break;
      v24 = *(_QWORD *)(a6 + 56);
      if ( !v24
        || (v28 = v20,
            v29 = v21,
            (*(unsigned __int8 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v24 + 16LL))(v24, &v29, &v28)) )
      {
        v9 += 0x8000;
        v21 = v31;
        if ( v31 < v20 )
          continue;
      }
      goto LABEL_28;
    }
LABEL_36:
    *(_WORD *)a2 = 0;
    goto LABEL_6;
  }
  v18 = sub_1E5DD0AC830(a1, v34, 1, v9, v10, v11);
  v19 = *(_QWORD *)(a6 + 56);
  if ( v19 )
  {
    LODWORD(v33) = 1;
    v28 = 0;
    (*(void (__fastcall **)(__int64, int *, unsigned __int64 *))(*(_QWORD *)v19 + 16LL))(v19, &v28, &v33);
  }
LABEL_29:
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 120) )
    goto LABEL_39;
  v16 = *(_DWORD *)(a1 + 196);
  if ( v16 == 0x7FFFFFFF )
  {
    v15 = (_DWORD *)(a1 + 196);
LABEL_38:
    *v15 = v16 - 1;
    sub_1E5DD0A0268(6);
  }
  v25 = *(_QWORD *)(a1 + 96);
  v26 = *(_QWORD *)(a1 + 104);
  sub_1E5DD0A02D0(a1 + 120);
  if ( v25 != v26 )
  {
    sub_1E5DD0B1B20(a1, 1);
    if ( *(_BYTE *)(a1 + 33) )
    {
      if ( !sub_1E5DD0B0550(a1) )
        v18 = 0;
    }
  }
  *(_BYTE *)a2 = v18;
  *(_BYTE *)(a2 + 1) = 0;
  *(_QWORD *)(a2 + 8) = v32;
  *(_QWORD *)(a2 + 16) = v8;
  return a2;
}

