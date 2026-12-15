// RVA 0x511c30  size 817 B  kind function
// class -
// symbol sub_1E5DD111C30  category unclassified
// body is Hex-Rays output, unmodified: 00511c30.c
// RVA 0x511C30  EA 0x1E5DD111C30  size 817
// name sub_1E5DD111C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD111C30(unsigned __int16 *a1)
{
  unsigned __int64 v1; // rdi
  __int64 result; // rax
  unsigned int v4; // esi
  __int64 v5; // rdx
  unsigned int v6; // r11d
  __int64 v7; // r9
  char v8; // dl
  _DWORD *v9; // r10
  __int64 v10; // r8
  char v11; // r9
  unsigned int v12; // r8d
  bool v13; // al
  unsigned int v14; // r8d
  bool v15; // cf
  char v16; // r9
  __int64 v17; // r10
  unsigned int v18; // r8d
  unsigned int v19; // eax
  char v20; // r9
  unsigned int v21; // r8d
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  bool v24; // al
  unsigned int v25; // r8d
  char v26; // r9
  __int64 v27; // r10
  __int64 v28; // r8
  unsigned int v29; // eax
  char v30; // r9
  unsigned int v31; // r8d
  __int64 v32; // rdx
  char v33; // r9
  unsigned int v34; // r8d
  unsigned __int64 v35; // rax
  char v36; // r9
  unsigned int v37; // r8d
  char v38; // r9
  __int64 v39; // r10
  unsigned int v40; // r8d
  unsigned int v41; // eax
  char v42; // r9
  unsigned int v43; // r8d
  __int64 v44; // rdx
  char v45; // r9
  unsigned int v46; // r8d
  char v47; // r9
  unsigned int v48; // r8d
  char v49; // r9
  __int64 v50; // r10
  __int64 v51; // r8
  unsigned int v52; // eax
  char v53; // r9
  unsigned int v54; // r8d
  __int64 v55; // rdx
  char v56; // r9
  unsigned int v57; // r8d
  unsigned __int64 v58; // rax
  char v59; // r9
  unsigned int v60; // r8d
  char v61; // r9
  __int64 v62; // r10
  unsigned int v63; // r8d
  unsigned int v64; // eax
  char v65; // r9
  unsigned int v66; // r8d
  __int64 v67; // rdx
  char v68; // r9
  unsigned int v69; // r8d
  char v70; // r9
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx

  v1 = 8;
  result = sub_1E5DD108180((__int64)a1, 8u);
  v4 = result;
  if ( !(_DWORD)result )
  {
    v5 = HIDWORD(*(_QWORD *)(*(_QWORD *)a1 + 24LL));
    v6 = **(_DWORD **)a1 - v5;
    v7 = HIDWORD(*(_QWORD *)(*(_QWORD *)a1 + 40LL));
    LOBYTE(v5) = -(**(_DWORD **)a1 < (unsigned int)v5);
    **(_DWORD **)a1 = 0;
    v8 = v5 - (v6 < (unsigned int)v7);
    **(_QWORD **)a1 |= v6 - (unsigned int)v7;
    v9 = *(_DWORD **)a1;
    v10 = HIDWORD(**(_QWORD **)a1);
    if ( v8 >= 0 )
    {
      v12 = v8 + (_DWORD)v10;
      v11 = v12 < v8;
    }
    else
    {
      v11 = -((unsigned int)v10 < -v8);
      v12 = v10 + v8;
    }
    v13 = v12 < v9[8];
    v14 = v12 - v9[8];
    v15 = v14 < v9[12];
    v9[1] = 0;
    v16 = v11 - v13 - v15;
    **(_QWORD **)a1 |= (unsigned __int64)(v14 - v9[12]) << 32;
    v17 = *(_QWORD *)a1;
    v18 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( v16 >= 0 )
    {
      v21 = v16 + v18;
      v20 = v21 < v16;
    }
    else
    {
      v19 = -v16;
      v20 = -(v18 < v19);
      v21 = v18 - v19;
    }
    v22 = *(_QWORD *)(v17 + 48);
    v23 = HIDWORD(*(_QWORD *)(v17 + 32));
    *(_DWORD *)(v17 + 8) = 0;
    v24 = v21 < (unsigned int)v23;
    v25 = v21 - v23;
    v22 >>= 32;
    v26 = v20 - v24 - (v25 < (unsigned int)v22);
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) |= v25 - (unsigned int)v22;
    v27 = *(_QWORD *)a1;
    v28 = HIDWORD(*(_QWORD *)(*(_QWORD *)a1 + 8LL));
    if ( v26 >= 0 )
    {
      v31 = v26 + (_DWORD)v28;
      v30 = v31 < v26;
    }
    else
    {
      v29 = -v26;
      v30 = -((unsigned int)v28 < v29);
      v31 = v28 - v29;
    }
    v32 = HIDWORD(*(_QWORD *)(v27 + 24));
    v33 = v30 - (v31 < *(_DWORD *)(v27 + 40));
    v34 = HIDWORD(*(_QWORD *)(v27 + 24)) - *(_DWORD *)(v27 + 40) + v31;
    v35 = *(_QWORD *)(v27 + 40);
    *(_DWORD *)(v27 + 12) = 0;
    v36 = (v34 < (unsigned int)v32) + v33;
    v35 >>= 32;
    v37 = v35 + v34;
    v38 = (v37 < (unsigned int)v35) + v36;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) |= (unsigned __int64)v37 << 32;
    v39 = *(_QWORD *)a1;
    v40 = *(_DWORD *)(*(_QWORD *)a1 + 16LL);
    if ( v38 >= 0 )
    {
      v43 = v38 + v40;
      v42 = v43 < v38;
    }
    else
    {
      v41 = -v38;
      v42 = -(v40 < v41);
      v43 = v40 - v41;
    }
    v44 = HIDWORD(*(_QWORD *)(v39 + 40));
    v45 = v42 - (v43 < (unsigned int)v44);
    v46 = *(_DWORD *)(v39 + 32) - v44 + v43;
    v47 = (v46 < *(_DWORD *)(v39 + 32)) + v45;
    v48 = *(_DWORD *)(v39 + 48) + v46;
    v15 = v48 < *(_DWORD *)(v39 + 48);
    *(_DWORD *)(v39 + 16) = 0;
    v49 = v15 + v47;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) |= v48;
    v50 = *(_QWORD *)a1;
    v51 = HIDWORD(*(_QWORD *)(*(_QWORD *)a1 + 16LL));
    if ( v49 >= 0 )
    {
      v54 = v49 + (_DWORD)v51;
      v53 = v54 < v49;
    }
    else
    {
      v52 = -v49;
      v53 = -((unsigned int)v51 < v52);
      v54 = v51 - v52;
    }
    v55 = HIDWORD(*(_QWORD *)(v50 + 32));
    v56 = v53 - (v54 < *(_DWORD *)(v50 + 48));
    v57 = HIDWORD(*(_QWORD *)(v50 + 32)) - *(_DWORD *)(v50 + 48) + v54;
    v58 = *(_QWORD *)(v50 + 48);
    *(_DWORD *)(v50 + 20) = 0;
    v59 = (v57 < (unsigned int)v55) + v56;
    v58 >>= 32;
    v60 = v58 + v57;
    v61 = (v60 < (unsigned int)v58) + v59;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) |= (unsigned __int64)v60 << 32;
    v62 = *(_QWORD *)a1;
    v63 = *(_DWORD *)(*(_QWORD *)a1 + 24LL);
    if ( v61 >= 0 )
    {
      v66 = v61 + v63;
      v65 = v66 < v61;
    }
    else
    {
      v64 = -v61;
      v65 = -(v63 < v64);
      v66 = v63 - v64;
    }
    v67 = HIDWORD(*(_QWORD *)(v62 + 48));
    v68 = v65 - (v66 < (unsigned int)v67);
    v69 = *(_DWORD *)(v62 + 40) - v67 + v66;
    v15 = v69 < *(_DWORD *)(v62 + 40);
    *(_DWORD *)(v62 + 24) = 0;
    v70 = v15 + v68;
    *(_QWORD *)(*(_QWORD *)a1 + 24LL) |= v69;
    *(_DWORD *)(*(_QWORD *)a1 + 28LL) = 0;
    v71 = (unsigned int)v70;
    if ( v70 <= 0 )
      v71 = 0;
    *(_QWORD *)(*(_QWORD *)a1 + 24LL) |= v71 << 32;
    if ( 2 * (unsigned __int64)a1[5] > 8 )
    {
      do
      {
        v72 = *(_QWORD *)a1;
        v73 = 8 * (v1 >> 1);
        if ( (v1 & 1) != 0 )
          *(_DWORD *)(v72 + v73 + 4) = 0;
        else
          *(_DWORD *)(v72 + v73) = 0;
        ++v1;
      }
      while ( v1 < 2 * (unsigned __int64)a1[5] );
    }
    if ( v70 < 0 )
      sub_1E5DD113000(a1, (unsigned __int8)v70, 224);
    return v4;
  }
  return result;
}

