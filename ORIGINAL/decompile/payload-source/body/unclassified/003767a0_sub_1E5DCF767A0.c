// RVA 0x3767a0  size 2070 B  kind function
// class -
// symbol sub_1E5DCF767A0  category unclassified
// body is Hex-Rays output, unmodified: 003767a0.c
// RVA 0x3767A0  EA 0x1E5DCF767A0  size 2070
// name sub_1E5DCF767A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF767A0(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // r12d
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned __int16 v9; // bp
  unsigned __int16 *v10; // r13
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rax
  unsigned int v16; // ecx
  signed int v17; // r14d
  int *v18; // rax
  int v19; // ecx
  unsigned int v20; // r12d
  unsigned int v21; // r9d
  __int16 v22; // ax
  bool v23; // zf
  __int64 (__fastcall *v24)(__int64, const char *); // r8
  __int64 v25; // rcx
  bool v26; // cl
  __int64 v27; // r9
  __int64 v28; // r9
  __int64 v29; // rsi
  unsigned int v30; // r13d
  int v31; // edi
  int v32; // r8d
  unsigned __int16 *v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  int v36; // edi
  int v37; // esi
  int v38; // r11d
  int v39; // eax
  int v40; // r13d
  int v41; // ecx
  unsigned int v42; // edx
  unsigned int v43; // ecx
  unsigned int v44; // eax
  int v45; // eax
  int v46; // ecx
  __int64 v47; // r11
  int v48; // r10d
  __int64 v49; // r9
  __int64 v50; // rax
  signed int v51; // ecx
  unsigned __int64 v52; // r9
  int v53; // eax
  bool v54; // sf
  __int64 v55; // rcx
  int v56; // r8d
  int v57; // r10d
  unsigned int v58; // r8d
  __int64 v59; // r9
  __int64 v60; // rax
  int v61; // ecx
  unsigned __int64 v62; // r9
  int v63; // eax
  int *v64; // rdi
  __int64 v65; // r8
  __int64 v66; // r11
  __int64 v67; // rax
  int *v68; // r10
  int *i; // r11
  __int64 v70; // rax
  __int64 v71; // rcx
  unsigned __int64 v72; // r8
  unsigned __int64 v73; // r9
  unsigned __int64 v74; // rcx
  int v75; // ecx
  int v76; // edx
  _DWORD *v77; // rax
  __int64 v78; // rax
  int v79; // eax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v83; // [rsp+70h] [rbp+8h]

  v4 = a2;
  if ( a1 )
  {
    if ( *(_QWORD *)(a1 + 128) )
    {
      v6 = *(_QWORD *)(a1 + 120);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 240);
        if ( v7 && (*(_BYTE *)(v7 + 8) & 1) != 0 )
        {
          if ( *(_QWORD *)(v6 + 120) )
            (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 152LL) + 16LL))();
          v8 = *(_QWORD *)(v6 + 240);
          v9 = 0;
          *(_QWORD *)(v6 + 120) = 0;
          *(_DWORD *)(v8 + 8) &= ~1u;
        }
        else
        {
          v9 = 0;
          *(_QWORD *)(v6 + 120) = 0;
        }
        *(_DWORD *)(v6 + 24) = 0;
        v10 = (unsigned __int16 *)(v6 + 152);
        *(_OWORD *)(v6 + 48) = 0;
        *(_OWORD *)(v6 + 64) = 0;
        *(_OWORD *)(v6 + 152) = 0;
        *(_OWORD *)(v6 + 168) = 0;
        *(_QWORD *)(v6 + 184) = 0;
        v11 = *(_QWORD *)(v6 + 8);
        *(_QWORD *)(v6 + 104) = 0;
        *(_DWORD *)(v6 + 112) = 0;
        *(_BYTE *)(v6 + 130) = 0;
        *(_QWORD *)(v6 + 144) = 0;
        *(_DWORD *)(v6 + 192) = 0;
        *(_QWORD *)(v6 + 200) = 0;
        *(_QWORD *)(v6 + 208) = 0;
        *(_DWORD *)(v6 + 216) = 0;
        if ( (*(_DWORD *)(v11 + 8) & 0x10000) != 0 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v6 + 240) + 8LL) & 2) != 0 )
          {
            v12 = *(_QWORD **)(v6 + 232);
            v13 = *(_QWORD *)(v11 + 152);
            if ( *v12 )
              (*(void (**)(void))(v13 + 16))();
            *v12 = 0;
            *(_DWORD *)(*(_QWORD *)(v6 + 240) + 8LL) &= ~2u;
          }
        }
        else
        {
          *(_QWORD *)(v6 + 232) = 0;
        }
        *(_QWORD *)(v6 + 92) = 0;
        *(_QWORD *)(v6 + 80) = 0;
        *(_DWORD *)(v6 + 88) = 0;
        *(_QWORD *)(v6 + 220) = 0;
        v14 = *(_QWORD *)(a1 + 144);
        v15 = *(_QWORD *)(a1 + 128);
        v83 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 304LL);
        if ( !*(_WORD *)(v15 + 24) || !*(_WORD *)(v15 + 26) )
          a3 |= 1u;
        v16 = a3 | 0x801;
        if ( (a3 & 0x400) == 0 )
          v16 = a3;
        if ( (v16 & 1) != 0 )
          v16 = v16 & 0xFFFFFFF1 | 0xA;
        v17 = v16 & 0xFFFFFFFB;
        if ( (v16 & 0x400000) == 0 )
          v17 = v16;
        if ( !*(_QWORD *)(*(_QWORD *)(v14 + 8) + 304LL) || (v17 & 0x8002) != 0 || (*(_DWORD *)(a1 + 8) & 0x2001) != 1 )
          goto LABEL_31;
        if ( (v17 & 0x800) == 0 )
        {
          v18 = *(int **)(a1 + 208);
          v19 = *v18;
          if ( v18[2] )
          {
            if ( v19 )
              goto LABEL_31;
          }
          else if ( !v19 )
          {
            goto LABEL_31;
          }
        }
        if ( (v17 & 0x20) != 0 || (**(_DWORD **)v14 & 0x400) == 0 )
          goto LABEL_54;
        v24 = *(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v14 + 48LL);
        v25 = 0;
        if ( v24 )
          v25 = v24(v14, "font-format");
        v26 = sub_1E5DD0BDE40(v25, "Type 1") && *(_DWORD *)(v14 + 56) == 1;
        if ( (v17 & 0xF0000) == 0x10000 && (**(_DWORD **)v14 & 0x800) == 0 && !v26
          || (*(_BYTE *)(a1 + 8) & 8) != 0
          && *(_DWORD *)(a1 + 1088)
          && !*(_WORD *)(a1 + 394)
          && !*(_DWORD *)(a1 + 944)
          && !*(_DWORD *)(a1 + 960) )
        {
LABEL_54:
          if ( (v17 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 8) & 0x10000) != 0 )
          {
            v27 = (unsigned int)v17;
            LODWORD(v27) = v17 | 0x800000;
            v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)(v14 + 24) + 120LL))(
                    v6,
                    *(_QWORD *)(a1 + 128),
                    v4,
                    v27);
            if ( !v20 && *(_DWORD *)(v6 + 96) == 1398163232 )
              goto LABEL_75;
            v4 = a2;
          }
          if ( (*(_BYTE *)(a1 + 8) & 2) == 0
            || (v17 & 8) != 0
            || (v28 = (unsigned int)v17,
                LODWORD(v28) = v17 | 0x4000,
                (v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)(v14 + 24) + 120LL))(
                         v6,
                         *(_QWORD *)(a1 + 128),
                         v4,
                         v28)) != 0)
            || *(_DWORD *)(v6 + 96) != 1651078259 )
          {
            v29 = *(_QWORD *)(a1 + 208);
            v30 = a2;
            v31 = *(_DWORD *)(v29 + 24);
            *(_DWORD *)(v29 + 24) = 0;
            v20 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, signed int))(*(_QWORD *)(*(_QWORD *)v83 + 24LL)
                                                                                          + 24LL))(
                    v83,
                    v6,
                    *(_QWORD *)(a1 + 128),
                    a2,
                    v17);
            *(_DWORD *)(v29 + 24) = v31;
