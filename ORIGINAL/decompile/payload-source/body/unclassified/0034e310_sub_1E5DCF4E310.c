// RVA 0x34e310  size 963 B  kind function
// class -
// symbol sub_1E5DCF4E310  category unclassified
// body is Hex-Rays output, unmodified: 0034e310.c
// RVA 0x34E310  EA 0x1E5DCF4E310  size 963
// name sub_1E5DCF4E310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4E310(unsigned int a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned int v4; // r10d
  unsigned __int8 *v5; // r9
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  int v9; // ecx
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  int v14; // ebp
  int v15; // esi
  int v16; // edi
  int v17; // ebx
  int v18; // r11d
  int v19; // r10d
  int v20; // r8d
  int v21; // edx
  unsigned int v22; // ecx
  int v23; // eax
  unsigned int v24; // r13d
  unsigned int v25; // r12d
  int v26; // ecx
  unsigned int v27; // r15d
  unsigned int v28; // r14d
  int v29; // ebp
  int v30; // esi
  int v31; // edi
  int v32; // ebx
  int v33; // r11d
  int v34; // r10d
  int v35; // r8d
  int v36; // edx
  int v37; // ecx
  int v38; // eax
  unsigned int v39; // r10d
  bool v40; // zf
  unsigned int v41; // r10d
  unsigned int v42; // ecx
  int v43; // r10d
  int v44; // edx
  int v45; // r13d
  int v46; // r15d
  int v47; // ebp
  int v48; // edi
  int v49; // r11d
  int v50; // r8d
  unsigned int v51; // ecx
  int v52; // eax
  unsigned int v53; // r12d
  unsigned int v54; // r14d
  int v55; // ecx
  unsigned int v56; // esi
  unsigned int v57; // ebx
  int v58; // r10d
  int v59; // edx
  int v60; // ecx
  int v61; // r13d
  int v62; // r15d
  int v63; // ebp
  int v64; // edi
  int v65; // r11d
  int v66; // r8d
  int v67; // eax
  int v68; // eax
  int v69; // [rsp+0h] [rbp-58h]
  unsigned int v70; // [rsp+4h] [rbp-54h]
  unsigned int v71; // [rsp+4h] [rbp-54h]
  unsigned int v72; // [rsp+8h] [rbp-50h]
  unsigned int v73; // [rsp+8h] [rbp-50h]
  unsigned __int64 v74; // [rsp+10h] [rbp-48h]
  unsigned __int64 v75; // [rsp+10h] [rbp-48h]
  unsigned int v76; // [rsp+60h] [rbp+8h]
  unsigned __int64 v77; // [rsp+70h] [rbp+18h]
  unsigned __int64 v78; // [rsp+70h] [rbp+18h]
  unsigned int v79; // [rsp+78h] [rbp+20h]
  unsigned int v80; // [rsp+78h] [rbp+20h]

  v4 = HIWORD(a1);
  v5 = a2;
  v76 = HIWORD(a1);
  v6 = (unsigned __int16)a1;
  if ( a3 == 1 )
  {
    v7 = (unsigned __int16)a1 + *a2;
    v8 = v7 - 65521;
    if ( v7 < 0xFFF1 )
      v8 = v7;
    v9 = v8 + v4 - 65521;
    if ( v8 + v4 < 0xFFF1 )
      v9 = v8 + v4;
    return v8 | (v9 << 16);
  }
  if ( !a2 )
    return 1;
  if ( a3 >= 0x10 )
  {
    if ( a3 >= 0x15B0 )
    {
      v74 = a3 / 0x15B0;
      v77 = a3 % 0x15B0;
      do
      {
        v69 = 347;
        do
        {
          v13 = v6 + *v5;
          v14 = v5[6];
          v15 = v5[7];
          v16 = v5[8];
          v17 = v5[9];
          v18 = v5[10];
          v19 = v5[11];
          v20 = v5[12];
          v21 = v5[13];
          v72 = v13;
          v22 = v5[1] + v13;
          v23 = v5[15];
          v24 = v22 + v5[2];
          v25 = v24 + v5[3];
          v70 = v22;
          v26 = v5[14];
          v27 = v25 + v5[4];
          v28 = v27 + v5[5];
          v5 += 16;
          v29 = v28 + v14;
          v30 = v29 + v15;
          v31 = v30 + v16;
          v32 = v31 + v17;
          v33 = v32 + v18;
          v34 = v33 + v19;
          v35 = v34 + v20;
          v36 = v35 + v21;
          v37 = v36 + v26;
          v79 = v37 + v23;
          v38 = v35 + v37 + v36;
          v6 = v79;
          v39 = v79 + v72 + v70 + v24 + v25 + v27 + v28 + v29 + v30 + v31 + v32 + v33 + v34 + v38 + v76;
          v40 = v69-- == 1;
          v76 = v39;
        }
        while ( !v40 );
        v6 = v79 % 0xFFF1;
        v41 = v39 % 0xFFF1;
        v40 = v74-- == 1;
        v76 = v41;
      }
      while ( !v40 );
      a3 = v77;
      if ( !v77 )
        return v6 | (v41 << 16);
      if ( v77 < 0x10 )
        goto LABEL_30;
    }
    v75 = a3 >> 4;
    v78 = -16LL * (a3 >> 4) + a3;
    do
    {
      v42 = v6 + *v5;
      v43 = v5[6];
      v44 = v5[7];
      v45 = v5[9];
      v46 = v5[10];
      v47 = v5[11];
      v48 = v5[12];
      v49 = v5[13];
      v50 = v5[14];
      v71 = v42;
      v51 = v5[1] + v42;
      v52 = v5[15];
      v53 = v51 + v5[2];
      v54 = v53 + v5[3];
      v73 = v51;
      v55 = v5[8];
      v56 = v54 + v5[4];
      v57 = v56 + v5[5];
      v5 += 16;
      v58 = v57 + v43;
      v59 = v58 + v44;
      v60 = v59 + v55;
      v61 = v60 + v45;
      v62 = v61 + v46;
      v63 = v62 + v47;
      v64 = v63 + v48;
      v65 = v64 + v49;
      v66 = v65 + v50;
      v80 = v66 + v52;
      v67 = v66 + v71 + v73 + v53 + v54 + v56 + v57 + v58 + v60 + v59;
      v6 = v80;
      v41 = v80 + v61 + v62 + v63 + v64 + v65 + v67 + v76;
      v40 = v75-- == 1;
      v76 = v41;
    }
    while ( !v40 );
    a3 = v78;
    if ( v78 )
    {
LABEL_30:
      do
      {
        v68 = *v5++;
        v6 += v68;
        v41 += v6;
        --a3;
      }
      while ( a3 );
    }
    v6 %= 0xFFF1u;
    v41 %= 0xFFF1u;
    return v6 | (v41 << 16);
  }
  for ( ; a3; --a3 )
  {
    v11 = *v5++;
    v6 += v11;
    v4 += v6;
  }
  v12 = v6 - 65521;
  if ( v6 < 0xFFF1 )
    v12 = v6;
  return v12 | ((v4 + 15 * (v4 / 0xFFF1)) << 16);
}

