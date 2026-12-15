// RVA 0x37d080  size 2703 B  kind function
// class -
// symbol sub_1E5DCF7D080  category unclassified
// body is Hex-Rays output, unmodified: 0037d080.c
// RVA 0x37D080  EA 0x1E5DCF7D080  size 2703
// name sub_1E5DCF7D080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7D080(__int64 *a1, __int64 a2, int a3, __int64 *a4, unsigned __int8 a5)
{
  _QWORD *v5; // rsi
  __int64 *v8; // r13
  int v9; // r15d
  bool v11; // r12
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rdi
  __int64 v16; // rdi
  int v17; // r8d
  _BYTE **v18; // rcx
  _BYTE *v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 *v22; // rsi
  __int64 v23; // rcx
  int v24; // r12d
  __int64 (__fastcall *v25)(__int64, _QWORD, _QWORD, _QWORD); // rax
  int v26; // eax
  void (__fastcall *v27)(__int64); // rax
  BOOL v28; // esi
  __int64 v29; // rbx
  bool v30; // zf
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // rdi
  _QWORD *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  size_t v39; // r14
  int v40; // eax
  __int64 v41; // r13
  __int64 v42; // rax
  __int64 v43; // rax
  _QWORD *v44; // r12
  int v45; // r14d
  _DWORD **v46; // rax
  __int64 v47; // rax
  unsigned __int64 v48; // rax
  __int64 (__fastcall *v49)(_QWORD *); // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // r14
  int v53; // esi
  __int64 *v54; // r15
  size_t v55; // r12
  __int64 *v56; // rax
  _QWORD *v57; // r12
  __int64 (__fastcall *v58)(__int64, __int64); // rax
  __int64 v59; // rax
  __int64 *v60; // rdx
  __int16 v61; // ax
  int v62; // r9d
  __int64 v63; // r10
  __int64 v64; // rax
  __int16 v65; // cx
  int v66; // edx
  int v67; // r8d
  __int64 v68; // rax
  __int64 (__fastcall *v69)(__int64 *); // rax
  __int64 v70; // rcx
  _QWORD *v71; // rsi
  __int64 v72; // r14
  __int64 *v73; // rdx
  __int64 v74; // rcx
  _QWORD *v75; // rax
  __int64 v76; // r8
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 *v79; // rsi
  __int64 (__fastcall *v80)(__int64, _QWORD, _QWORD, _QWORD); // rax
  int v81; // eax
  unsigned int v82; // esi
  __int64 (__fastcall *v83)(__int64, _QWORD, char *, __int64); // rax
  void (__fastcall *v84)(__int64); // rax
  void (__fastcall *v85)(__int64, __int64); // rax
  __int64 v86; // rsi
  int v87; // [rsp+20h] [rbp-E0h]
  __int64 *v88; // [rsp+28h] [rbp-D8h]
  bool v89; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v90; // [rsp+48h] [rbp-B8h]
  __int64 *v91; // [rsp+50h] [rbp-B0h]
  __int64 v92; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v93; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v94; // [rsp+68h] [rbp-98h]
  _QWORD *v95; // [rsp+70h] [rbp-90h]
  unsigned __int64 v96; // [rsp+78h] [rbp-88h]
  char v97; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int8 v98; // [rsp+81h] [rbp-7Fh]
  _BYTE v99[81]; // [rsp+82h] [rbp-7Eh]
  unsigned __int8 v100; // [rsp+D3h] [rbp-2Dh]
  unsigned __int8 v101; // [rsp+D4h] [rbp-2Ch]
  unsigned __int8 v102; // [rsp+D5h] [rbp-2Bh]
  unsigned __int8 v103; // [rsp+D6h] [rbp-2Ah]

  v5 = nullptr;
  v91 = a4;
  v90 = a1;
  v95 = nullptr;
  v94 = 0;
  v93 = 0;
  v8 = a1;
  v92 = 0;
  if ( a3 <= 0 )
    v9 = -(-a3 & 0x7FFFFFFF);
  else
    v9 = a3 & 0x7FFFFFFF;
  if ( !a2 )
    return 6;
  v11 = (*(_BYTE *)a2 & 2) != 0 && *(_QWORD *)(a2 + 32);
  v89 = v11;
  v12 = sub_1E5DCF7A180(a1, a2, &v93);
  v13 = a5;
  v14 = v12;
  if ( !v12 )
  {
    if ( !a4 && v9 >= 0 )
    {
      v15 = v93;
      v14 = 6;
LABEL_193:
      if ( v15 )
      {
        v85 = *(void (__fastcall **)(__int64, __int64))(v15 + 40);
        v86 = *(_QWORD *)(v15 + 48);
        if ( v85 )
          v85(v15, v13);
        if ( !v11 )
          (*(void (__fastcall **)(__int64, __int64))(v86 + 16))(v86, v15);
      }
      v16 = v94;
LABEL_199:
      v77 = v92;
      if ( v92 )
      {
        v76 = (__int64)v95;
        v78 = v16;
LABEL_201:
        sub_1E5DCF7B9A0(v78, v77, v76);
      }
      return v14;
    }
    v16 = *v8;
    v17 = *(_DWORD *)a2;
    v94 = *v8;
    if ( (v17 & 8) != 0 )
    {
      v18 = *(_BYTE ***)(a2 + 40);
      if ( v18 )
      {
        v19 = *v18;
        v95 = *(_QWORD **)(a2 + 40);
        if ( (*v19 & 1) == 0 )
        {
          v15 = v93;
          v14 = 32;
          goto LABEL_193;
        }
        v20 = 0;
        v21 = 0;
        if ( (v17 & 0x10) != 0 )
        {
          v20 = *(_DWORD *)(a2 + 48);
          v21 = *(_QWORD *)(a2 + 56);
        }
        v14 = sub_1E5DCF7E370((_DWORD)v18, (unsigned int)&v93, (unsigned int)&v89, v9, v20, v21, (__int64)&v92);
        if ( v14 )
        {
          v11 = v89;
          v15 = v93;
          goto LABEL_193;
        }
LABEL_45:
        v31 = (*(__int64 (__fastcall **)(__int64, __int64))(v16 + 8))(v16, 24);
        v32 = (_QWORD *)v31;
        if ( !v31 )
        {
          v14 = 64;
          goto LABEL_199;
        }
        v33 = v92;
        v14 = 0;
        *(_QWORD *)(v31 + 16) = v92;
        v34 = (_QWORD *)(*(_QWORD *)(v33 + 144) + 32LL);
        if ( *(_QWORD *)(v33 + 144) != -32 )
        {
          v35 = *(_QWORD *)(*(_QWORD *)(v33 + 144) + 40LL);
          v32[1] = 0;
          *v32 = v35;
          if ( v35 )
            *(_QWORD *)(v35 + 8) = v32;
          else
            *v34 = v32;
          v34[1] = v32;
        }
        if ( v9 < 0 )
          goto LABEL_96;
        v36 = *(_QWORD *)(v33 + 144);
        if ( !v36 )
        {
          v14 = 6;
          goto LABEL_126;
        }
        v37 = *(_QWORD *)(v36 + 16);
        v38 = *(_QWORD *)(v36 + 24);
        v92 = v37;
        v39 = *(int *)(v38 + 64);
        v40 = 0;
        if ( (int)v39 <= 0 )
        {
          if ( (v39 & 0x80000000) != 0LL )
          {
            v14 = 6;
            goto LABEL_126;
          }
        }
        else
        {
          v5 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v37 + 8))(v37, (unsigned int)v39);
          v40 = 64;
          if ( v5 )
          {
            memset(v5, 0, v39);
            goto LABEL_61;
          }
        }
        if ( v40 )
        {
          v14 = v40;
          goto LABEL_126;
        }
LABEL_61:
        v5[1] = v33;
        v96 = *(_QWORD *)(v33 + 144);
        v41 = *(_QWORD *)(v96 + 16);
        v42 = *(_QWORD *)(v96 + 8);
        v95 = *(_QWORD **)(v96 + 24);
        *v5 = v42;
        v43 = (*(__int64 (__fastcall **)(__int64, __int64))(v41 + 8))(v41, 56);
        v44 = (_QWORD *)v43;
        if ( !v43 )
        {
          v45 = 64;
LABEL_77:
          sub_1E5DCF7BF30(v5);
          (*(void (__fastcall **)(__int64, _QWORD *))(v92 + 16))(v92, v5);
          v14 = v45;
          goto LABEL_126;
        }
        *(_OWORD *)v43 = 0;
        *(_OWORD *)(v43 + 16) = 0;
        v45 = 0;
        *(_OWORD *)(v43 + 32) = 0;
        *(_QWORD *)(v43 + 48) = 0;
        v46 = (_DWORD **)v96;
        v5[30] = v44;
        if ( (**v46 & 0x200) != 0
          || ((v47 = (*(__int64 (__fastcall **)(__int64, __int64))(v41 + 8))(v41, 176), (v96 = v47) != 0)
            ? (memset((void *)(v47 + 8), 0, 0xA8u), v48 = v96, *(_QWORD *)v96 = v41, *v44 = v48)
            : (v45 = 64),
              !v45) )
        {
          v49 = (__int64 (__fastcall *)(_QWORD *))v95[13];
          if ( v49 )
            v45 = v49(v5);
        }
        if ( (*(_DWORD *)(v5[1] + 8LL) & 0x10000) != 0 )
        {
          v50 = (*(__int64 (__fastcall **)(__int64, __int64))(v41 + 8))(v41, 72);
          if ( !v50 )
          {
            v45 = 64;
            goto LABEL_77;
          }
          *(_OWORD *)v50 = 0;
          *(_OWORD *)(v50 + 16) = 0;
          *(_OWORD *)(v50 + 32) = 0;
          *(_OWORD *)(v50 + 48) = 0;
          *(_QWORD *)(v50 + 64) = 0;
          v5[29] = v50;
        }
        else if ( v45 )
        {
          goto LABEL_77;
        }
        v5[2] = *(_QWORD *)(v33 + 120);
        *(_QWORD *)(v33 + 120) = v5;
        v51 = *(_QWORD *)(v33 + 144);
        if ( !v51 )
        {
          v14 = 34;
          goto LABEL_126;
        }
        v52 = *(_QWORD *)(v33 + 152);
        v53 = 0;
        v96 = *(_QWORD *)(v51 + 24);
        v54 = nullptr;
        v55 = *(int *)(v96 + 60);
        if ( (int)v55 <= 0 )
        {
          if ( (v55 & 0x80000000) != 0LL )
          {
            v14 = 6;
            goto LABEL_126;
          }
        }
        else
        {
          v56 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v52 + 8))(v52, (unsigned int)v55);
          v53 = 64;
          v54 = v56;
          if ( v56 )
          {
            memset(v56, 0, v55);
LABEL_84:
            v57 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64))(v52 + 8))(v52, 24);
            if ( v57 )
            {
              *v54 = v33;
              v58 = *(__int64 (__fastcall **)(__int64, __int64))(v52 + 8);
              v95 = v57;
              v59 = v58(v52, 40);
              if ( v59 )
              {
                *(_OWORD *)v59 = 0;
                v53 = 0;
                *(_OWORD *)(v59 + 16) = 0;
                *(_QWORD *)(v59 + 32) = 0;
                v54[7] = v59;
                v69 = *(__int64 (__fastcall **)(__int64 *))(v96 + 88);
                if ( v69 )
                  v53 = v69(v54);
                v95 = v57;
                v14 = v53;
                if ( !v53 )
                {
                  v57[2] = v54;
                  v60 = v54;
                  if ( v33 != -168 )
                  {
                    v70 = *(_QWORD *)(v33 + 176);
                    v57[1] = 0;
                    *v57 = v70;
                    if ( v70 )
                      *(_QWORD *)(v70 + 8) = v57;
                    else
                      *(_QWORD *)(v33 + 168) = v57;
                    *(_QWORD *)(v33 + 176) = v57;
                    goto LABEL_95;
                  }
                  goto LABEL_94;
                }
              }
              else
              {
                v53 = 64;
              }
              (*(void (__fastcall **)(__int64, _QWORD *))(v52 + 16))(v52, v95);
            }
            else
            {
              v53 = 64;
            }
            if ( v54 )
            {
              if ( v54[7] )
                (*(void (__fastcall **)(__int64))(v52 + 16))(v52);
              v54[7] = 0;
              (*(void (__fastcall **)(__int64, __int64 *))(v52 + 16))(v52, v54);
            }