LABEL_76:
            if ( (v17 & 0x10) != 0 )
            {
              v45 = *(_DWORD *)(v6 + 76);
              v46 = 0;
            }
            else
            {
              v46 = *(_DWORD *)(v6 + 64);
              v45 = 0;
            }
            *(_DWORD *)(v6 + 88) = v46;
            *(_DWORD *)(v6 + 92) = v45;
            if ( (v17 & 0x2000) == 0 && (*(_BYTE *)(a1 + 8) & 1) != 0 )
            {
              v47 = *(_QWORD *)(a1 + 128);
              v48 = *(_DWORD *)(v47 + 28);
              v49 = -(__int64)v48;
              if ( v48 >= 0 )
                v49 = *(int *)(v47 + 28);
              v50 = -(__int64)*(int *)(v6 + 80);
              if ( *(int *)(v6 + 80) >= 0 )
                v50 = *(int *)(v6 + 80);
              v51 = -(((*(int *)(v6 + 80) >> 31) & 0xFFFFFFFE) + 1);
              v52 = (unsigned __int64)(v50 * v49 + 32) >> 6;
              if ( v48 >= 0 )
                v51 = ((*(int *)(v6 + 80) >> 31) & 0xFFFFFFFE) + 1;
              v53 = -(int)v52;
              v54 = v51 < 0;
              v55 = *(int *)(v6 + 84);
              v56 = *(_DWORD *)(v6 + 84);
              if ( !v54 )
                v53 = v52;
              *(_DWORD *)(v6 + 80) = v53;
              v57 = *(_DWORD *)(v47 + 32);
              v58 = ((v56 >> 31) & 0xFFFFFFFE) + 1;
              v59 = -(__int64)v57;
              if ( v57 >= 0 )
                v59 = *(int *)(v47 + 32);
              v60 = -v55;
              if ( (int)v55 >= 0 )
                v60 = v55;
              v61 = -v58;
              v62 = (unsigned __int64)(v60 * v59 + 32) >> 6;
              if ( v57 >= 0 )
                v61 = v58;
              v63 = -(int)v62;
              if ( v61 >= 0 )
                v63 = v62;
              *(_DWORD *)(v6 + 84) = v63;
            }
            if ( (v17 & 0x800) == 0 )
            {
              v64 = *(int **)(a1 + 208);
              if ( v64[6] )
              {
                v65 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 144LL) + 8LL);
                v66 = *(_QWORD *)(v65 + 296);
                if ( v66 && *(_DWORD *)(v66 + 32) == *(_DWORD *)(v6 + 96) )
                  goto LABEL_109;
                v67 = *(_QWORD *)(v65 + 280);
                v66 = 0;
                if ( v67 )
                {
                  while ( *(_DWORD *)(*(_QWORD *)(v67 + 16) + 32LL) != *(_DWORD *)(v6 + 96) )
                  {
                    v67 = *(_QWORD *)(v67 + 8);
                    if ( !v67 )
                      goto LABEL_108;
                  }
                  v66 = *(_QWORD *)(v67 + 16);
                }
