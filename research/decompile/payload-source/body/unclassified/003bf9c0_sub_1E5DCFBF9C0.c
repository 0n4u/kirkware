// RVA 0x3bf9c0  size 1302 B  kind function
// class -
// symbol sub_1E5DCFBF9C0  category unclassified
// body is Hex-Rays output, unmodified: 003bf9c0.c
// RVA 0x3BF9C0  EA 0x1E5DCFBF9C0  size 1302
// name sub_1E5DCFBF9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBF9C0(__int64 a1, _WORD *a2, __int64 a3, int a4)
{
  int v6; // edi
  int v7; // r12d
  int *v8; // r14
  int v9; // eax
  signed int v10; // r15d
  signed int v11; // ebx
  int v12; // r8d
  char v13; // al
  __int64 v14; // rbx
  unsigned int v15; // r13d
  __int64 v16; // rsi
  __int64 v17; // rax
  int v18; // ebx
  __int64 i; // rdi
  unsigned int v20; // ebx
  __int64 v21; // rdx
  int v22; // r9d
  int v23; // r11d
  _DWORD *v24; // r8
  int v25; // r10d
  int v26; // eax
  int v27; // r8d
  int *v28; // rax
  int v29; // r9d
  int v30; // ecx
  __int64 v31; // rbx
  unsigned int v32; // r15d
  int v33; // r12d
  __int64 v34; // rsi
  _DWORD *v35; // rdi
  int v36; // eax
  int v37; // eax
  int v38; // ecx
  int v39; // ebx
  int v40; // r8d
  int v41; // ebx
  unsigned int v42; // edx
  __int64 v43; // r10
  __int64 v44; // r9
  int *v45; // rcx
  int v46; // eax
  char v47; // al
  __int64 v48; // rbx
  char v50; // [rsp+30h] [rbp-D0h]
  int v51; // [rsp+34h] [rbp-CCh]
  int v52; // [rsp+38h] [rbp-C8h]
  unsigned int v53; // [rsp+3Ch] [rbp-C4h]
  __int64 v54; // [rsp+40h] [rbp-C0h]
  unsigned int v55; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+58h] [rbp-A8h]
  __int64 v57; // [rsp+60h] [rbp-A0h]
  __int64 v58; // [rsp+68h] [rbp-98h]
  __int64 v59; // [rsp+70h] [rbp-90h]
  __int64 v60; // [rsp+78h] [rbp-88h]
  __int64 v61; // [rsp+80h] [rbp-80h]
  __int64 v62; // [rsp+88h] [rbp-78h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h]
  int v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h]
  __int64 v67; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+C8h] [rbp-38h]
  __int64 v69; // [rsp+D0h] [rbp-30h]
  __int64 v70; // [rsp+D8h] [rbp-28h]
  __int64 v71; // [rsp+E0h] [rbp-20h]
  int v72; // [rsp+E8h] [rbp-18h]
  __int64 v73; // [rsp+F0h] [rbp-10h]
  __int64 v74; // [rsp+F8h] [rbp-8h]
  __int16 v75; // [rsp+110h] [rbp+10h]
  char v76; // [rsp+112h] [rbp+12h]
  char v77; // [rsp+113h] [rbp+13h]
  bool v78; // [rsp+114h] [rbp+14h]

  if ( !a2[1] || !*a2 )
    return 0;
  v53 = sub_1E5DCFC1390(&v55, a2, a1, a3);
  if ( !v53 )
  {
    v6 = *(_DWORD *)(v60 + 204);
    v7 = *(_DWORD *)(v60 + 408);
    v8 = (int *)(a3 + 416);
    v51 = v7;
    v52 = v6;
    v50 = 0;
    if ( *(_DWORD *)(a3 + 416) )
    {
      v9 = sub_1E5DCF77760(*(_DWORD *)(a3 + 420), v7);
      v10 = v9;
      v11 = (v9 + 32) & 0xFFFFFFC0;
      if ( v11 )
      {
        if ( v9 != v11 )
        {
          v50 = 1;
          v12 = sub_1E5DCF77650(v7, v11, v9);
          if ( v11 < v10 )
            v6 += v6 / -50;
          sub_1E5DCFC1020(v60, v6, v12, 0, 0);
        }
      }
    }
    v75 = 257;
    if ( (unsigned int)(a4 - 2) <= 1 )
    {
      v76 = 1;
      if ( a4 == 2 )
        goto LABEL_15;
    }
    else
    {
      v76 = 0;
    }
    if ( a4 != 4 )
    {
      v13 = 0;
      goto LABEL_16;
    }
LABEL_15:
    v13 = 1;
LABEL_16:
    v77 = v13;
    v14 = 0;
    v15 = 0;
    v78 = a4 != 1;
    v54 = 0;
    while ( 1 )
    {
      sub_1E5DCFC1D50(&v55, v15);
      sub_1E5DCFC10B0(&v55);
      v16 = v60;
      v17 = 9 * v14;
      v18 = *((_DWORD *)&v61 + 18 * v14);
      for ( i = *(&v62 + v17); v18; --v18 )
      {
        sub_1E5DCFC1DD0(i, v16, v15, &v55);
        i += 40;
      }
      sub_1E5DCFC11F0(&v55, v15);
      if ( v15 == 1 )
      {
        v20 = v55;
        if ( v55 )
        {
          v21 = v56 + 28;
          do
          {
            if ( ((*(_BYTE *)(v21 + 4) & 0xC) != 0 || (*(_BYTE *)(v21 + 8) & 0xC) != 0) && (*(_BYTE *)v21 & 0x10) == 0 )
            {
              v22 = *v8;
              v23 = *(_DWORD *)(v21 + 20);
              if ( *v8 )
              {
                v24 = v8 + 3;
                do
                {
                  v25 = v23 - v24[1];
                  if ( v25 < -v8[519] )
                    break;
                  if ( v23 <= *v24 + v8[519] && (*((_BYTE *)v8 + 2080) || v25 <= v8[518]) )
                  {
                    v26 = v24[4];
                    *(_DWORD *)v21 |= 0x30u;
                    *(_DWORD *)(v21 + 28) = v26;
                  }
                  v24 += 8;
                  --v22;
                }
                while ( v22 );
              }
              v27 = v8[129];
              if ( v27 )
              {
                v28 = &v8[8 * v8[129] + 125];
                do
                {
                  v29 = *(v28 - 1) - v23;
                  if ( v29 < -v8[519] )
                    break;
                  if ( v23 >= *v28 - v8[519] && (*((_BYTE *)v8 + 2080) || v29 < v8[518]) )
                  {
                    v30 = v28[4];
                    *(_DWORD *)v21 |= 0x30u;
                    *(_DWORD *)(v21 + 28) = v30;
                  }
                  v28 -= 8;
                  --v27;
                }
                while ( v27 );
              }
            }
            v21 += 64;
            --v20;
          }
          while ( v20 );
        }
      }
      v31 = v54;
      v32 = v55;
      v33 = *(_DWORD *)(204 * (v54 + 1) + v60);
      if ( v55 )
        break;
LABEL_58:
      sub_1E5DCFC1890(&v55, v15);
      sub_1E5DCFC1B10(&v55, v15);
      v42 = 0;
      v43 = *(_QWORD *)(v59 + 8);
      v44 = *(_QWORD *)(v59 + 16);
      if ( v55 )
      {
        v45 = (int *)(v56 + 56);
        do
        {
          v46 = *v45;
          if ( v31 )
            *(_DWORD *)(v43 + 8LL * v42 + 4) = v46;
          else
            *(_DWORD *)(v43 + 8LL * v42) = v46;
          if ( (*(_BYTE *)(v45 - 7) & 0x10) != 0 )
          {
            v47 = 64;
            if ( !v15 )
              v47 = 32;
            *(_BYTE *)(v42 + v44) |= v47;
          }
          v45 += 16;
          ++v42;
        }
        while ( v42 < v55 );
      }
      if ( v50 )
        sub_1E5DCFC1020(v60, v52, v51, 0, 0);
      v14 = v31 + 1;
      ++v15;
      v54 = v14;
      if ( (int)v15 >= 2 )
        goto LABEL_71;
    }
    v34 = v56 + 28;
    while ( 1 )
    {
      v35 = *(_DWORD **)(v34 + 12);
      if ( v35 )
        break;
LABEL_56:
      v34 += 64;
      if ( !--v32 )
      {
        v31 = v54;
        goto LABEL_58;
      }
    }
    if ( (*(_DWORD *)v34 & 0x200) != 0 )
    {
      v36 = v35[2];
LABEL_55:
      *(_DWORD *)(v34 + 28) = v36;
      *(_DWORD *)v34 |= 0x20u;
      goto LABEL_56;
    }
    if ( (*(_DWORD *)v34 & 0x400) != 0 )
    {
      v37 = v35[3];
    }
    else
    {
      v38 = *(_DWORD *)(v34 + 20) - *v35;
      if ( v38 <= 0 )
      {
        v39 = v35[2];
        v36 = v39 + sub_1E5DCF77760(v38, v33);
        goto LABEL_55;
      }
      v40 = v35[1];
      if ( v38 >= v40 )
      {
        v41 = v35[3];
        v36 = sub_1E5DCF77760(v38 - v40, v33) + v41 + v35[2];
        goto LABEL_55;
      }
      v37 = sub_1E5DCF77650(v38, v35[3], v40);
    }
    v36 = v35[2] + v37;
    goto LABEL_55;
  }
LABEL_71:
  v48 = v58;
  sub_1E5DCF7CD10(v58, v73);
  v73 = 0;
  v72 = 0;
  v74 = 0;
  sub_1E5DCF7CD10(v48, v70);
  v70 = 0;
  sub_1E5DCF7CD10(v48, v69);
  v69 = 0;
  v68 = 0;
  v71 = 0;
  sub_1E5DCF7CD10(v48, v66);
  v66 = 0;
  v65 = 0;
  v67 = 0;
  sub_1E5DCF7CD10(v48, v63);
  v63 = 0;
  sub_1E5DCF7CD10(v48, v62);
  v62 = 0;
  v61 = 0;
  v64 = 0;
  sub_1E5DCF7CD10(v48, v56);
  v56 = 0;
  sub_1E5DCF7CD10(v48, v57);
  return v53;
}

