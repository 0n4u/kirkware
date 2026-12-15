// RVA 0x352a50  size 2051 B  kind function
// class -
// symbol sub_1E5DCF52A50  category unclassified
// body is Hex-Rays output, unmodified: 00352a50.c
// RVA 0x352A50  EA 0x1E5DCF52A50  size 2051
// name sub_1E5DCF52A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF52A50(__int64 a1, char a2)
{
  int v4; // r14d
  unsigned int v5; // ebp
  int v6; // r15d
  int v7; // edi
  int v8; // eax
  int *v9; // rcx
  _QWORD *v10; // rdi
  __int64 result; // rax
  bool v12; // zf
  int v13; // r8d
  int v14; // eax
  int v15; // r8d
  int v16; // r9d
  int v17; // edx
  int v18; // edx
  int v19; // eax
  unsigned __int8 v20; // r10
  int v21; // r8d
  int v22; // edx
  int v23; // r8d
  int v24; // edx
  int v25; // eax
  int v26; // eax
  char v27; // cl
  int v28; // eax
  int v29; // edx
  int v30; // edx
  int v31; // eax
  char v32; // cl
  int v33; // eax
  int v34; // r8d
  int v35; // r8d
  int v36; // eax
  int v37; // edx
  int v38; // eax
  int v39; // edx
  int v40; // edx
  int v41; // eax
  char v42; // cl
  int v43; // eax
  int v44; // r8d
  int v45; // r8d
  int v46; // eax
  char v47; // cl
  int v48; // eax
  int v49; // edx
  int v50; // edx
  int v51; // eax
  int v52; // r9d
  __int64 v53; // rdx
  int v54; // eax
  int v55; // eax
  int v56; // edx
  int v57; // eax
  int v58; // r8d
  int v59; // edx
  int v60; // eax
  int v61; // eax
  int v62; // eax
  char v63; // cl
  int v64; // eax
  int v65; // edx
  int v66; // edx
  int v67; // eax
  char v68; // cl
  int v69; // eax
  int v70; // r8d
  int v71; // r8d
  int v72; // eax
  char v73; // cl
  int v74; // eax
  int v75; // edx
  int v76; // edx
  int v77; // eax
  char v78; // cl
  int v79; // eax
  int v80; // r8d
  int v81; // r8d
  int v82; // eax
  int v83; // edx
  int v84; // r8d
  int v85; // edx
  int v86; // r8d
  int v87; // eax
  __int64 v88; // rdx
  int v89; // eax
  int v90; // [rsp+20h] [rbp-28h]
  int v91; // [rsp+28h] [rbp-20h]

  v4 = *(_DWORD *)(a1 + 108);
  if ( v4 <= 0 )
  {
    v9 = (int *)(a1 + 108);
  }
  else
  {
    v5 = ~*(_DWORD *)(a1 + 648);
    v6 = *(_DWORD *)(a1 + 660);
    v7 = v5 ^ ((2 * *(_DWORD *)(a1 + 652)) | (*(_DWORD *)(a1 + 652) >> 31));
    *(_DWORD *)(a1 + 648) = v5;
    *(_DWORD *)(a1 + 652) = v7;
    if ( v6 > 1 )
      *(_DWORD *)(a1 + 116) = 0;
    if ( *(int *)(a1 + 656) >= 2 )
    {
      v8 = sub_1E5DD0CBFC0(2);
      v91 = v4;
      v90 = v7;
      sub_1E5DCDC43C0(
        v8,
        (int)"    block %d: crc = 0x%08x, combined CRC = 0x%08x, size = %d\n",
        (unsigned int)v6,
        v5,
        v90,
        v91);
    }
    sub_1E5DCF598E0(a1);
    v9 = (int *)(a1 + 108);
  }
  v10 = (_QWORD *)(a1 + 80);
  result = *(_QWORD *)(a1 + 32) + *(int *)(a1 + 108);
  v12 = *(_DWORD *)(a1 + 660) == 1;
  *(_QWORD *)(a1 + 80) = result;
  if ( v12 )
  {
    HIBYTE(v13) = 66;
    *(_DWORD *)(a1 + 644) = 8;
    *(_DWORD *)(a1 + 640) = 1107296256;
    do
    {
      *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v13);
      v14 = *(_DWORD *)(a1 + 644);
      v15 = *(_DWORD *)(a1 + 640);
      v16 = ++*(_DWORD *)(a1 + 116);
      v13 = v15 << 8;
      *(_DWORD *)(a1 + 640) = v13;
      *(_DWORD *)(a1 + 644) = v14 - 8;
    }
    while ( v14 - 8 >= 8 );
    *(_DWORD *)(a1 + 644) = v14;
    v17 = v13 | (90 << (24 - (v14 - 8)));
    for ( *(_DWORD *)(a1 + 640) = v17; v14 >= 8; *(_DWORD *)(a1 + 644) = v14 )
    {
      *(_BYTE *)(v16 + *(_QWORD *)(a1 + 80)) = HIBYTE(v17);
      v18 = *(_DWORD *)(a1 + 640);
      v19 = *(_DWORD *)(a1 + 644);
      ++*(_DWORD *)(a1 + 116);
      v14 = v19 - 8;
      v16 = *(_DWORD *)(a1 + 116);
      v17 = v18 << 8;
      *(_DWORD *)(a1 + 640) = v17;
    }
    v20 = *(_BYTE *)(a1 + 664) + 48;
    v21 = v17 | (104 << (24 - v14));
    v22 = v14 + 8;
    *(_DWORD *)(a1 + 640) = v21;
    for ( *(_DWORD *)(a1 + 644) = v14 + 8; v22 >= 8; *(_DWORD *)(a1 + 644) = v22 )
    {
      *(_BYTE *)(v16 + *(_QWORD *)(a1 + 80)) = HIBYTE(v21);
      v23 = *(_DWORD *)(a1 + 640);
      v24 = *(_DWORD *)(a1 + 644);
      ++*(_DWORD *)(a1 + 116);
      v22 = v24 - 8;
      v16 = *(_DWORD *)(a1 + 116);
      v21 = v23 << 8;
      *(_DWORD *)(a1 + 640) = v21;
    }
    v10 = (_QWORD *)(a1 + 80);
    v9 = (int *)(a1 + 108);
    *(_DWORD *)(a1 + 640) = v21 | (v20 << (24 - v22));
    result = (unsigned int)(v22 + 8);
    *(_DWORD *)(a1 + 644) = result;
  }
  if ( *v9 > 0 )
  {
    v25 = *(_DWORD *)(a1 + 644);
    if ( v25 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = *(_BYTE *)(a1 + 643);
        v26 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v25 = v26 - 8;
        *(_DWORD *)(a1 + 640) <<= 8;
        *(_DWORD *)(a1 + 644) = v25;
      }
      while ( v25 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v27 = 24 - v25;
    v28 = v25 + 8;
    v29 = *(_DWORD *)(a1 + 640) | (49 << v27);
    *(_DWORD *)(a1 + 640) = v29;
    *(_DWORD *)(a1 + 644) = v28;
    if ( v28 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v29);
        v30 = *(_DWORD *)(a1 + 640);
        v31 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v28 = v31 - 8;
        v29 = v30 << 8;
        *(_DWORD *)(a1 + 640) = v29;
        *(_DWORD *)(a1 + 644) = v28;
      }
      while ( v28 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v32 = 24 - v28;
    v33 = v28 + 8;
    v34 = v29 | (65 << v32);
    *(_DWORD *)(a1 + 644) = v33;
    *(_DWORD *)(a1 + 640) = v34;
    if ( v33 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v34);
        v35 = *(_DWORD *)(a1 + 640);
        v36 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v33 = v36 - 8;
        v34 = v35 << 8;
        *(_DWORD *)(a1 + 640) = v34;
        *(_DWORD *)(a1 + 644) = v33;
      }
      while ( v33 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v37 = 89 << (24 - v33);
    v38 = v33 + 8;
    v39 = v34 | v37;
    *(_DWORD *)(a1 + 644) = v38;
    *(_DWORD *)(a1 + 640) = v39;
    if ( v38 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v39);
        v40 = *(_DWORD *)(a1 + 640);
        v41 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v38 = v41 - 8;
        v39 = v40 << 8;
        *(_DWORD *)(a1 + 640) = v39;
        *(_DWORD *)(a1 + 644) = v38;
      }
      while ( v38 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v42 = 24 - v38;
    v43 = v38 + 8;
    v44 = v39 | (38 << v42);
    *(_DWORD *)(a1 + 644) = v43;
    *(_DWORD *)(a1 + 640) = v44;
    if ( v43 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v44);
        v45 = *(_DWORD *)(a1 + 640);
        v46 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v43 = v46 - 8;
        v44 = v45 << 8;
        *(_DWORD *)(a1 + 640) = v44;
        *(_DWORD *)(a1 + 644) = v43;
      }
      while ( v43 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v47 = 24 - v43;
    v48 = v43 + 8;
    v49 = v44 | (83 << v47);
    *(_DWORD *)(a1 + 644) = v48;
    *(_DWORD *)(a1 + 640) = v49;
    if ( v48 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v49);
        v50 = *(_DWORD *)(a1 + 640);
        v51 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v48 = v51 - 8;
        v49 = v50 << 8;
        *(_DWORD *)(a1 + 640) = v49;
        *(_DWORD *)(a1 + 644) = v48;
      }
      while ( v48 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v52 = v49 | (89 << (24 - v48));
    *(_DWORD *)(a1 + 644) = v48 + 8;
    v53 = *(unsigned int *)(a1 + 648);
    *(_DWORD *)(a1 + 640) = v52;
    sub_1E5DCF53260(a1, v53);
    v54 = *(_DWORD *)(a1 + 644);
    if ( v54 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = *(_BYTE *)(a1 + 643);
        v55 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v54 = v55 - 8;
        *(_DWORD *)(a1 + 640) <<= 8;
        *(_DWORD *)(a1 + 644) = v54;
      }
      while ( v54 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v56 = *(_DWORD *)(a1 + 640);
    v57 = v54 + 1;
    v58 = *(_DWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 640) = v56;
    *(_DWORD *)(a1 + 644) = v57;
    if ( v57 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v56);
        v59 = *(_DWORD *)(a1 + 640);
        v60 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v57 = v60 - 8;
        v56 = v59 << 8;
        *(_DWORD *)(a1 + 640) = v56;
        *(_DWORD *)(a1 + 644) = v57;
      }
      while ( v57 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    *(_DWORD *)(a1 + 644) = v57 + 24;
    *(_DWORD *)(a1 + 640) = v56 | (v58 << (8 - v57));
    sub_1E5DCF53350(a1);
    result = sub_1E5DCF53590(a1);
  }
  if ( a2 )
  {
    v61 = *(_DWORD *)(a1 + 644);
    if ( v61 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = *(_BYTE *)(a1 + 643);
        v62 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v61 = v62 - 8;
        *(_DWORD *)(a1 + 640) <<= 8;
        *(_DWORD *)(a1 + 644) = v61;
      }
      while ( v61 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v63 = 24 - v61;
    v64 = v61 + 8;
    v65 = *(_DWORD *)(a1 + 640) | (23 << v63);
    *(_DWORD *)(a1 + 640) = v65;
    *(_DWORD *)(a1 + 644) = v64;
    if ( v64 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v65);
        v66 = *(_DWORD *)(a1 + 640);
        v67 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v64 = v67 - 8;
        v65 = v66 << 8;
        *(_DWORD *)(a1 + 640) = v65;
        *(_DWORD *)(a1 + 644) = v64;
      }
      while ( v64 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v68 = 24 - v64;
    v69 = v64 + 8;
    v70 = v65 | (114 << v68);
    *(_DWORD *)(a1 + 644) = v69;
    *(_DWORD *)(a1 + 640) = v70;
    if ( v69 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v70);
        v71 = *(_DWORD *)(a1 + 640);
        v72 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v69 = v72 - 8;
        v70 = v71 << 8;
        *(_DWORD *)(a1 + 640) = v70;
        *(_DWORD *)(a1 + 644) = v69;
      }
      while ( v69 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v73 = 24 - v69;
    v74 = v69 + 8;
    v75 = v70 | (69 << v73);
    *(_DWORD *)(a1 + 644) = v74;
    *(_DWORD *)(a1 + 640) = v75;
    if ( v74 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v75);
        v76 = *(_DWORD *)(a1 + 640);
        v77 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v74 = v77 - 8;
        v75 = v76 << 8;
        *(_DWORD *)(a1 + 640) = v75;
        *(_DWORD *)(a1 + 644) = v74;
      }
      while ( v74 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v78 = 24 - v74;
    v79 = v74 + 8;
    v80 = v75 | (56 << v78);
    *(_DWORD *)(a1 + 644) = v79;
    *(_DWORD *)(a1 + 640) = v80;
    if ( v79 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v80);
        v81 = *(_DWORD *)(a1 + 640);
        v82 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v79 = v82 - 8;
        v80 = v81 << 8;
        *(_DWORD *)(a1 + 640) = v80;
        *(_DWORD *)(a1 + 644) = v79;
      }
      while ( v79 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v83 = v80 | (80 << (24 - v79));
    v84 = v79 + 8;
    *(_DWORD *)(a1 + 640) = v83;
    *(_DWORD *)(a1 + 644) = v79 + 8;
    if ( v79 + 8 >= 8 )
    {
      do
      {
        *(_BYTE *)(*(int *)(a1 + 116) + *v10) = HIBYTE(v83);
        v85 = *(_DWORD *)(a1 + 640);
        v86 = *(_DWORD *)(a1 + 644);
        ++*(_DWORD *)(a1 + 116);
        v84 = v86 - 8;
        v83 = v85 << 8;
        *(_DWORD *)(a1 + 640) = v83;
        *(_DWORD *)(a1 + 644) = v84;
      }
      while ( v84 >= 8 );
      v10 = (_QWORD *)(a1 + 80);
    }
    v87 = v83 | (144 << (24 - v84));
    v88 = *(unsigned int *)(a1 + 652);
    *(_DWORD *)(a1 + 640) = v87;
    *(_DWORD *)(a1 + 644) = v84 + 8;
    result = sub_1E5DCF53260(a1, v88);
    if ( *(int *)(a1 + 656) >= 2 )
    {
      v89 = sub_1E5DD0CBFC0(2);
      result = sub_1E5DCDC43C0(v89, (int)"    final combined CRC = 0x%08x\n   ", *(unsigned int *)(a1 + 652));
    }
    for ( ; *(int *)(a1 + 644) > 0; *(_DWORD *)(a1 + 644) -= 8 )
    {
      result = *(unsigned __int8 *)(a1 + 643);
      *(_BYTE *)((int)(*(_DWORD *)(a1 + 116))++ + *v10) = result;
      *(_DWORD *)(a1 + 640) <<= 8;
    }
  }
  return result;
}

