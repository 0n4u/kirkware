// RVA 0x229e0  size 1248 B  kind function
// class -
// symbol sub_1E5DCC229E0  category unclassified
// body is Hex-Rays output, unmodified: 000229e0.c
// RVA 0x229E0  EA 0x1E5DCC229E0  size 1248
// name sub_1E5DCC229E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC229E0(__int64 a1, __int64 *a2, __int64 **a3)
{
  __int64 *v7; // rcx
  int v8; // r8d
  __int128 v9; // xmm0
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // rcx
  __int64 v13; // r8
  __int128 v14; // xmm0
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 *v17; // rcx
  __int64 v18; // r8
  __int128 v19; // xmm0
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 *v22; // rcx
  int v23; // r8d
  __int128 v24; // xmm0
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 *v27; // rcx
  __int64 *v28; // rdx
  int v29; // r8d
  __int128 v30; // xmm1
  int v31; // r9d
  __int64 v32; // rax
  __int64 v33; // rdx
  char v34; // cl
  __int128 *v35; // r9
  unsigned __int64 v36; // rcx
  _BYTE *v37; // rdx
  __int64 *v38; // r14
  __int64 v39; // rbx
  __int64 v40; // rax
  char *v41; // rsi
  __int16 **v42; // rdx
  bool v43; // zf
  char *i; // rcx
  char v45; // al
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 *v48; // rdx
  __int64 *v49; // rdx
  __int128 v50; // [rsp+30h] [rbp-D0h] BYREF
  int v51; // [rsp+40h] [rbp-C0h]
  unsigned int v52; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v53[16]; // [rsp+58h] [rbp-A8h] BYREF
  __int16 *v54; // [rsp+68h] [rbp-98h] BYREF
  char *v55; // [rsp+70h] [rbp-90h]
  unsigned int *v56; // [rsp+78h] [rbp-88h]
  __int64 *v57; // [rsp+80h] [rbp-80h]
  _BYTE *v58; // [rsp+88h] [rbp-78h]
  __int128 *v59; // [rsp+90h] [rbp-70h]
  __int128 v60; // [rsp+A0h] [rbp-60h] BYREF
  int v61; // [rsp+B0h] [rbp-50h]
  _QWORD v62[2]; // [rsp+100h] [rbp+0h] BYREF
  char v63; // [rsp+120h] [rbp+20h] BYREF
  __int16 v64; // [rsp+138h] [rbp+38h] BYREF

  switch ( *(_BYTE *)a1 )
  {
    case 0:
      *a2 = **a3;
      return a2;
    case 1:
      sub_1E5DCC23F30(a3, a2, *(unsigned int *)(a1 + 8));
      return a2;
    case 2:
      v7 = a3[1];
      v8 = *(_DWORD *)(a1 + 8);
      v9 = *(_OWORD *)v7;
      v10 = (*a3)[3];
      v11 = **a3;
      v51 = *((_DWORD *)v7 + 4);
      v50 = v9;
      sub_1E5DCC26DB0((_DWORD)a2, v11, v8, (unsigned int)&v50, v10);
      return a2;
    case 3:
      v12 = a3[1];
      v13 = *(_QWORD *)(a1 + 8);
      v14 = *(_OWORD *)v12;
      v15 = (*a3)[3];
      v16 = **a3;
      v51 = *((_DWORD *)v12 + 4);
      v50 = v14;
      sub_1E5DCC27270((_DWORD)a2, v16, v13, (unsigned int)&v50, v15);
      return a2;
    case 4:
      v17 = a3[1];
      v18 = *(_QWORD *)(a1 + 8);
      v19 = *(_OWORD *)v17;
      v20 = (*a3)[3];
      v21 = **a3;
      v51 = *((_DWORD *)v17 + 4);
      v50 = v19;
      sub_1E5DCC27970((_DWORD)a2, v21, v18, (unsigned int)&v50, v20);
      return a2;
    case 5:
      v22 = a3[1];
      v23 = *(unsigned __int8 *)(a1 + 8);
      v24 = *(_OWORD *)v22;
      v25 = (*a3)[3];
      v26 = **a3;
      v51 = *((_DWORD *)v22 + 4);
      v50 = v24;
      sub_1E5DCC243C0((_DWORD)a2, v26, v23, (unsigned int)&v50, v25);
      return a2;
    case 6:
      v27 = a3[1];
      v28 = *a3;
      v29 = *(unsigned __int8 *)(a1 + 8);
      v63 = v29;
      v30 = *(_OWORD *)v27;
      v31 = *((_DWORD *)v27 + 4);
      v32 = v28[3];
      v33 = *v28;
      v34 = *((_DWORD *)v27 + 2);
      v60 = v30;
      v61 = v31;
      if ( !v34 || v34 == 99 )
      {
        *((_QWORD *)&v50 + 1) = 1;
        *(_QWORD *)&v50 = &v63;
        v35 = &v60;
LABEL_12:
        sub_1E5DCC25AB0(a2, v33, &v50, v35);
        return a2;
      }
      else
      {
        v51 = v31;
        v50 = v30;
        sub_1E5DCC25FF0((_DWORD)a2, v33, v29, (unsigned int)&v50, v32);
        return a2;
      }
    case 7:
      sub_1E5DCC24630((_DWORD)a2, **a3, a1, (unsigned int)a3[1], (*a3)[3]);
      return a2;
    case 8:
    case 9:
      sub_1E5DCC252B0((_DWORD)a2, **a3, a1, (unsigned int)a3[1], (*a3)[3]);
      return a2;
    case 0xA:
      v36 = *(_QWORD *)(a1 + 8);
      v37 = v62;
      v38 = a3[1];
      v39 = **a3;
      do
      {
        --v37;
        v40 = v36 & 0xF;
        v36 >>= 4;
        *v37 = a0123456789abcd[v40];
      }
      while ( v36 );
      v41 = (char *)((char *)v62 - v37);
      if ( (char *)v62 - v37 <= 16 )
      {
        memmove(v53, v37, (char *)v62 - v37);
        DWORD2(v50) = 0;
        v42 = (__int16 **)&v53[(_QWORD)v41];
        *(_QWORD *)&v50 = &v53[(_QWORD)v41];
      }
      else
      {
        DWORD2(v50) = 132;
        *(_QWORD *)&v50 = &v54;
        v42 = &v54;
      }
      v64 = 30768;
      v43 = *((_BYTE *)v38 + 8) == 80;
      v52 = (_DWORD)v42 - (unsigned int)v53 + 2;
      if ( v43 )
      {
        HIBYTE(v64) = 88;
        for ( i = v53; i != (char *)v42; ++i )
        {
          v45 = *i;
          if ( *i >= 97 && v45 <= 122 )
            *i = v45 - 32;
        }
      }
      if ( !*((_BYTE *)v38 + 13) || *((_BYTE *)v38 + 9) )
      {
        v63 = 0;
        v54 = &v64;
        v57 = v38;
        v55 = &v63;
        v56 = &v52;
        v58 = v53;
        v59 = &v50;
        sub_1E5DCC281D0((_DWORD)a2, v39, (_DWORD)v42 - (unsigned int)v53 + 2, (_DWORD)v38);
      }
      else
      {
        v63 = 1;
        v54 = &v64;
        v57 = v38;
        v55 = &v63;
        v56 = &v52;
        v58 = v53;
        v59 = &v50;
        sub_1E5DCC259B0(&v54, a2, v39);
      }
      return a2;
    case 0xB:
      v46 = *(_QWORD *)(a1 + 8);
      v47 = -1;
      v48 = *a3;
      do
        ++v47;
      while ( *(_BYTE *)(v46 + v47) );
      v35 = (__int128 *)a3[1];
      v33 = *v48;
      *(_QWORD *)&v50 = v46;
      *((_QWORD *)&v50 + 1) = v47;
      goto LABEL_12;
    case 0xC:
      v49 = *a3;
      v35 = (__int128 *)a3[1];
      v33 = *v49;
      v50 = *(_OWORD *)(a1 + 8);
      goto LABEL_12;
    case 0xD:
      sub_1E5DCC240B0(a1, a2, a1, a3);
    default:
      invalid_parameter_noinfo_noreturn();
  }
}