LABEL_108:
                if ( v66 )
                {
LABEL_109:
                  v20 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)(v66 + 24) + 72LL))(
                          v66,
                          v6,
                          *(_QWORD *)(a1 + 208),
                          v64 + 4);
                }
                else if ( *(_DWORD *)(v6 + 96) == 1869968492 )
                {
                  if ( (v64[6] & 1) != 0 && v6 != -152 )
                  {
                    v68 = *(int **)(v6 + 160);
                    if ( v68 )
                    {
                      for ( i = &v68[2 * *(unsigned __int16 *)(v6 + 154)]; v68 < i; v68 += 2 )
                      {
                        if ( v68 )
                        {
                          v70 = v68[1];
                          v71 = *v68;
                          v72 = v71 * *v64;
                          v73 = v71 * v64[2];
                          v74 = v70 * v64[3] - ((unsigned __int64)(v70 * v64[3]) >> 63);
                          *v68 = ((__int64)(v72 - (v72 >> 63) + 0x8000) >> 16)
                               + ((__int64)(v70 * v64[1] - ((unsigned __int64)(v70 * v64[1]) >> 63) + 0x8000) >> 16);
                          v68[1] = ((__int64)(v73 - (v73 >> 63) + 0x8000) >> 16) + ((__int64)(v74 + 0x8000) >> 16);
                        }
                      }
                    }
                  }
                  if ( (v64[6] & 2) != 0 )
                  {
                    v75 = v64[5];
                    v76 = v64[4];
                    if ( v6 != -152 )
                    {
                      v77 = *(_DWORD **)(v6 + 160);
                      if ( *(_WORD *)(v6 + 154) )
                      {
                        do
                        {
                          *v77 += v76;
                          ++v9;
                          v77[1] += v75;
                          v77 += 2;
                        }
                        while ( v9 < *(_WORD *)(v6 + 154) );
                      }
                    }
                  }
                }
                sub_1E5DCF7AEE0(v6 + 88, v64);
              }
            }
            v78 = *(_QWORD *)(v6 + 240);
            *(_DWORD *)(v6 + 24) = v30;
            *(_DWORD *)(v78 + 48) = v17;
            if ( !v20 && (v17 & 1) == 0 )
            {
              v79 = *(_DWORD *)(v6 + 96);
              if ( v79 != 1651078259 && v79 != 1668246896 )
              {
                v80 = (v17 >> 16) & 0xF;
                if ( ((v17 >> 16) & 0xF) == 0 && (v17 & 0x1000) != 0 )
                  v80 = 2;
                if ( (v17 & 4) != 0 )
                {
                  v81 = *(_QWORD *)(v6 + 8);
                  if ( v81 )
                    return (unsigned int)sub_1E5DCF79350(
                                           *(_QWORD *)(*(_QWORD *)(v81 + 144) + 8LL),
                                           v6,
                                           (unsigned int)v80);
                  else
                    return 6;
                }
                else
                {
                  sub_1E5DCF7C0F0(v6, v80, 0);
                }
              }
            }
            return v20;
          }