LABEL_93:
            v60 = nullptr;
LABEL_94:
            v14 = v53;
            if ( !v53 )
            {
LABEL_95:
              *(_QWORD *)(v33 + 128) = v60;
LABEL_96:
              if ( (*(_BYTE *)(v33 + 8) & 1) != 0 )
              {
                v61 = *(_WORD *)(v33 + 110);
                if ( v61 < 0 )
                {
                  v61 = -v61;
                  *(_WORD *)(v33 + 110) = v61;
                }
                if ( (*(_BYTE *)(v33 + 8) & 0x20) == 0 )
                  *(_WORD *)(v33 + 114) = v61;
              }
              if ( (*(_BYTE *)(v33 + 8) & 2) != 0 )
              {
                v62 = 0;
                if ( *(int *)(v33 + 40) > 0 )
                {
                  v63 = 0;
                  do
                  {
                    v64 = *(_QWORD *)(v33 + 48);
                    v65 = *(_WORD *)(v63 + v64);
                    if ( v65 < 0 )
                    {
                      v65 = -v65;
                      *(_WORD *)(v63 + v64) = v65;
                    }
                    v66 = *(_DWORD *)(v63 + v64 + 8);
                    if ( v66 < 0 )
                    {
                      v66 = -v66;
                      *(_DWORD *)(v63 + v64 + 8) = v66;
                    }
                    v67 = *(_DWORD *)(v63 + v64 + 12);
                    if ( v67 < 0 )
                    {
                      v67 = -v67;
                      *(_DWORD *)(v63 + v64 + 12) = v67;
                    }
                    if ( v65 < 0 || v66 < 0 || v67 < 0 )
                    {
                      *(_QWORD *)(v63 + v64) = 0;
                      *(_QWORD *)(v63 + v64 + 8) = 0;
                    }
                    ++v62;
                    v63 += 16;
                  }
                  while ( v62 < *(_DWORD *)(v33 + 40) );
                }
              }
              v68 = *(_QWORD *)(v33 + 208);
              *(_QWORD *)v68 = 0x10000;
              *(_DWORD *)(v68 + 8) = 0;
              *(_QWORD *)(v68 + 12) = 0x10000;
              *(_DWORD *)(v68 + 20) = 0;
              *(_DWORD *)(v68 + 96) = 1;
              *(_BYTE *)(v68 + 88) = -1;
              if ( v91 )
              {
                *v91 = v33;
                return v14;
              }
              if ( !*(_QWORD *)(v33 + 144) )
                return v14;
              if ( (int)--*(_DWORD *)(*(_QWORD *)(v33 + 208) + 96LL) > 0 )
                return v14;
              v71 = *(_QWORD **)(v33 + 144);
              v72 = v71[2];
              if ( v71 == (_QWORD *)-32LL )
                return v14;
              v73 = (__int64 *)v71[4];
              if ( !v73 )
                return v14;
              while ( v73[2] != v33 )
              {
                v73 = (__int64 *)v73[1];
                if ( !v73 )
                  return v14;
              }
LABEL_134:
              v74 = *v73;
              v75 = (_QWORD *)v73[1];
              if ( *v73 )
                *(_QWORD *)(v74 + 8) = v75;
              else
                v71[4] = v75;
              if ( v75 )
                *v75 = v74;
              else
                v71[5] = v74;
              (*(void (__fastcall **)(__int64))(v72 + 16))(v72);
              v76 = (__int64)v71;
              v77 = v33;
              v78 = v72;
              goto LABEL_201;
            }
