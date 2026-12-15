// RVA 0x3d3190  size 2951 B  kind function
// class -
// symbol sub_1E5DCFD3190  category unclassified
// body is Hex-Rays output, unmodified: 003d3190.c
// RVA 0x3D3190  EA 0x1E5DCFD3190  size 2951
// name sub_1E5DCFD3190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD3190(__int64 a1, __int64 a2, int *a3, _DWORD *a4)
{
  __int64 v4; // r15
  int v5; // edi
  bool v7; // sf
  int v8; // ecx
  __int64 v9; // rbx
  unsigned int v10; // r13d
  __int64 result; // rax
  __int64 v12; // rsi
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  _DWORD *v15; // rbx
  char v16; // al
  _BYTE *v17; // r12
  unsigned __int8 v18; // al
  int v19; // eax
  int v20; // edi
  unsigned __int8 v21; // cl
  int v22; // edi
  int v23; // eax
  unsigned int v24; // esi
  _QWORD *v25; // rdi
  __int64 v26; // r13
  __int64 v27; // r8
  __int64 v28; // rsi
  __int64 v29; // r12
  int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // r12
  __int64 v33; // rsi
  __int64 v34; // r15
  unsigned int v35; // esi
  unsigned int v36; // edi
  __int64 v37; // rdx
  int v38; // eax
  int v39; // eax
  unsigned int v40; // r8d
  unsigned int v41; // edx
  int v42; // eax
  int v43; // edx
  __int64 v44; // rbx
  int v45; // eax
  unsigned int v46; // esi
  __int64 v47; // rdi
  int v48; // eax
  int v49; // r9d
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rax
  int v53; // edx
  _QWORD *v54; // rcx
  __int64 v55; // rdx
  unsigned __int16 v56; // ax
  unsigned int v57; // ecx
  unsigned int v58; // edx
  unsigned __int8 *v59; // r15
  void *v60; // rax
  unsigned int v61; // r8d
  unsigned int v62; // edx
  __int64 v63; // rdx
  __int64 v64; // rax
  unsigned int v65; // eax
  __int64 v66; // rbx
  __int64 v67; // rdx
  int v68; // r8d
  __int64 v69; // rbx
  int *v70; // rax
  __int64 v71; // r14
  __int64 v72; // rdx
  __int64 *v73; // rbx
  unsigned int v74; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v75; // [rsp+48h] [rbp-B8h]
  __int64 v76; // [rsp+50h] [rbp-B0h]
  __int64 v77; // [rsp+58h] [rbp-A8h]
  __int64 v78; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v79; // [rsp+68h] [rbp-98h] BYREF
  __int64 v80; // [rsp+70h] [rbp-90h]
  _BYTE v81[4]; // [rsp+80h] [rbp-80h] BYREF
  int v82; // [rsp+84h] [rbp-7Ch]
  unsigned int v83; // [rsp+88h] [rbp-78h]
  unsigned __int16 v84; // [rsp+8Ch] [rbp-74h]
  unsigned int v85; // [rsp+90h] [rbp-70h]
  unsigned int v86; // [rsp+94h] [rbp-6Ch]
  unsigned int v87; // [rsp+98h] [rbp-68h]
  unsigned int v88; // [rsp+9Ch] [rbp-64h]
  int v89; // [rsp+A0h] [rbp-60h]
  unsigned int v90; // [rsp+A4h] [rbp-5Ch]
  unsigned int v91; // [rsp+A8h] [rbp-58h]
  unsigned int v92; // [rsp+ACh] [rbp-54h]
  int v93; // [rsp+B0h] [rbp-50h]
  int v94; // [rsp+B4h] [rbp-4Ch]
  unsigned __int16 v95[2]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v96; // [rsp+BCh] [rbp-44h]
  __int64 v97; // [rsp+C0h] [rbp-40h]
  int v98; // [rsp+D0h] [rbp-30h]
  int v99; // [rsp+D4h] [rbp-2Ch]
  __int64 v100; // [rsp+D8h] [rbp-28h]
  __int64 v101; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v102; // [rsp+E8h] [rbp-18h]
  __int128 v103; // [rsp+F8h] [rbp-8h]
  unsigned int v104; // [rsp+160h] [rbp+60h] BYREF
  __int64 v105; // [rsp+168h] [rbp+68h]
  int *v106; // [rsp+170h] [rbp+70h]
  _DWORD *v107; // [rsp+178h] [rbp+78h]

  v107 = a4;
  v106 = a3;
  v105 = a2;
  v4 = *(_QWORD *)(a1 + 48);
  v5 = 0;
  v80 = v4;
  v74 = 0;
  v7 = -*a3 < 0;
  v8 = -*a3;
  v101 = 0;
  v78 = 0;
  if ( v7 )
    v8 = *a3;
  v9 = 0;
  v99 = (unsigned __int16)v8;
  v102 = 0;
  v10 = 0;
  v76 = 0;
  v103 = 0;
  v77 = 0;
  result = sub_1E5DCF7A4A0((__int64 *)a1, byte_1E5DD1ACA70, (__int64)v81);
  v74 = result;
  if ( !(_DWORD)result )
  {
    if ( v82 == 2001684018
      || v83 != *(_DWORD *)(a1 + 8)
      || (unsigned __int16)(v84 - 1) > 0xFFEu
      || 20 * (unsigned int)v84 + 48 >= v83 )
    {
      return 8;
    }
    if ( v87 )
    {
      if ( v88 && !v89 )
        return 8;
    }
    else if ( v88 || v89 )
    {
      return 8;
    }
    if ( v87 >= v83 || v83 - v87 < v88 || !v90 && v91 || v90 >= v83 || v83 - v90 < v91 )
      return 8;
    v97 = 0;
    v12 = sub_1E5DCF7CD80(v4, 32, 0, v84, 0, (int *)&v74);
    v100 = v12;
    if ( v74 )
    {
      v28 = 0;
      v29 = 0;
      goto LABEL_146;
    }
    v13 = sub_1E5DCF7CD80(v4, 8, 0, v84, 0, (int *)&v74);
    v75 = v13;
    if ( v74 )
    {
      v9 = v13;
      v28 = 0;
      v29 = 0;
      v5 = 0;
      goto LABEL_146;
    }
    v14 = v84;
    v104 = 0;
    if ( v84 )
    {
      v79 = v13;
      v15 = (_DWORD *)(v12 + 4);
      while ( 1 )
      {
        v16 = sub_1E5DCF7A430(a1, &v74);
        v17 = v15 - 1;
        *((_BYTE *)v15 - 4) = v16;
        if ( v74 )
          goto LABEL_48;
        v18 = v16 & 0x3F;
        if ( v18 == 63 )
        {
          v19 = sub_1E5DCF7A760(a1, &v74);
          *v15 = v19;
          if ( v74 )
            goto LABEL_48;
        }
        else
        {
          v19 = *(_DWORD *)&aPamcdaehaehhxt[4 * v18];
          *v15 = v19;
          if ( !v19 )
          {
            v5 = 0;
            v9 = v75;
            v74 = 8;
            v28 = v76;
            v29 = v76;
            goto LABEL_146;
          }
        }
        v20 = 0;
        v21 = *v17 >> 6;
        if ( v19 == 1735162214 || v19 == 1819239265 )
        {
          if ( !v21 )
            v20 = 256;
        }
        else if ( v21 )
        {
          v20 = 256;
        }
        v22 = v21 | v20;
        v74 = sub_1E5DCFCB580(a1, v15 + 1);
        if ( v74 )
          goto LABEL_48;
        v15[2] = v15[1];
        if ( (v22 & 0x100) != 0 )
        {
          v74 = sub_1E5DCFCB580(a1, v15 + 2);
          if ( v74 )
            goto LABEL_48;
          if ( *v15 == 1819239265 && v15[2] )
            goto LABEL_47;
        }
        v23 = v15[2];
        if ( v23 + v10 < v10 )
        {
LABEL_47:
          v74 = 8;
LABEL_48:
          v28 = v76;
          v5 = 0;
          v9 = v75;
          v29 = v76;
          goto LABEL_146;
        }
        v24 = v104;
        v15[3] = v22;
        v25 = (_QWORD *)v79;
        v15[4] = v10;
        v10 += v23;
        v15[5] = v23;
        v15[6] = 0;
        v15 += 8;
        *v25 = v17;
        v14 = v84;
        v104 = v24 + 1;
        v79 = (__int64)(v25 + 1);
        if ( (int)(v24 + 1) >= v84 )
        {
          LODWORD(v9) = 0;
          break;
        }
      }
    }
    v26 = v75;
    v27 = *(_QWORD *)(v75 + 8LL * v14 - 8);
    v92 = *(_DWORD *)(v27 + 20) + *(_DWORD *)(v27 + 24);
    if ( v92 < *(_DWORD *)(v27 + 20) )
      goto LABEL_45;
    v95[0] = 1;
    v94 = 0;
    if ( v82 == 1953784678 )
    {
      v30 = sub_1E5DCF7A760(a1, &v74);
      v94 = v30;
      if ( v74 )
        goto LABEL_46;
      if ( ((v30 - 0x10000) & 0xFFFEFFFF) != 0 )
        goto LABEL_45;
      v74 = sub_1E5DCFCB490(a1, v95);
      if ( v74 )
        goto LABEL_46;
      if ( !v95[0] )
      {
LABEL_45:
        v74 = 8;
LABEL_46:
        v28 = v76;
        v9 = v26;
        v29 = v76;
        v5 = 0;
        goto LABEL_146;
      }
      v31 = v4;
      v32 = sub_1E5DCF7CE50(v4, 16, 0, v95[0], 0, (int *)&v74);
      v97 = v32;
      if ( v74 )
        goto LABEL_46;
      v98 = 0;
      if ( v95[0] )
      {
        v33 = 0;
        v79 = 0;
        while ( 1 )
        {
          v34 = v33 + v32;
          v74 = sub_1E5DCFCB490(a1, (_WORD *)(v33 + v32 + 4));
          if ( v74 )
            goto LABEL_46;
          *(_DWORD *)(v33 + v32) = sub_1E5DCF7A760(a1, &v74);
          if ( v74 )
            goto LABEL_46;
          *(_QWORD *)(v33 + v32 + 8) = sub_1E5DCF7CD80(v31, 2, 0, *(unsigned __int16 *)(v34 + 4), 0, (int *)&v74);
          if ( v74 )
            goto LABEL_46;
          v35 = 0;
          v36 = 0;
          if ( *(_WORD *)(v34 + 4) )
          {
            while ( 1 )
            {
              v74 = sub_1E5DCFCB490(a1, &v104);
              if ( v74 )
                goto LABEL_46;
              v37 = (unsigned __int16)v104;
              if ( (unsigned __int16)v104 >= v84 )
                goto LABEL_78;
              *(_WORD *)(*(_QWORD *)(v79 + v32 + 8) + 2LL * (unsigned int)v9) = v104;
              v38 = *(_DWORD *)(*(_QWORD *)(v26 + 8 * v37) + 4LL);
              if ( v38 == 1819239265 )
              {
                v36 = v37;
              }
              else if ( v38 == 1735162214 )
              {
                v35 = v37;
              }
              LODWORD(v9) = v9 + 1;
              if ( (unsigned int)v9 >= *(unsigned __int16 *)(v34 + 4) )
              {
                if ( (v35 || v36) && (v35 > v36 || v36 - v35 != 1) )
                  goto LABEL_78;
                break;
              }
            }
          }
          v33 = v79 + 16;
          v31 = v80;
          ++v98;
          v79 += 16;
          if ( v98 >= v95[0] )
          {
            LODWORD(v9) = 0;
            break;
          }
          v32 = v97;
          LODWORD(v9) = 0;
        }
      }
    }
    else
    {
      v97 = 0;
      v31 = v4;
    }
    v39 = BaseFeature::vfunc2(a1);
    v40 = v83;
    v93 = v39;
    v41 = (v39 + v86 + 3) & 0xFFFFFFFC;
    if ( v41 > v83 )
      goto LABEL_78;
    if ( v87 )
    {
      if ( v41 != v87 )
      {
        v9 = v26;
        v74 = 8;
        v5 = 0;
        v28 = v76;
        v29 = v76;
        goto LABEL_146;
      }
      v41 = (v87 + v88 + 3) & 0xFFFFFFFC;
    }
    if ( v90 )
    {
      if ( v41 != v90 )
      {
        v9 = v26;
        v74 = 8;
        v5 = 0;
        v28 = v76;
        v29 = v76;
        goto LABEL_146;
      }
      v41 = (v90 + v91 + 3) & 0xFFFFFFFC;
    }
    if ( v41 != ((v83 + 3) & 0xFFFFFFFC) )
    {
      v9 = v26;
      v74 = 8;
      v5 = 0;
      v28 = v76;
      v29 = v76;
      goto LABEL_146;
    }
    v42 = v95[0];
    v43 = v99;
    *v107 = v95[0];
    if ( *v106 < 0 && v43 )
      --v43;
    if ( v43 >= v42 )
    {
      if ( *v106 >= 0 )
      {
        v28 = v76;
        v9 = v26;
        v29 = v76;
        v74 = 6;
        v5 = 0;
        goto LABEL_146;
      }
      v43 = v9;
    }
    if ( v94 )
    {
      v44 = v97 + 16LL * v43;
      v45 = *(unsigned __int16 *)(v44 + 4);
      if ( !(_WORD)v45 || (unsigned __int16)v45 > 0xFFFu )
      {
LABEL_78:
        v9 = v26;
        v74 = 8;
        v5 = 0;
        v28 = v76;
        v29 = v76;
LABEL_146:
        v59 = (unsigned __int8 *)v78;
        goto LABEL_147;
      }
      v46 = 8;
      v47 = sub_1E5DCF7CD80(v31, 8, 0, v45, 0, (int *)&v74);
      if ( v74 )
        goto LABEL_46;
      LOWORD(v48) = *(_WORD *)(v44 + 4);
      v49 = 0;
      if ( (_WORD)v48 )
      {
        v50 = 0;
        v51 = v47;
        do
        {
          v50 += 2;
          ++v49;
          v51 += 8;
          *(_QWORD *)(v51 - 8) = *(_QWORD *)(v26 + 8LL * *(unsigned __int16 *)(v50 + *(_QWORD *)(v44 + 8) - 2));
          v48 = *(unsigned __int16 *)(v44 + 4);
        }
        while ( v49 < v48 );
      }
      v52 = sub_1E5DCF7CD80(v80, 8, v84, (unsigned __int16)v48, v26, (int *)&v74);
      v26 = v52;
      v75 = v52;
      if ( v74 )
      {
        v28 = v76;
        v9 = v52;
        v29 = v76;
        v5 = 0;
        goto LABEL_146;
      }
      v53 = 0;
      if ( *(_WORD *)(v44 + 4) )
      {
        v54 = (_QWORD *)v52;
        do
        {
          ++v53;
          *v54 = *(_QWORD *)((char *)v54 + v47 - v52);
          ++v54;
        }
        while ( v53 < *(unsigned __int16 *)(v44 + 4) );
      }
      v55 = v47;
      v31 = v80;
      sub_1E5DCF7CD10(v80, v55);
      v40 = v83;
      v82 = *(_DWORD *)v44;
      v56 = *(_WORD *)(v44 + 4);
      v84 = v56;
    }
    else
    {
      v56 = v84;
      v46 = 8;
    }
    v57 = v85;
    v58 = 16 * v56 + 12;
    v104 = v58;
    if ( v85 > v58 )
    {
      if ( v85 >> 6 <= v40 )
      {
        v58 = v85;
      }
      else
      {
        v58 = v40 << 6;
        v57 = v40 << 6;
      }
      if ( v57 >= 0x4000000 )
        v58 = 0x4000000;
      v104 = v58;
    }
    v59 = (unsigned __int8 *)sub_1E5DCF7CD20(v31, v58, (int *)&v74);
    v78 = (__int64)v59;
    if ( v74 )
    {
      v28 = v76;
      v5 = 0;
      v9 = v75;
      v29 = v76;
      goto LABEL_147;
    }
    v60 = sub_1E5DCF7CC10(v31, 72, (int *)&v74);
    v76 = (__int64)v60;
    if ( v74 )
    {
      v9 = v75;
      v28 = (__int64)v60;
      v29 = v77;
      v5 = 0;
      goto LABEL_147;
    }
    v61 = v84;
    *v59 = HIBYTE(v82);
    v59[1] = BYTE2(v82);
    v59[2] = BYTE1(v82);
    v59[3] = v82;
    v59[4] = HIBYTE(v84);
    _BitScanReverse(&v62, v61);
    v59[5] = v84;
    LOWORD(v61) = 16 * v61 - (16 << v62);
    v59[9] = v62;
    v59[7] = 16 << v62;
    v59[6] = (unsigned __int16)(16 << v62) >> 8;
    v59[8] = BYTE1(v62);
    v59[10] = BYTE1(v61);
    v59[11] = v61;
    LODWORD(v101) = sub_1E5DCFCB7E0(v59, 0xCu);
    sub_1E5DD0CFB00(v26, v84, 8, sub_1E5DCFCB7C0);
    if ( v84 > 1uLL )
    {
      v63 = 1;
      while ( *(_DWORD *)(*(_QWORD *)(v26 + 8 * v63) + 4LL) != *(_DWORD *)(*(_QWORD *)(v26 + 8 * v63 - 8) + 4LL) )
      {
        if ( ++v63 >= v84 )
          goto LABEL_122;
      }
      goto LABEL_123;
    }
LABEL_122:
    if ( !v92 )
    {
LABEL_123:
      v9 = v75;
      v5 = 0;
      v29 = v77;
      v74 = 8;
      v28 = v76;
LABEL_147:
      v71 = v80;
      sub_1E5DCF7CD10(v80, v100);
      sub_1E5DCF7CD10(v71, v9);
      sub_1E5DCF7CD10(v71, v29);
      sub_1E5DCF7CD10(v71, v102);
      v72 = v97;
      if ( v97 )
      {
        if ( v95[0] )
        {
          v73 = (__int64 *)(v97 + 8);
          do
          {
            sub_1E5DCF7CD10(v71, *v73);
            *v73 = 0;
            v73 += 2;
            ++v5;
          }
          while ( v5 < v95[0] );
          v72 = v97;
        }
        sub_1E5DCF7CD10(v71, v72);
        v97 = 0;
      }
      if ( v74 )
      {
        sub_1E5DCF7CD10(v71, (__int64)v59);
        if ( v28 )
        {
          sub_1E5DCF79E00(v28);
          sub_1E5DCF7CD10(v71, v28);
        }
      }
      return v74;
    }
    if ( v92 > 0x4000000 )
    {
      v9 = v75;
      v5 = 0;
      v28 = v76;
      v29 = v77;
      v74 = 10;
      goto LABEL_147;
    }
    v64 = sub_1E5DCF7CD20(v31, v92, (int *)&v74);
    v77 = v64;
    if ( v74 )
    {
      v9 = v75;
      v29 = v64;
      v28 = v76;
      v5 = 0;
      goto LABEL_147;
    }
    v65 = sub_1E5DCF79E20((__int64 *)a1, v86);
    v29 = v77;
    v74 = v65;
    if ( !v65 )
    {
      v66 = v92;
      v67 = *(_QWORD *)(a1 + 56);
      v79 = v92;
      if ( (unsigned int)sub_1E5DD0F1E30(v86, v67, &v79, v77) == 1 && v79 == v66 )
        v46 = 0;
      v74 = v46;
      sub_1E5DCF79F60((_QWORD *)a1);
      if ( !v74 )
      {
        v74 = sub_1E5DCFCDE90(v29, v92, v26, (__int64)v81, (int *)&v101, (const void **)&v78, (int *)&v104, v31);
        if ( v74 )
        {
          v9 = v75;
          v5 = 0;
          v28 = v76;
          goto LABEL_146;
        }
        v68 = v96;
        if ( v96 >= v104 )
        {
          v59 = (unsigned __int8 *)v78;
          goto LABEL_137;
        }
        v59 = (unsigned __int8 *)sub_1E5DCF7CD80(v31, 1, v104, v96, v78, (int *)&v74);
        if ( !v74 )
        {
          v68 = v96;
LABEL_137:
          v28 = v76;
          sub_1E5DCF7A300(v76, (__int64)v59, v68);
          v69 = v105;
          *(_QWORD *)(v28 + 48) = *(_QWORD *)(a1 + 48);
          *(_QWORD *)(v28 + 40) = sub_1E5DCFD0000;
          sub_1E5DCF79FF0(*(_QWORD *)(v69 + 160), (*(_DWORD *)(v69 + 8) >> 10) & 1);
          *(_DWORD *)(v69 + 8) &= ~0x400u;
          v70 = v106;
          *(_QWORD *)(v69 + 160) = v28;
          v9 = v75;
          *v70 >>= 31;
          v5 = 0;
          goto LABEL_147;
        }
      }
    }
    v9 = v75;
    v5 = 0;
    v28 = v76;
    goto LABEL_147;
  }
  return result;
}