LABEL_75:
          v30 = a2;
          goto LABEL_76;
        }
LABEL_31:
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(v14 + 24) + 120LL))(
                v6,
                *(_QWORD *)(a1 + 128),
                v4,
                (unsigned int)v17);
        if ( v20 )
          return v20;
        if ( *(_DWORD *)(v6 + 96) == 1869968492 )
        {
          if ( v6 != -152 )
          {
            v21 = *(unsigned __int16 *)(v6 + 154);
            v22 = *v10;
            if ( *(_WORD *)(v6 + 154) )
            {
              if ( v22 )
              {
                v32 = -1;
                v33 = *(unsigned __int16 **)(v6 + 176);
                v34 = 0;
                while ( 1 )
                {
                  v35 = *v33;
                  if ( v35 <= v32 || v35 >= v21 )
                    break;
                  ++v34;
                  ++v33;
                  v32 = v35;
                  if ( v34 >= *v10 )
                  {
                    v23 = v35 == v21 - 1;
                    goto LABEL_69;
                  }
                }
              }
            }
            else
            {
              v23 = v22 == 0;
LABEL_69:
              if ( v23 )
              {
                v20 = 0;
                if ( (v17 & 2) == 0 )
                {
                  v36 = *(_DWORD *)(v6 + 68);
                  v37 = *(_DWORD *)(v6 + 56);
                  v38 = *(_DWORD *)(v6 + 48);
                  *(_DWORD *)(v6 + 68) = v36 & 0xFFFFFFC0;
                  v39 = *(_DWORD *)(v6 + 60);
                  v40 = *(_DWORD *)(v6 + 72);
                  v41 = *(_DWORD *)(v6 + 52);
                  *(_DWORD *)(v6 + 56) = v37 & 0xFFFFFFC0;
                  *(_DWORD *)(v6 + 72) = v40 & 0xFFFFFFC0;
                  v42 = (v39 + 63) & 0xFFFFFFC0;
                  if ( (v17 & 0x10) != 0 )
                  {
                    v43 = ((v40 + v41 + 63) & 0xFFFFFFC0) - (v40 & 0xFFFFFFC0);
                    v44 = ((v38 + v36 + 63) & 0xFFFFFFC0) - (v36 & 0xFFFFFFC0);
                  }
                  else
                  {
                    v43 = v42 - ((v39 - v41) & 0xFFFFFFC0);
                    v44 = ((v38 + v37 + 63) & 0xFFFFFFC0) - (v37 & 0xFFFFFFC0);
                  }
                  *(_DWORD *)(v6 + 48) = v44;
                  *(_DWORD *)(v6 + 60) = v42;
                  *(_DWORD *)(v6 + 52) = v43;
                  *(_DWORD *)(v6 + 64) = (*(_DWORD *)(v6 + 64) + 32) & 0xFFFFFFC0;
                  *(_DWORD *)(v6 + 76) = (*(_DWORD *)(v6 + 76) + 32) & 0xFFFFFFC0;
                }
                goto LABEL_75;
              }
            }
          }
          return 20;
        }
        goto LABEL_75;
      }
    }
  }
  return 35;
}