LABEL_126:
            if ( !v33 )
              return v14;
            if ( !*(_QWORD *)(v33 + 144) )
              return v14;
            if ( (int)--*(_DWORD *)(*(_QWORD *)(v33 + 208) + 96LL) > 0 )
              return v14;
            v71 = *(_QWORD **)(v33 + 144);
            v72 = v71[2];
            if ( v71 == (_QWORD *)-32LL )
              return v14;
            v73 = (__int64 *)v71[4];
            if ( !v73 )
              return v14;
            while ( v73[2] != v33 )
            {
              v73 = (__int64 *)v73[1];
              if ( !v73 )
                return v14;
            }
            goto LABEL_134;
          }
        }
        if ( v53 )
          goto LABEL_93;
        goto LABEL_84;
      }
    }
    v22 = v8 + 3;
    v14 = 11;
    v96 = (unsigned __int64)&v8[*((unsigned int *)v8 + 5) + 3];
    if ( (unsigned __int64)(v8 + 3) < v96 )
    {
      v15 = v93;
      while ( 1 )
      {
        v23 = *v22;
        if ( (**(_BYTE **)*v22 & 1) != 0 )
        {
          v95 = (_QWORD *)*v22;
          v24 = 0;
          v8 = nullptr;
          if ( (*(_BYTE *)a2 & 0x10) != 0 )
          {
            v24 = *(_DWORD *)(a2 + 48);
            v8 = *(__int64 **)(a2 + 56);
          }
          v14 = sub_1E5DCF7E370(v23, (unsigned int)&v93, (unsigned int)&v89, v9, v24, (__int64)v8, (__int64)&v92);
          if ( !v14 )
          {
            v16 = v94;
            v5 = nullptr;
            goto LABEL_45;
          }
          v13 = a5;
          v15 = v93;
          if ( a5 )
          {
            if ( (unsigned int)sub_1E5DD16BEE0(*(_QWORD *)(*(_QWORD *)*v22 + 8LL), "truetype") || (_BYTE)v14 != 0x8E )
            {
              LODWORD(v8) = (_DWORD)v90;
            }
            else
            {
              v25 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v15 + 32);
              if ( v25 )
              {
                v26 = v25(v15, 0, 0, 0);
                v14 = v26 != 0 ? 0x55 : 0;
                if ( v26 )
                {
                  v11 = v89;
                  LODWORD(v8) = (_DWORD)v90;
                  v13 = a5;
                  goto LABEL_149;
                }
              }
              v88 = v91;
              *(_DWORD *)(v15 + 12) = 0;
              v87 = (int)v8;
              LODWORD(v8) = (_DWORD)v90;
              v14 = sub_1E5DCF7E5A0((_DWORD)v90, v15, v9, v24, v87, (__int64)v88);
              if ( !v14 )
              {
                v27 = *(void (__fastcall **)(__int64))(v15 + 40);
                v28 = v89;
                v29 = *(_QWORD *)(v15 + 48);
                if ( v27 )
                  v27(v15);
                v30 = !v28;
LABEL_188:
                if ( v30 )
                  (*(void (__fastcall **)(__int64, __int64))(v29 + 16))(v29, v15);
                return 0;
              }
            }
            v13 = a5;
          }
          else
          {
            LODWORD(v8) = (_DWORD)v90;
          }
          if ( (_BYTE)v14 != 2 )
            goto LABEL_37;
        }
        if ( (unsigned __int64)++v22 >= v96 )
        {
LABEL_37:
          v11 = v89;
          goto LABEL_149;
        }
      }
    }
  }
  v15 = v93;
