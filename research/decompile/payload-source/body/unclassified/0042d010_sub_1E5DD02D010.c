// RVA 0x42d010  size 2452 B  kind function
// class -
// symbol sub_1E5DD02D010  category unclassified
// body is Hex-Rays output, unmodified: 0042d010.c
// RVA 0x42D010  EA 0x1E5DD02D010  size 2452
// name sub_1E5DD02D010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02D010(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r15
  __int64 v4; // r12
  int v5; // r14d
  __int64 v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rax
  bool v10; // zf
  unsigned __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // r8
  _QWORD *v14; // rbx
  unsigned __int64 v15; // rdi
  unsigned int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rax
  _QWORD *v26; // rbx
  unsigned int v27; // eax
  __int64 v28; // r14
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned __int16 v32; // ax
  unsigned int v33; // eax
  unsigned __int16 v34; // ax
  __int64 v35; // rdx
  __int64 v36; // rdx
  char *v37; // rcx
  unsigned __int64 v38; // r13
  signed __int64 v39; // rdx
  char v40; // al
  __int64 v41; // rbx
  _QWORD *v42; // rbx
  unsigned __int64 v43; // rdi
  unsigned int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int16 v50; // ax
  __int64 v51; // xmm1_8
  _QWORD *v52; // rdi
  unsigned int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int16 v58; // ax
  __int64 v59; // r8
  _QWORD *v60; // rdi
  unsigned int v61; // eax
  __int64 v62; // rax
  __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rax
  _QWORD *v66; // rbx
  unsigned int v67; // eax
  _QWORD v68[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v69; // [rsp+50h] [rbp-B0h]
  __int128 v70; // [rsp+60h] [rbp-A0h]
  _TBYTE v71; // [rsp+70h] [rbp-90h]
  __int64 v72; // [rsp+80h] [rbp-80h] BYREF
  __int128 v73; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v74; // [rsp+A0h] [rbp-60h]
  __int64 v75; // [rsp+A4h] [rbp-5Ch]
  int v76; // [rsp+ACh] [rbp-54h]
  int v77; // [rsp+B0h] [rbp-50h]
  int v78; // [rsp+B4h] [rbp-4Ch]
  __int64 v79; // [rsp+B8h] [rbp-48h]
  char v80; // [rsp+C0h] [rbp-40h]
  __int16 v81; // [rsp+C1h] [rbp-3Fh]
  _BYTE v82[1037]; // [rsp+C3h] [rbp-3Dh] BYREF

  v2 = *(_QWORD **)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 456);
  v5 = 7;
  v69 = a2;
  v68[0] = 0;
  if ( *(_BYTE *)(a1 + 4969) && *(__int64 *)(a1 + 4448) < 0 )
  {
    sub_1E5DCFE90A0(a1, "SMB upload needs to know the size up front");
    return 55;
  }
  v7 = -1;
  if ( !*(_DWORD *)v4 )
  {
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(v2[13] + v8) );
    v9 = -1;
    do
      v10 = *(_BYTE *)(v2[214] + v9++ + 1) == 0;
    while ( !v10 );
    v11 = v8 + v9 + 10;
    if ( v11 > 0x400 )
    {
LABEL_10:
      sub_1E5DD004D60((__int64)v2, 1);
      return 63;
    }
    *(_QWORD *)&v73 = 65284;
    *(_DWORD *)((char *)&v73 + 7) = 0;
    sub_1E5DCFE9AA0((_BYTE *)&v73 + 11, v11, "\\\\%s\\%s%c%s", (const char *)v2[13], (const char *)v2[214], 0, "?????");
    v12 = *(_QWORD *)(a1 + 24);
    *(_WORD *)((char *)&v73 + 9) = v11;
    LOBYTE(v13) = 117;
    sub_1E5DD02DA30(a1, *(_QWORD *)(v12 + 1744), v13, v11 + 11);
    memmove((void *)(*(_QWORD *)(v12 + 1744) + 36LL), &v73, v11 + 11);
    v14 = *(_QWORD **)(a1 + 24);
    v15 = v11 + 47;
    v16 = sub_1E5DD033640(a1, v14[218], v15, 0, (__int64)&v72);
    if ( v16 )
    {
      v17 = v16;
LABEL_13:
      sub_1E5DD004D60((__int64)v2, 1);
      return v17;
    }
    if ( v72 != v15 )
    {
      v14[220] = v15;
      v14[221] = v72;
    }
    v14[219] = 0;
    **(_DWORD **)(a1 + 456) = 1;
  }
  v18 = sub_1E5DD02DAD0(a1, v68);
  v17 = v18;
  if ( v18 && v18 != 81 )
    goto LABEL_13;
  v19 = v68[0];
  if ( !v68[0] )
    return 0;
  v20 = 5;
  switch ( *(_DWORD *)v4 )
  {
    case 1:
      if ( *(_DWORD *)(v68[0] + 9LL) )
      {
        *(_DWORD *)(v4 + 20) = 78;
        if ( *(_DWORD *)(v19 + 9) == 327681 )
          *(_DWORD *)(v4 + 20) = 9;
LABEL_24:
        v2[222] = 0;
LABEL_25:
        v17 = *(_DWORD *)(v4 + 20);
        *(_BYTE *)v69 = 1;
        goto LABEL_26;
      }
      v5 = 2;
      *(_WORD *)(v4 + 16) = *(_WORD *)(v68[0] + 28LL);
      v2[222] = 0;
LABEL_64:
      v37 = *(char **)(*(_QWORD *)(a1 + 456) + 8LL);
      do
        ++v7;
      while ( v37[v7] );
      v38 = v7 + 1;
      if ( v38 <= 0x400 )
      {
        v10 = *(_BYTE *)(a1 + 4969) == 0;
        WORD3(v73) = v38 - 1;
        *(_DWORD *)((char *)&v73 + 2) = 0;
        *((_QWORD *)&v73 + 1) = 0;
        v75 = 0;
        v76 = 0;
        v79 = 0;
        v80 = 0;
        LOWORD(v73) = -232;
        v77 = 7;
        if ( v10 )
        {
          v74 = 0x80000000;
          v78 = 1;
        }
        else
        {
          v74 = -1073741824;
          v78 = 5;
        }
        v81 = v38;
        v39 = v82 - v37;
        do
        {
          v40 = *v37;
          v37[v39] = *v37;
          ++v37;
        }
        while ( v40 );
        v41 = *(_QWORD *)(a1 + 24);
        LOBYTE(v20) = -94;
        sub_1E5DD02DA30(a1, *(_QWORD *)(v41 + 1744), v20, v38 + 51);
        memmove((void *)(*(_QWORD *)(v41 + 1744) + 36LL), &v73, v38 + 51);
        v42 = *(_QWORD **)(a1 + 24);
        v43 = v38 + 87;
        v44 = sub_1E5DD033640(a1, v42[218], (int)v38 + 87, 0, (__int64)v68);
        if ( !v44 )
        {
          if ( v68[0] != v43 )
          {
            v42[220] = v43;
            v42[221] = v68[0];
          }
          v42[219] = 0;
          v44 = 0;
        }
        v17 = v44;
        goto LABEL_26;
      }
      goto LABEL_10;
    case 2:
      if ( !*(_DWORD *)(v68[0] + 9LL) && v2[222] >= 0x64u )
      {
        *(_WORD *)(v4 + 18) = *(_WORD *)(v68[0] + 42LL);
        *(_QWORD *)(a1 + 320) = 0;
        if ( *(_BYTE *)(a1 + 4969) )
        {
          v21 = *(_QWORD *)(a1 + 4448);
          *(_QWORD *)(a1 + 256) = v21;
          sub_1E5DD0070F0(a1, v21);
          v5 = 4;
          v2[222] = 0;
          v22 = 2;
          v20 = 5;
LABEL_63:
          switch ( v22 )
          {
            case 0:
              goto LABEL_64;
            case 1:
              v45 = *(_QWORD *)(a1 + 320);
              v46 = *(_QWORD *)(a1 + 456);
              v47 = *(_QWORD *)(a1 + 24);
              LOBYTE(v20) = 46;
              v70 = 0;
              *(_DWORD *)((char *)&v70 + 7) = v45;
              *(_WORD *)((char *)&v70 + 5) = *(_WORD *)(v46 + 18);
              *(_QWORD *)&v71 = 0;
              HIBYTE(v71) = 0;
              *(_DWORD *)((char *)&v71 + 5) = HIDWORD(v45);
              v48 = *(_QWORD *)(v47 + 1744);
              LOWORD(v70) = -244;
              *(_DWORD *)((char *)&v70 + 11) = -2147450880;
              sub_1E5DD02DA30(a1, v48, v20, 27);
              v49 = *(_QWORD *)(v47 + 1744);
              v50 = HIWORD(v71);
              v51 = *(_QWORD *)&v71;
              *(_OWORD *)(v49 + 36) = v70;
              *(_QWORD *)(v49 + 52) = v51;
              *(_WORD *)(v49 + 60) = v50;
              *(_BYTE *)(v49 + 62) = 0;
              v52 = *(_QWORD **)(a1 + 24);
              v53 = sub_1E5DD033640(a1, v52[218], 63, 0, (__int64)v68);
              if ( !v53 )
              {
                if ( v68[0] != 63 )
                {
                  v52[220] = 63;
                  v52[221] = v68[0];
                }
                v52[219] = 0;
                v53 = 0;
              }
              v17 = v53;
              goto LABEL_26;
            case 2:
              v54 = *(_QWORD *)(a1 + 456);
              v55 = *(_QWORD *)(a1 + 256) - *(_QWORD *)(a1 + 272);
              v56 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1744LL);
              v57 = *(_QWORD *)(a1 + 320);
              if ( v55 >= 0x7FFF )
                v55 = 0x7FFF;
              *(_OWORD *)v56 = 0;
              *(_OWORD *)(v56 + 16) = 0;
              *(_OWORD *)(v56 + 32) = 0;
              *(_OWORD *)(v56 + 48) = 0;
              *(_DWORD *)(v56 + 64) = 0;
              *(_WORD *)(v56 + 36) = -242;
              v58 = *(_WORD *)(v54 + 18);
              *(_DWORD *)(v56 + 43) = v57;
              v59 = v57 >> 32;
              *(_WORD *)(v56 + 41) = v58;
              *(_DWORD *)(v56 + 61) = v59;
              LOBYTE(v59) = 47;
              *(_WORD *)(v56 + 57) = v55;
              *(_WORD *)(v56 + 59) = 64;
              *(_WORD *)(v56 + 65) = v55 + 1;
              sub_1E5DD02DA30(a1, v56, v59, v55 + 32);
              v60 = *(_QWORD **)(a1 + 24);
              v61 = sub_1E5DD033640(a1, v60[218], 68, 0, (__int64)v68);
              if ( !v61 )
              {
                if ( v68[0] != 68 )
                {
                  v60[220] = 68;
                  v60[221] = v68[0];
                }
                v60[219] = v55;
                v61 = 0;
              }
              v17 = v61;
              goto LABEL_26;
            case 3:
              goto LABEL_92;
            case 4:
              goto LABEL_41;
            case 5:
              goto LABEL_25;
            default:
              goto LABEL_26;
          }
        }
        v23 = *(_QWORD *)(v19 + 92);
        *(_QWORD *)(a1 + 256) = v23;
        if ( v23 < 0 )
        {
          *(_DWORD *)(v4 + 20) = 8;
          v5 = 5;
          v2[222] = 0;
          v22 = 3;
          goto LABEL_63;
        }
        sub_1E5DD0070B0(a1, v23);
        if ( *(_BYTE *)(a1 + 2628) )
          *(_QWORD *)(a1 + 5000) = (*(_QWORD *)(v19 + 72) - 116444736000000000LL) / 10000000;
        v5 = 3;
        goto LABEL_61;
      }
      *(_DWORD *)(v4 + 20) = 78;
      if ( *(_DWORD *)(v19 + 9) == 327681 )
        *(_DWORD *)(v4 + 20) = 9;
