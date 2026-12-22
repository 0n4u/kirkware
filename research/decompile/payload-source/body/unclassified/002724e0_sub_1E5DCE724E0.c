// RVA 0x2724e0  size 796 B  kind function
// class -
// symbol sub_1E5DCE724E0  category unclassified
// body is Hex-Rays output, unmodified: 002724e0.c
// RVA 0x2724E0  EA 0x1E5DCE724E0  size 796
// name sub_1E5DCE724E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE724E0(_QWORD *a1)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int8 *v7; // rsi
  unsigned __int8 *v8; // rdi
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // r8
  _QWORD *v11; // r9
  char v12; // cl
  int v13; // eax
  int v14; // eax
  bool v15; // bl
  __int64 v16; // rax
  _BYTE v17[16]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v18[28]; // [rsp+40h] [rbp-29h] BYREF
  int v19; // [rsp+5Ch] [rbp-Dh]
  int v20; // [rsp+60h] [rbp-9h]
  char v21; // [rsp+64h] [rbp-5h]
  _BYTE v22[24]; // [rsp+68h] [rbp-1h] BYREF
  __int128 v23; // [rsp+80h] [rbp+17h] BYREF
  __int64 v24; // [rsp+90h] [rbp+27h]
  __int64 v25; // [rsp+98h] [rbp+2Fh]
  __int128 v26; // [rsp+A0h] [rbp+37h]
  __int64 v27; // [rsp+B0h] [rbp+47h]
  __int64 v28; // [rsp+B8h] [rbp+4Fh]

  v2 = a1[16] + 1LL;
  a1[16] = v2;
  if ( v2 == a1[15] )
  {
    v26 = 0;
    v3 = operator_new(0x80u);
    *(_QWORD *)&v26 = v3;
    v27 = 115;
    v28 = 127;
    strcpy(
      (char *)v3,
      "Character set declaration starting with [ terminated prematurely - either no ] was found or the set had no content.");
    v4 = a1[16] - a1[14];
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v5 = operator_new(0x80u);
    *(_QWORD *)&v23 = v5;
    v24 = 115;
    v25 = 127;
    *(_OWORD *)v5 = *(_OWORD *)v3;
    *(_OWORD *)(v5 + 16) = *(_OWORD *)(v3 + 16);
    *(_OWORD *)(v5 + 32) = *(_OWORD *)(v3 + 32);
    *(_OWORD *)(v5 + 48) = *(_OWORD *)(v3 + 48);
    *(_OWORD *)(v5 + 64) = *(_OWORD *)(v3 + 64);
    *(_OWORD *)(v5 + 80) = *(_OWORD *)(v3 + 80);
    *(_OWORD *)(v5 + 96) = *(_OWORD *)(v3 + 96);
    *(_DWORD *)(v5 + 112) = *(_DWORD *)(v3 + 112);
    sub_1E5DCE6FF70(a1, 7, v4, (void **)&v23, v4);
    operator_delete((LPVOID)v3);
    return 0;
  }
  sub_1E5DCE78940(v17);
  v7 = (unsigned __int8 *)a1[16];
  v8 = v7;
  v9 = (unsigned __int8 *)a1[15];
  v10 = v7;
  if ( v7 == v9 )
  {
LABEL_17:
    v15 = v10 != v9;
    goto LABEL_18;
  }
  while ( 1 )
  {
    v11 = (_QWORD *)a1[1];
    if ( *(_BYTE *)(*v10 + *v11 + 4LL) == 4 )
    {
      if ( v10 == v7 )
      {
        v18[24] = 1;
        v8 = v10 + 1;
        a1[16] = v10 + 1;
        goto LABEL_16;
      }
      goto LABEL_15;
    }
    if ( *(_BYTE *)(*v10 + *v11 + 4LL) == 9 )
    {
      if ( !(unsigned __int8)sub_1E5DCE74890(a1, v17) )
        goto LABEL_23;
      goto LABEL_16;
    }
    if ( *(_BYTE *)(*v10 + *v11 + 4LL) == 10 )
      break;
    if ( *(_BYTE *)(*v10 + *v11 + 4LL) != 12 )
      goto LABEL_15;
    a1[16] = v10 + 1;
    v12 = *(_BYTE *)(v10[1] + *v11 + 4LL);
    if ( v12 == 22 )
    {
      v13 = sub_1E5DCE73B60(v11, v10 + 1, v10 + 2);
      if ( !v13 )
        goto LABEL_14;
      v19 |= v13;
      v21 = 0;
      ++a1[16];
    }
    else
    {
      if ( v12 != 23 || (v14 = sub_1E5DCE73B60(v11, v10 + 1, v10 + 2)) == 0 )
      {
LABEL_14:
        --a1[16];
LABEL_15:
        sub_1E5DCE74660(a1, v17);
        goto LABEL_16;
      }
      v20 |= v14;
      v21 = 0;
      ++a1[16];
    }
LABEL_16:
    v10 = (unsigned __int8 *)a1[16];
    v9 = (unsigned __int8 *)a1[15];
    if ( v10 == v9 )
      goto LABEL_17;
  }
  if ( v10 == v8 )
    goto LABEL_15;
  a1[16] = v10 + 1;
  if ( v18[25] )
    v16 = sub_1E5DCE79E60(a1, v17, 0);
  else
    v16 = sub_1E5DCE79540(a1, v17);
  if ( v16 )
  {
LABEL_23:
    v15 = 1;
    goto LABEL_18;
  }
  sub_1E5DCE6E650((__int64)a1, 4u, a1[16] - a1[14]);
  v15 = 0;
LABEL_18:
  sub_1E5DCE788E0(v22);
  sub_1E5DCE22F30((__int64)v18);
  sub_1E5DCE788E0(v17);
  return v15;
}

