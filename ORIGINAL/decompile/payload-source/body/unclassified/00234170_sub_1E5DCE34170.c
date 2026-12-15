// RVA 0x234170  size 996 B  kind function
// class -
// symbol sub_1E5DCE34170  category unclassified
// body is Hex-Rays output, unmodified: 00234170.c
// RVA 0x234170  EA 0x1E5DCE34170  size 996
// name sub_1E5DCE34170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCE34170(int **a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // ebp
  __int64 v7; // r9
  __int64 v8; // r8
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // esi
  int v19; // edi
  __int64 v20; // rbx
  int v21; // ebp
  __int64 v22; // r9
  __int64 v23; // r8
  int v24; // ecx
  int v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  int v30; // esi
  int v31; // edi
  __int64 v32; // rbx
  int v33; // ebp
  __int64 v34; // r9
  __int64 v35; // r8
  int v36; // ecx
  int v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  int v42; // esi
  int v43; // edi
  __int64 v44; // rbx
  int v45; // ebp
  __int64 v46; // r9
  __int64 v47; // r8
  int v48; // ecx
  int v49; // ecx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  int v54; // esi
  int v55; // edi
  __int64 v56; // rbx
  int v57; // ebp
  __int64 v58; // r9
  __int64 v59; // r8
  int v60; // ecx
  int v61; // ecx
  __int64 v62; // rcx
  __int64 v63; // rcx
  int *result; // rax

  if ( *(_BYTE *)(a2 + 16) )
  {
    v3 = *(int *)(a2 + 56);
    v4 = *a1[1];
    v5 = *((_QWORD *)*a1 + 272);
    if ( (_DWORD)v3 != (_DWORD)v4 )
    {
      v6 = *(_DWORD *)(v5 + 168);
      v7 = *(_QWORD *)(v5 + 184) + 32 * v4;
      v8 = *(_QWORD *)(v5 + 184) + 32 * v3;
      v9 = *(_DWORD *)v7;
      *(_DWORD *)v7 = *(_DWORD *)v8;
      v10 = *(_DWORD *)(v8 + 4);
      *(_DWORD *)v8 = v9;
      v11 = *(_DWORD *)(v7 + 4);
      *(_DWORD *)(v7 + 4) = v10;
      v12 = *(_QWORD *)(v8 + 8);
      *(_DWORD *)(v8 + 4) = v11;
      v13 = *(_QWORD *)(v7 + 8);
      *(_QWORD *)(v7 + 8) = v12;
      *(_QWORD *)(v8 + 8) = v13;
      LODWORD(v13) = *(_DWORD *)(v7 + 16);
      *(_DWORD *)(v7 + 16) = *(_DWORD *)(v8 + 16);
      LODWORD(v12) = *(_DWORD *)(v8 + 20);
      *(_DWORD *)(v8 + 16) = v13;
      LODWORD(v13) = *(_DWORD *)(v7 + 20);
      *(_DWORD *)(v7 + 20) = v12;
      v14 = *(_QWORD *)(v8 + 24);
      *(_DWORD *)(v8 + 20) = v13;
      v15 = *(_QWORD *)(v7 + 24);
      *(_QWORD *)(v7 + 24) = v14;
      *(_QWORD *)(v8 + 24) = v15;
      if ( v6 == (_DWORD)v3 )
      {
        *(_DWORD *)(v5 + 168) = v4;
      }
      else if ( v6 == (_DWORD)v4 )
      {
        *(_DWORD *)(v5 + 168) = v3;
      }
    }
    v16 = *(int *)(a2 + 56);
    v17 = *a1[1];
    v18 = v16 + 1;
    v19 = v17 + 1;
    v20 = *((_QWORD *)*a1 + 272);
    if ( (_DWORD)v16 + 1 != (_DWORD)v17 + 1 )
    {
      v21 = *(_DWORD *)(v20 + 168);
      v22 = *(_QWORD *)(v20 + 184) + 32 * (v17 + 1);
      v23 = *(_QWORD *)(v20 + 184) + 32 * (v16 + 1);
      v24 = *(_DWORD *)v22;
      *(_DWORD *)v22 = *(_DWORD *)v23;
      *(_DWORD *)v23 = v24;
      v25 = *(_DWORD *)(v22 + 4);
      *(_DWORD *)(v22 + 4) = *(_DWORD *)(v23 + 4);
      *(_DWORD *)(v23 + 4) = v25;
      v26 = *(_QWORD *)(v22 + 8);
      *(_QWORD *)(v22 + 8) = *(_QWORD *)(v23 + 8);
      *(_QWORD *)(v23 + 8) = v26;
      LODWORD(v26) = *(_DWORD *)(v22 + 16);
      *(_DWORD *)(v22 + 16) = *(_DWORD *)(v23 + 16);
      *(_DWORD *)(v23 + 16) = v26;
      LODWORD(v26) = *(_DWORD *)(v22 + 20);
      *(_DWORD *)(v22 + 20) = *(_DWORD *)(v23 + 20);
      *(_DWORD *)(v23 + 20) = v26;
      v27 = *(_QWORD *)(v22 + 24);
      *(_QWORD *)(v22 + 24) = *(_QWORD *)(v23 + 24);
      *(_QWORD *)(v23 + 24) = v27;
      if ( v21 == v18 )
      {
        *(_DWORD *)(v20 + 168) = v19;
      }
      else if ( v21 == v19 )
      {
        *(_DWORD *)(v20 + 168) = v18;
      }
    }
    v28 = *(int *)(a2 + 56);
    v29 = *a1[1];
    v30 = v28 + 2;
    v31 = v29 + 2;
    v32 = *((_QWORD *)*a1 + 272);
    if ( (_DWORD)v28 + 2 != (_DWORD)v29 + 2 )
    {
      v33 = *(_DWORD *)(v32 + 168);
      v34 = *(_QWORD *)(v32 + 184) + 32 * (v29 + 2);
      v35 = *(_QWORD *)(v32 + 184) + 32 * (v28 + 2);
      v36 = *(_DWORD *)v34;
      *(_DWORD *)v34 = *(_DWORD *)v35;
      *(_DWORD *)v35 = v36;
      v37 = *(_DWORD *)(v34 + 4);
      *(_DWORD *)(v34 + 4) = *(_DWORD *)(v35 + 4);
      *(_DWORD *)(v35 + 4) = v37;
      v38 = *(_QWORD *)(v34 + 8);
      *(_QWORD *)(v34 + 8) = *(_QWORD *)(v35 + 8);
      *(_QWORD *)(v35 + 8) = v38;
      LODWORD(v38) = *(_DWORD *)(v34 + 16);
      *(_DWORD *)(v34 + 16) = *(_DWORD *)(v35 + 16);
      *(_DWORD *)(v35 + 16) = v38;
      LODWORD(v38) = *(_DWORD *)(v34 + 20);
      *(_DWORD *)(v34 + 20) = *(_DWORD *)(v35 + 20);
      *(_DWORD *)(v35 + 20) = v38;
      v39 = *(_QWORD *)(v34 + 24);
      *(_QWORD *)(v34 + 24) = *(_QWORD *)(v35 + 24);
      *(_QWORD *)(v35 + 24) = v39;
      if ( v33 == v30 )
      {
        *(_DWORD *)(v32 + 168) = v31;
      }
      else if ( v33 == v31 )
      {
        *(_DWORD *)(v32 + 168) = v30;
      }
    }
    v40 = *(int *)(a2 + 56);
    v41 = *a1[1];
    v42 = v40 + 3;
    v43 = v41 + 3;
    v44 = *((_QWORD *)*a1 + 272);
    if ( (_DWORD)v40 + 3 != (_DWORD)v41 + 3 )
    {
      v45 = *(_DWORD *)(v44 + 168);
      v46 = *(_QWORD *)(v44 + 184) + 32 * (v41 + 3);
      v47 = *(_QWORD *)(v44 + 184) + 32 * (v40 + 3);
      v48 = *(_DWORD *)v46;
      *(_DWORD *)v46 = *(_DWORD *)v47;
      *(_DWORD *)v47 = v48;
      v49 = *(_DWORD *)(v46 + 4);
      *(_DWORD *)(v46 + 4) = *(_DWORD *)(v47 + 4);
      *(_DWORD *)(v47 + 4) = v49;
      v50 = *(_QWORD *)(v46 + 8);
      *(_QWORD *)(v46 + 8) = *(_QWORD *)(v47 + 8);
      *(_QWORD *)(v47 + 8) = v50;
      LODWORD(v50) = *(_DWORD *)(v46 + 16);
      *(_DWORD *)(v46 + 16) = *(_DWORD *)(v47 + 16);
      *(_DWORD *)(v47 + 16) = v50;
      LODWORD(v50) = *(_DWORD *)(v46 + 20);
      *(_DWORD *)(v46 + 20) = *(_DWORD *)(v47 + 20);
      *(_DWORD *)(v47 + 20) = v50;
      v51 = *(_QWORD *)(v46 + 24);
      *(_QWORD *)(v46 + 24) = *(_QWORD *)(v47 + 24);
      *(_QWORD *)(v47 + 24) = v51;
      if ( v45 == v42 )
      {
        *(_DWORD *)(v44 + 168) = v43;
      }
      else if ( v45 == v43 )
      {
        *(_DWORD *)(v44 + 168) = v42;
      }
    }
    v52 = *(int *)(a2 + 56);
    v53 = *a1[1];
    v54 = v52 + 4;
    v55 = v53 + 4;
    v56 = *((_QWORD *)*a1 + 272);
    if ( (_DWORD)v52 + 4 != (_DWORD)v53 + 4 )
    {
      v57 = *(_DWORD *)(v56 + 168);
      v58 = *(_QWORD *)(v56 + 184) + 32 * (v53 + 4);
      v59 = *(_QWORD *)(v56 + 184) + 32 * (v52 + 4);
      v60 = *(_DWORD *)v58;
      *(_DWORD *)v58 = *(_DWORD *)v59;
      *(_DWORD *)v59 = v60;
      v61 = *(_DWORD *)(v58 + 4);
      *(_DWORD *)(v58 + 4) = *(_DWORD *)(v59 + 4);
      *(_DWORD *)(v59 + 4) = v61;
      v62 = *(_QWORD *)(v58 + 8);
      *(_QWORD *)(v58 + 8) = *(_QWORD *)(v59 + 8);
      *(_QWORD *)(v59 + 8) = v62;
      LODWORD(v62) = *(_DWORD *)(v58 + 16);
      *(_DWORD *)(v58 + 16) = *(_DWORD *)(v59 + 16);
      *(_DWORD *)(v59 + 16) = v62;
      LODWORD(v62) = *(_DWORD *)(v58 + 20);
      *(_DWORD *)(v58 + 20) = *(_DWORD *)(v59 + 20);
      *(_DWORD *)(v59 + 20) = v62;
      v63 = *(_QWORD *)(v58 + 24);
      *(_QWORD *)(v58 + 24) = *(_QWORD *)(v59 + 24);
      *(_QWORD *)(v59 + 24) = v63;
      if ( v57 == v54 )
      {
        *(_DWORD *)(v56 + 168) = v55;
      }
      else if ( v57 == v55 )
      {
        *(_DWORD *)(v56 + 168) = v54;
      }
    }
    *(_DWORD *)(a2 + 56) = *a1[1];
    result = a1[1];
    *result += 5;
  }
  return result;
}