LABEL_40:
      v2[222] = 0;
      v5 = 6;
LABEL_41:
      v24 = *(_QWORD *)(a1 + 24);
      LOBYTE(v20) = 113;
      sub_1E5DD02DA30(a1, *(_QWORD *)(v24 + 1744), v20, 3);
      v25 = *(_QWORD *)(v24 + 1744);
      *(_WORD *)(v25 + 36) = 0;
      *(_BYTE *)(v25 + 38) = 0;
      v26 = *(_QWORD **)(a1 + 24);
      v27 = sub_1E5DD033640(a1, v26[218], 39, 0, (__int64)v68);
      if ( !v27 )
      {
        if ( v68[0] != 39 )
        {
          v26[220] = 39;
          v26[221] = v68[0];
        }
        v26[219] = 0;
        v27 = 0;
      }
      v17 = v27;
      goto LABEL_26;
    case 3:
      if ( *(_DWORD *)(v68[0] + 9LL) || v2[222] < 0x32u )
      {
        *(_DWORD *)(v4 + 20) = 56;
LABEL_90:
        v5 = 5;
        goto LABEL_91;
      }
      v28 = (unsigned __int16)sub_1E5DD042370(v68[0] + 47LL, 0x1E5DCC00000uLL, 5);
      v31 = (unsigned __int16)sub_1E5DD042370(v19 + 49, v29, v30);
      v32 = v28;
      if ( !(_WORD)v28 )
        goto LABEL_54;
      if ( (unsigned __int64)(v28 + v31 + 4) <= v2[222] )
      {
        v33 = sub_1E5DCFE71B0(a1, 1u, (unsigned int)v31 + v19 + 4, v28);
        v17 = v33;
        if ( !v33 )
        {
          v32 = v28;
LABEL_54:
          *(_QWORD *)(a1 + 320) += v28;
          v5 = 3;
          v20 = 5;
          if ( v32 < 0x8000u )
            v5 = 5;
          goto LABEL_62;
        }
        *(_DWORD *)(v4 + 20) = v33;
        v5 = 5;
      }
      else
      {
        sub_1E5DCFE90A0(a1, "Invalid input packet");
        *(_DWORD *)(v4 + 20) = 56;
        v5 = 5;
      }