LABEL_149:
  if ( (unsigned __int8)v14 != 81 && (unsigned __int8)v14 != 2 && (unsigned __int8)v14 != 85 )
    goto LABEL_193;
  if ( !(_BYTE)v13 )
  {
LABEL_191:
    if ( (_BYTE)v14 == 2 )
      v14 = 2;
    goto LABEL_193;
  }
  if ( v15 )
  {
    v80 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v15 + 32);
    if ( !v80 || (v81 = v80(v15, 0, 0, 0), v14 = v81 != 0 ? 0x55 : 0, !v81) )
    {
      v82 = *(_DWORD *)(v15 + 8);
      *(_DWORD *)(v15 + 12) = 0;
      if ( v82 )
      {
        v83 = *(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64))(v15 + 32);
        if ( v83 )
        {
          v82 = v83(v15, 0, &v97, 128);
        }
        else
        {
          if ( v82 > 0x80 )
            v82 = 128;
          memmove(&v97, *(const void **)v15, v82);
        }
        *(_DWORD *)(v15 + 12) = v82;
        v14 = v82 < 0x80 ? 0x55 : 0;
        if ( v82 >= 0x80 )
        {
          if ( v97 || v99[72] || v99[80] || (unsigned __int8)(v98 - 1) > 0x20u || v99[61] || v99[v98] )
          {
            v79 = v91;
          }
          else
          {
            v79 = v91;
            if ( v100 <= 0x7Fu )
            {
              v8 = v90;
              v14 = sub_1E5DCF7B030(
                      v90,
                      v15,
                      (((v103 | ((v102 | ((v101 | (v100 << 8)) << 8)) << 8)) + 127) & 0xFFFFFF80) + 128,
                      v9,
                      (_DWORD **)v91);
LABEL_160:
              if ( (_BYTE)v14 != 2 )
              {
LABEL_179:
                if ( (unsigned __int8)v14 != 2 && (unsigned __int8)v14 != 85 )
                  goto LABEL_183;
                goto LABEL_181;
              }
LABEL_178:
              v14 = sub_1E5DCF7B030(v8, v15, 0, v9, (_DWORD **)v79);
              goto LABEL_179;
            }
          }
          v8 = v90;
          goto LABEL_178;
        }
      }
      else
      {
        v14 = 85;
      }
    }
    v8 = v90;
    v79 = v91;
    goto LABEL_160;
  }
  LODWORD(v79) = (_DWORD)v91;
  v14 = 85;
LABEL_181:
  if ( (*(_BYTE *)a2 & 4) != 0 )
    v14 = sub_1E5DCF7E030((_DWORD)v8, v15, v9, (_DWORD)v79, a2);
LABEL_183:
  if ( v14 )
    goto LABEL_191;
  if ( v15 )
  {
    v84 = *(void (__fastcall **)(__int64))(v15 + 40);
    v29 = *(_QWORD *)(v15 + 48);
    if ( v84 )
      v84(v15);
    v30 = !v11;
    goto LABEL_188;
  }
  return 0;
}

