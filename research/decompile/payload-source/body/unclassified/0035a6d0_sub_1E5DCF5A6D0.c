// RVA 0x35a6d0  size 606 B  kind function
// class -
// symbol sub_1E5DCF5A6D0  category unclassified
// body is Hex-Rays output, unmodified: 0035a6d0.c
// RVA 0x35A6D0  EA 0x1E5DCF5A6D0  size 606
// name sub_1E5DCF5A6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCF5A6D0(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5, _DWORD *a6)
{
  unsigned __int8 v6; // r10
  bool v7; // cf
  bool v8; // zf
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int8 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int8 v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int8 v18; // r10
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned __int8 v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned __int8 v24; // r10
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned __int8 v27; // r10
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int8 v30; // r10
  __int64 v31; // rcx
  __int64 v32; // rdx
  unsigned __int8 v33; // r10
  __int64 v34; // rcx
  __int64 v35; // rdx
  unsigned __int8 v36; // r10
  __int64 v37; // rcx
  __int64 v38; // rdx
  unsigned __int8 v39; // r10
  __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned __int8 v42; // r10
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned __int8 v45; // r11
  unsigned __int8 v46; // bl
  int v47; // edi
  __int64 v48; // rax
  __int64 v49; // r10
  bool v50; // cf
  bool v51; // zf
  unsigned __int16 v52; // ax
  __int64 v53; // rcx
  __int64 v54; // rdx
  unsigned __int8 v55; // r11
  unsigned __int16 v56; // r11
  __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned __int8 v59; // r11
  unsigned __int16 v60; // r11
  __int64 v61; // rcx
  __int64 v62; // rdx
  unsigned __int8 v63; // r11
  unsigned __int16 v64; // r11
  __int64 v65; // rcx
  __int64 v66; // rdx
  unsigned __int8 v67; // r11
  unsigned __int16 v68; // r11
  __int64 v69; // rcx
  __int64 v70; // rdx
  unsigned __int8 v71; // r11
  unsigned __int16 v72; // r11
  __int64 v73; // rcx
  __int64 v74; // rdx
  unsigned __int8 v75; // r11
  unsigned __int16 v76; // r11
  __int64 v77; // rcx
  __int64 v78; // rdx
  unsigned __int8 v79; // r11
  unsigned __int16 v80; // r11
  unsigned int v81; // eax
  unsigned int v82; // r10d
  unsigned __int8 v83; // r11
  unsigned __int8 v84; // bl

  v6 = *(_BYTE *)(a1 + a3);
  v7 = v6 < *(_BYTE *)(a2 + a3);
  v8 = v6 == *(_BYTE *)(a2 + a3);
  if ( v6 != *(_BYTE *)(a2 + a3) )
    return !v7 && !v8;
  v10 = a1 + 1;
  v11 = a2 + 1;
  v12 = *(_BYTE *)(v10 + a3);
  v7 = v12 < *(_BYTE *)(v11 + a3);
  v8 = v12 == *(_BYTE *)(v11 + a3);
  if ( v12 != *(_BYTE *)(v11 + a3) )
    return !v7 && !v8;
  v13 = (unsigned int)(v10 + 1);
  v14 = (unsigned int)(v11 + 1);
  v15 = *(_BYTE *)(v13 + a3);
  v7 = v15 < *(_BYTE *)(v14 + a3);
  v8 = v15 == *(_BYTE *)(v14 + a3);
  if ( v15 != *(_BYTE *)(v14 + a3) )
    return !v7 && !v8;
  v16 = (unsigned int)(v13 + 1);
  v17 = (unsigned int)(v14 + 1);
  v18 = *(_BYTE *)(v16 + a3);
  v7 = v18 < *(_BYTE *)(v17 + a3);
  v8 = v18 == *(_BYTE *)(v17 + a3);
  if ( v18 != *(_BYTE *)(v17 + a3) )
    return !v7 && !v8;
  v19 = (unsigned int)(v16 + 1);
  v20 = (unsigned int)(v17 + 1);
  v21 = *(_BYTE *)(v19 + a3);
  v7 = v21 < *(_BYTE *)(v20 + a3);
  v8 = v21 == *(_BYTE *)(v20 + a3);
  if ( v21 != *(_BYTE *)(v20 + a3) )
    return !v7 && !v8;
  v22 = (unsigned int)(v19 + 1);
  v23 = (unsigned int)(v20 + 1);
  v24 = *(_BYTE *)(v22 + a3);
  v7 = v24 < *(_BYTE *)(v23 + a3);
  v8 = v24 == *(_BYTE *)(v23 + a3);
  if ( v24 != *(_BYTE *)(v23 + a3) )
    return !v7 && !v8;
  v25 = (unsigned int)(v22 + 1);
  v26 = (unsigned int)(v23 + 1);
  v27 = *(_BYTE *)(v25 + a3);
  v7 = v27 < *(_BYTE *)(v26 + a3);
  v8 = v27 == *(_BYTE *)(v26 + a3);
  if ( v27 != *(_BYTE *)(v26 + a3) )
    return !v7 && !v8;
  v28 = (unsigned int)(v25 + 1);
  v29 = (unsigned int)(v26 + 1);
  v30 = *(_BYTE *)(v28 + a3);
  v7 = v30 < *(_BYTE *)(v29 + a3);
  v8 = v30 == *(_BYTE *)(v29 + a3);
  if ( v30 != *(_BYTE *)(v29 + a3) )
    return !v7 && !v8;
  v31 = (unsigned int)(v28 + 1);
  v32 = (unsigned int)(v29 + 1);
  v33 = *(_BYTE *)(v31 + a3);
  v7 = v33 < *(_BYTE *)(v32 + a3);
  v8 = v33 == *(_BYTE *)(v32 + a3);
  if ( v33 != *(_BYTE *)(v32 + a3) )
    return !v7 && !v8;
  v34 = (unsigned int)(v31 + 1);
  v35 = (unsigned int)(v32 + 1);
  v36 = *(_BYTE *)(v34 + a3);
  v7 = v36 < *(_BYTE *)(v35 + a3);
  v8 = v36 == *(_BYTE *)(v35 + a3);
  if ( v36 != *(_BYTE *)(v35 + a3) )
    return !v7 && !v8;
  v37 = (unsigned int)(v34 + 1);
  v38 = (unsigned int)(v35 + 1);
  v39 = *(_BYTE *)(v37 + a3);
  v7 = v39 < *(_BYTE *)(v38 + a3);
  v8 = v39 == *(_BYTE *)(v38 + a3);
  if ( v39 != *(_BYTE *)(v38 + a3) )
    return !v7 && !v8;
  v40 = (unsigned int)(v37 + 1);
  v41 = (unsigned int)(v38 + 1);
  v42 = *(_BYTE *)(v40 + a3);
  v7 = v42 < *(_BYTE *)(v41 + a3);
  v8 = v42 == *(_BYTE *)(v41 + a3);
  if ( v42 != *(_BYTE *)(v41 + a3) )
    return !v7 && !v8;
  v43 = (unsigned int)(v40 + 1);
  v44 = (unsigned int)(v41 + 1);
  v45 = *(_BYTE *)(v43 + a3);
  v46 = *(_BYTE *)(v44 + a3);
  v47 = a5 + 8;
  v48 = (unsigned int)v43;
  v49 = (unsigned int)v44;
  v50 = v45 < v46;
  v51 = v45 == v46;
  if ( v45 == v46 )
  {
    while ( 1 )
    {
      v52 = *(_WORD *)(a4 + 2 * v48);
      v50 = v52 < *(_WORD *)(a4 + 2 * v49);
      v51 = v52 == *(_WORD *)(a4 + 2 * v49);
      if ( v52 != *(_WORD *)(a4 + 2 * v49) )
        break;
      v53 = (unsigned int)(v43 + 1);
      v54 = (unsigned int)(v44 + 1);
      v55 = *(_BYTE *)(v53 + a3);
      v50 = v55 < *(_BYTE *)(v54 + a3);
      v51 = v55 == *(_BYTE *)(v54 + a3);
      if ( v55 != *(_BYTE *)(v54 + a3) )
        break;
      v56 = *(_WORD *)(a4 + 2 * v53);
      v50 = v56 < *(_WORD *)(a4 + 2 * v54);
      v51 = v56 == *(_WORD *)(a4 + 2 * v54);
      if ( v56 != *(_WORD *)(a4 + 2 * v54) )
        break;
      v57 = (unsigned int)(v53 + 1);
      v58 = (unsigned int)(v54 + 1);
      v59 = *(_BYTE *)(v57 + a3);
      v50 = v59 < *(_BYTE *)(v58 + a3);
      v51 = v59 == *(_BYTE *)(v58 + a3);
      if ( v59 != *(_BYTE *)(v58 + a3) )
        break;
      v60 = *(_WORD *)(a4 + 2 * v57);
      v50 = v60 < *(_WORD *)(a4 + 2 * v58);
      v51 = v60 == *(_WORD *)(a4 + 2 * v58);
      if ( v60 != *(_WORD *)(a4 + 2 * v58) )
        break;
      v61 = (unsigned int)(v57 + 1);
      v62 = (unsigned int)(v58 + 1);
      v63 = *(_BYTE *)(v61 + a3);
      v50 = v63 < *(_BYTE *)(v62 + a3);
      v51 = v63 == *(_BYTE *)(v62 + a3);
      if ( v63 != *(_BYTE *)(v62 + a3) )
        break;
      v64 = *(_WORD *)(a4 + 2 * v61);
      v50 = v64 < *(_WORD *)(a4 + 2 * v62);
      v51 = v64 == *(_WORD *)(a4 + 2 * v62);
      if ( v64 != *(_WORD *)(a4 + 2 * v62) )
        break;
      v65 = (unsigned int)(v61 + 1);
      v66 = (unsigned int)(v62 + 1);
      v67 = *(_BYTE *)(v65 + a3);
      v50 = v67 < *(_BYTE *)(v66 + a3);
      v51 = v67 == *(_BYTE *)(v66 + a3);
      if ( v67 != *(_BYTE *)(v66 + a3) )
        break;
      v68 = *(_WORD *)(a4 + 2 * v65);
      v50 = v68 < *(_WORD *)(a4 + 2 * v66);
      v51 = v68 == *(_WORD *)(a4 + 2 * v66);
      if ( v68 != *(_WORD *)(a4 + 2 * v66) )
        break;
      v69 = (unsigned int)(v65 + 1);
      v70 = (unsigned int)(v66 + 1);
      v71 = *(_BYTE *)(v69 + a3);
      v50 = v71 < *(_BYTE *)(v70 + a3);
      v51 = v71 == *(_BYTE *)(v70 + a3);
      if ( v71 != *(_BYTE *)(v70 + a3) )
        break;
      v72 = *(_WORD *)(a4 + 2 * v69);
      v50 = v72 < *(_WORD *)(a4 + 2 * v70);
      v51 = v72 == *(_WORD *)(a4 + 2 * v70);
      if ( v72 != *(_WORD *)(a4 + 2 * v70) )
        break;
      v73 = (unsigned int)(v69 + 1);
      v74 = (unsigned int)(v70 + 1);
      v75 = *(_BYTE *)(v73 + a3);
      v50 = v75 < *(_BYTE *)(v74 + a3);
      v51 = v75 == *(_BYTE *)(v74 + a3);
      if ( v75 != *(_BYTE *)(v74 + a3) )
        break;
      v76 = *(_WORD *)(a4 + 2 * v73);
      v50 = v76 < *(_WORD *)(a4 + 2 * v74);
      v51 = v76 == *(_WORD *)(a4 + 2 * v74);
      if ( v76 != *(_WORD *)(a4 + 2 * v74) )
        break;
      v77 = (unsigned int)(v73 + 1);
      v78 = (unsigned int)(v74 + 1);
      v79 = *(_BYTE *)(v77 + a3);
      v50 = v79 < *(_BYTE *)(v78 + a3);
      v51 = v79 == *(_BYTE *)(v78 + a3);
      if ( v79 != *(_BYTE *)(v78 + a3) )
        break;
      v80 = *(_WORD *)(a4 + 2 * v77);
      v50 = v80 < *(_WORD *)(a4 + 2 * v78);
      v51 = v80 == *(_WORD *)(a4 + 2 * v78);
      if ( v80 != *(_WORD *)(a4 + 2 * v78) )
        break;
      --*a6;
      v81 = v77 + 1;
      v47 -= 8;
      v82 = v78 + 1;
      if ( v47 < 0 )
        return 0;
      v43 = v81 - a5;
      if ( v81 < a5 )
        v43 = v81;
      v44 = v82 - a5;
      v48 = (unsigned int)v43;
      if ( v82 < a5 )
        v44 = v82;
      v83 = *(_BYTE *)(v43 + a3);
      v49 = (unsigned int)v44;
      v84 = *(_BYTE *)(v44 + a3);
      if ( v83 != v84 )
      {
        v50 = v83 < v84;
        v51 = v83 == v84;
        return !v50 && !v51;
      }
    }
  }
  return !v50 && !v51;
}