LABEL_91:
      v2[222] = 0;
LABEL_92:
      v62 = *(_QWORD *)(a1 + 456);
      v63 = *(_QWORD *)(a1 + 24);
      LOBYTE(v20) = 4;
      v69 = 3;
      v64 = *(_QWORD *)(v63 + 1744);
      *(_WORD *)((char *)&v69 + 1) = *(_WORD *)(v62 + 18);
      sub_1E5DD02DA30(a1, v64, v20, 9);
      v65 = *(_QWORD *)(v63 + 1744);
      *(_QWORD *)(v65 + 36) = v69;
      *(_BYTE *)(v65 + 44) = 0;
      v66 = *(_QWORD **)(a1 + 24);
      v67 = sub_1E5DD033640(a1, v66[218], 45, 0, (__int64)v68);
      if ( !v67 )
      {
        if ( v68[0] != 45 )
        {
          v66[220] = 45;
          v66[221] = v68[0];
        }
        v66[219] = 0;
        v67 = 0;
      }
      v17 = v67;
LABEL_26:
      if ( v17 )
        goto LABEL_13;
      **(_DWORD **)(a1 + 456) = v5;
      return 0;
    case 4:
      if ( !*(_DWORD *)(v68[0] + 9LL) && v2[222] >= 0x2Au )
      {
        v34 = sub_1E5DD042370(v68[0] + 41LL, 0x1E5DCC00000uLL, 5);
        v35 = *(_QWORD *)(a1 + 272);
        *(_QWORD *)(a1 + 320) += v34;
        v36 = v34 + v35;
        *(_QWORD *)(a1 + 272) = v36;
        sub_1E5DD0070E0(a1, v36);
        v5 = (*(_QWORD *)(a1 + 272) >= *(_QWORD *)(a1 + 256)) + 4;
LABEL_61:
        v20 = 5;
LABEL_62:
        v22 = v5 - 2;
        v2[222] = 0;
        goto LABEL_63;
      }
      *(_DWORD *)(v4 + 20) = 25;
      goto LABEL_90;
    case 5:
      goto LABEL_40;
    case 6:
      goto LABEL_24;
    default:
      v2[222] = 0;
      return 0;
  }
}

