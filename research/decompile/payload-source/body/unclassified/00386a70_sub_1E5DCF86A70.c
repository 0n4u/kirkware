// RVA 0x386a70  size 1594 B  kind function
// class -
// symbol sub_1E5DCF86A70  category unclassified
// body is Hex-Rays output, unmodified: 00386a70.c
// RVA 0x386A70  EA 0x1E5DCF86A70  size 1594
// name sub_1E5DCF86A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF86A70(__int64 a1, __int64 a2, _QWORD *a3, unsigned int a4, int a5)
{
  int v5; // r15d
  _QWORD *v6; // r13
  __int64 v8; // r8
  __int64 v9; // r14
  __int64 v10; // r12
  __int64 v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rdi
  int v16; // eax
  unsigned int v17; // ecx
  __int64 v18; // rax
  _QWORD *v19; // rbx
  unsigned int v20; // edx
  __int64 v21; // rax
  __int64 v22; // r12
  __int64 v23; // r13
  __int64 v24; // r15
  int v25; // edx
  _QWORD *v26; // rax
  __int64 (__fastcall *v27)(__int64, _QWORD); // rax
  void (__fastcall *v28)(__int64, _QWORD); // rax
  __int64 v29; // rcx
  __int64 v30; // rbx
  void (__fastcall *v31)(__int64, __int128 *, unsigned __int64); // rax
  __int64 (__fastcall *v32)(__int64, __int64); // rax
  __int64 result; // rax
  unsigned int v34; // r15d
  char v35; // cl
  __int64 v36; // rcx
  char v37; // al
  __int128 v38; // xmm0
  int v39; // ebx
  __int64 (__fastcall *v40)(_QWORD, __int64, __int64, __int64); // rax
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r11
  int v44; // r9d
  signed int v45; // r8d
  int v46; // r10d
  int v47; // ebx
  int v48; // r13d
  signed int v49; // eax
  signed int v50; // edx
  signed int v51; // ecx
  int v52; // eax
  int v53; // edx
  int v54; // r8d
  unsigned int v55; // ecx
  int v56; // eax
  int v57; // edx
  int v58; // eax
  int v59; // edx
  int v60; // eax
  bool v61; // zf
  __int64 v62; // r13
  int v63; // edx
  int v64; // edx
  int v65; // r9d
  unsigned int v66; // r8d
  int v67; // ecx
  unsigned int v68; // edx
  int v69; // ecx
  unsigned int v70; // ecx
  __int64 v71; // rax
  unsigned int *v72; // rbx
  int v73; // eax
  unsigned int v74; // [rsp+20h] [rbp-61h] BYREF
  _QWORD *v75; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v76; // [rsp+30h] [rbp-51h]
  __int64 v77; // [rsp+38h] [rbp-49h]
  __int64 v78; // [rsp+40h] [rbp-41h]
  __int64 v79; // [rsp+48h] [rbp-39h]
  __int128 v80; // [rsp+50h] [rbp-31h] BYREF
  __int128 v81; // [rsp+60h] [rbp-21h]
  __int64 v82; // [rsp+70h] [rbp-11h]
  __int64 v83; // [rsp+78h] [rbp-9h]
  __int128 v84; // [rsp+80h] [rbp-1h] BYREF

  v5 = a5;
  v6 = a3;
  v83 = a2;
  v75 = a3;
  v8 = a3[16];
  v9 = v6[15];
  v10 = *(_QWORD *)(a1 + 16);
  v76 = a4;
  v12 = *(_QWORD *)(v8 + 56);
  *(_QWORD *)&v84 = *(_QWORD *)(v9 + 240);
  v13 = (a5 >> 16) & 0xF;
  v77 = v10;
  v14 = *(_QWORD *)v84;
  v80 = 0;
  v78 = v14;
  v81 = 0;
  if ( !*(_DWORD *)(v12 + 16) || *(_DWORD *)(v12 + 8) != v13 )
  {
    *(_DWORD *)(v12 + 8) = v13;
    *(_OWORD *)(v12 + 12) = *(_OWORD *)(v8 + 24);
    *(_QWORD *)(v12 + 28) = *(_QWORD *)(v8 + 40);
    *(_DWORD *)(v12 + 36) = *(_DWORD *)(v8 + 48);
  }
  v15 = 0;
  *(_QWORD *)&v80 = v6;
  DWORD2(v80) = *(_DWORD *)(v12 + 16);
  LODWORD(v81) = 0;
  v16 = *(_DWORD *)(v12 + 20);
  v17 = 0;
  HIDWORD(v80) = v16;
  *(_QWORD *)a1 = v6;
  v18 = v6[23];
  DWORD1(v81) = 0;
  *((_QWORD *)&v81 + 1) = v13;
  *(_QWORD *)(a1 + 8) = v18;
  if ( v18 || (v17 = sub_1E5DCF82570((__int64)v6, (__int64 *)(a1 + 8), a2)) != 0 )
  {
    if ( v17 )
      return v17;
  }
  else
  {
    v6[23] = *(_QWORD *)(a1 + 8);
    v6[24] = sub_1E5DCF824B0;
  }
  v19 = *(_QWORD **)(a1 + 8);
  v20 = 0;
  v74 = 0;
  if ( v76 < *((_DWORD *)v19 + 2) )
  {
    v21 = v19[2];
    v79 = 2LL * v76;
    v22 = *(_WORD *)(v79 + v21) & 0x3FFF;
    v23 = (__int64)*(&off_1E5DD195B40 + v22);
    v15 = v19[v22 + 4];
    v24 = (__int64)*(&off_1E5DD1947A0 + *(int *)(v23 + 4));
    if ( !v15 )
    {
      while ( 1 )
      {
        v25 = *(_DWORD *)(v24 + 8);
        v82 = *(_QWORD *)(*v19 + 152LL);
        v26 = sub_1E5DCF7CC10(v82, v25, (int *)&v74);
        v20 = v74;
        v15 = (__int64)v26;
        if ( v74 )
          break;
        *v26 = v23;
        v26[6] = v19;
        v27 = *(__int64 (__fastcall **)(__int64, _QWORD))(v24 + 16);
        if ( !v27 )
        {
          v20 = v74;
LABEL_20:
          v19[v22 + 4] = v15;
          break;
        }
        v74 = v27(v15, *v19);
        v20 = v74;
        if ( !v74 )
          goto LABEL_20;
        v28 = *(void (__fastcall **)(__int64, _QWORD))(v24 + 32);
        if ( v28 )
          v28(v15, v74);
        sub_1E5DCF7CD10(v82, v15);
        v20 = v74;
        v15 = 0;
        if ( v74 == -1 )
        {
          v20 = 0;
          v29 = *(_WORD *)(v19[2] + v79) & 0x3FFF;
          v74 = 0;
          v22 = (unsigned int)v29;
          v23 = (__int64)*(&off_1E5DD195B40 + v29);
          v15 = v19[v29 + 4];
          v24 = (__int64)*(&off_1E5DD1947A0 + *(int *)(v23 + 4));
          if ( !v15 )
            continue;
        }
        break;
      }
    }
    v6 = v75;
    v10 = v77;
    v5 = a5;
  }
  else
  {
    v20 = 6;
    v74 = 6;
  }
  if ( v20 )
    return v20;
  v30 = (__int64)*(&off_1E5DD1947A0 + *(int *)(*(_QWORD *)v15 + 4LL));
  *(_QWORD *)(a1 + 24) = v15;
  v79 = v30;
  v31 = *(void (__fastcall **)(__int64, __int128 *, unsigned __int64))(v30 + 24);
  if ( v31 )
  {
    v31(v15, &v80, 0x1E5DCC00000uLL);
  }
  else
  {
    *(_OWORD *)(v15 + 8) = v80;
    *(_OWORD *)(v15 + 24) = v81;
  }
  v32 = *(__int64 (__fastcall **)(__int64, __int64))(v30 + 48);
  if ( !v32 || (result = v32(v10, v15), !(_DWORD)result) )
  {
    result = sub_1E5DCF767A0((__int64)v6, v76, v5 & 0xFFFFD7FA | 0x2801);
    v34 = result;
    if ( !(_DWORD)result )
    {
      if ( DWORD2(v81) == 1 )
      {
        v35 = *(_BYTE *)(v6[26] + 88LL);
        if ( !v35 || v35 < 0 && *(_BYTE *)(v83 + 32) == (_BYTE)result )
          sub_1E5DCF86890(a1, (__int64)v6, v15);
      }
      v36 = v84;
      v37 = *(_BYTE *)(v84 + 12);
      *(_BYTE *)(a1 + 32) = v37;
      if ( v37 )
      {
        v38 = *(_OWORD *)(v36 + 16);
        *(_OWORD *)(a1 + 36) = v38;
        *(_QWORD *)(a1 + 52) = *(_QWORD *)(v36 + 32);
        v84 = v38;
        if ( !(unsigned int)sub_1E5DCF771B0((int *)&v84) )
          sub_1E5DCF7AEE0((int *)(a1 + 52), (int *)&v84);
      }
      if ( *(_DWORD *)(v9 + 96) == 1869968492 )
      {
        if ( *(_BYTE *)(a1 + 32) )
          sub_1E5DCF78900(v9 + 152, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56));
        *(_DWORD *)(a1 + 60) = *(_DWORD *)(v10 + 12);
        *(_DWORD *)(a1 + 64) = *(_DWORD *)(v10 + 20);
        v39 = *(_DWORD *)(v10 + 12);
        *(_DWORD *)(a1 + 68) = v39 + sub_1E5DCF77760(*(_DWORD *)(v9 + 64), *(_DWORD *)(v10 + 8));
        *(_DWORD *)(a1 + 72) = *(_DWORD *)(v10 + 20);
        if ( *(_WORD *)(v9 + 154) )
        {
          v40 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(v79 + 56);
          if ( v40 )
          {
            result = v40(v76, v10, v78 + 24, v15);
            v34 = result;
            if ( (_DWORD)result )
              return result;
          }
          if ( DWORD2(v81) == 1
            || (v41 = *(unsigned int *)(v10 + 72), (unsigned int)v41 <= 1)
            || (*(_BYTE *)(v10 + 4456) & 4) != 0 )
          {
            v53 = *(_DWORD *)(a1 + 60);
            v54 = *(_DWORD *)(a1 + 68);
            v55 = (v53 + 32) & 0xFFFFFFC0;
            *(_DWORD *)(a1 + 60) = v55;
            *(_DWORD *)(a1 + 68) = (v54 + 32) & 0xFFFFFFC0;
            *(_DWORD *)(v9 + 220) = v55 - v53;
            v52 = *(_DWORD *)(a1 + 68) - v54;
          }
          else
          {
            v42 = *(_QWORD *)(v10 + 80);
            v43 = v42 + 72 * v41;
            v44 = *(_DWORD *)(a1 + 68) - *(_DWORD *)(v43 - 68);
            v45 = *(_DWORD *)(v42 + 8);
            v46 = *(_DWORD *)(v42 + 4);
            v47 = v45 - v46 - 8;
            if ( v46 >= 24 )
              v47 = *(_DWORD *)(v42 + 8) - v46;
            v48 = v44 + *(_DWORD *)(v43 - 64) + 8;
            if ( v44 >= 24 )
              v48 = v44 + *(_DWORD *)(v43 - 64);
            v49 = (v47 + 32) & 0xFFFFFFC0;
            *(_DWORD *)(a1 + 60) = v49;
            v50 = (v48 + 32) & 0xFFFFFFC0;
            v51 = v49;
            *(_DWORD *)(a1 + 68) = v50;
            if ( v49 >= v45 && v46 > 0 )
            {
              v51 = v49 - 64;
              *(_DWORD *)(a1 + 60) = v49 - 64;
            }
            if ( v50 <= *(_DWORD *)(v43 - 64) && v44 > 0 )
              *(_DWORD *)(a1 + 68) = v50 + 64;
            *(_DWORD *)(v9 + 220) = v51 - v47;
            v52 = *(_DWORD *)(a1 + 68) - v48;
          }
          *(_DWORD *)(v9 + 224) = v52;
        }
      }
      else
      {
        v34 = 7;
      }
      v56 = *(_DWORD *)(v9 + 72) - *(_DWORD *)(v9 + 60);
      v57 = *(_DWORD *)(v15 + 16);
      LODWORD(v75) = *(_DWORD *)(v9 + 68) - *(_DWORD *)(v9 + 56);
      HIDWORD(v75) = v56;
      v58 = sub_1E5DCF77760((int)v75, v57);
      v59 = *(_DWORD *)(v15 + 20);
      LODWORD(v75) = v58;
      v60 = sub_1E5DCF77760(SHIDWORD(v75), v59);
      v61 = *(_BYTE *)(a1 + 32) == 0;
      v62 = v78;
      HIDWORD(v75) = v60;
      if ( !v61 )
      {
        sub_1E5DCF78810(v78 + 24, (int *)(a1 + 36));
        sub_1E5DCF7AEE0((int *)&v75, (int *)(a1 + 36));
      }
      v63 = *(_DWORD *)(a1 + 60);
      if ( v63 )
        sub_1E5DCF78900(v62 + 24, -v63, 0);
      sub_1E5DCF78580(v62 + 24, &v84);
      v64 = HIDWORD(v84);
      v65 = v84 & 0xFFFFFFC0;
      DWORD2(v84) = (DWORD2(v84) + 63) & 0xFFFFFFC0;
      v66 = DWORD1(v84) & 0xFFFFFFC0;
      v67 = DWORD2(v84) - (v84 & 0xFFFFFFC0);
      *(_DWORD *)(v9 + 56) = v84 & 0xFFFFFFC0;
      *(_DWORD *)(v9 + 48) = v67;
      v68 = (v64 + 63) & 0xFFFFFFC0;
      v69 = v65 + (_DWORD)v75;
      *(_DWORD *)(v9 + 60) = v68;
      LODWORD(v84) = v65;
      *(_DWORD *)(v9 + 68) = v69 & 0xFFFFFFC0;
      v70 = v68 + HIDWORD(v75);
      *(_DWORD *)(v9 + 52) = v68 - v66;
      DWORD1(v84) = v66;
      *(_DWORD *)(v9 + 72) = v70 & 0xFFFFFFC0;
      HIDWORD(v84) = v68;
      if ( DWORD2(v81) != 1
        && ((*(_BYTE *)(*(_QWORD *)(v9 + 8) + 8LL) & 4) != 0
         || (v71 = *(_QWORD *)(a1 + 8), v76 < *(_DWORD *)(v71 + 8))
         && *(__int16 *)(*(_QWORD *)(v71 + 16) + 2LL * v76) < 0
         && *(_BYTE *)(v15 + 40)) )
      {
        v72 = (unsigned int *)(v9 + 64);
        *(_DWORD *)(v9 + 64) = sub_1E5DCF77760(*(_DWORD *)(v9 + 64), *(_DWORD *)(v15 + 16));
        *(_QWORD *)(v9 + 220) = 0;
      }
      else
      {
        v72 = (unsigned int *)(v9 + 64);
        if ( *(_DWORD *)(v9 + 64) )
          *v72 = *(_DWORD *)(a1 + 68) - *(_DWORD *)(a1 + 60);
      }
      v73 = sub_1E5DCF77760(*(_DWORD *)(v9 + 76), *(_DWORD *)(v15 + 20));
      *(_DWORD *)(v9 + 96) = 1869968492;
      *v72 = (*v72 + 32) & 0xFFFFFFC0;
      *(_DWORD *)(v9 + 76) = (v73 + 32) & 0xFFFFFFC0;
      return v34;
    }
  }
  return result;
}

