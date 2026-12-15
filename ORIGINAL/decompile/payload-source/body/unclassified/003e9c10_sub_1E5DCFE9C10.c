// RVA 0x3e9c10  size 2612 B  kind function
// class -
// symbol sub_1E5DCFE9C10  category unclassified
// body is Hex-Rays output, unmodified: 003e9c10.c
// RVA 0x3E9C10  EA 0x1E5DCFE9C10  size 2612
// name sub_1E5DCFE9C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE9C10(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), int a3, __int64 a4)
{
  __int64 v4; // r12
  unsigned int (__fastcall *v5)(__int64, __int64); // r15
  unsigned int v6; // ebx
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rsi
  unsigned int v11; // r10d
  unsigned __int8 *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edi
  int v16; // r15d
  __int64 v17; // r13
  unsigned int v18; // r9d
  unsigned __int64 v19; // r14
  __int64 v20; // rcx
  int v21; // edi
  unsigned int v22; // r8d
  unsigned __int64 v23; // r13
  const char *v24; // r11
  _BYTE *v25; // rsi
  unsigned __int64 v26; // rdx
  const char *v27; // r14
  unsigned __int64 v28; // rsi
  int v29; // eax
  int v30; // edi
  int v31; // r13d
  _BYTE *v32; // rcx
  unsigned int v33; // eax
  int v34; // edi
  int v35; // r15d
  int v36; // r14d
  unsigned int v37; // eax
  __int64 v38; // rcx
  char v39; // r13
  unsigned __int8 *v40; // rsi
  int v41; // edi
  const char *v42; // rsi
  unsigned __int8 v43; // al
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r12
  char *v47; // rsi
  int v48; // eax
  double v49; // xmm0_8
  int v50; // eax
  __int64 v51; // r9
  char v52; // al
  __int64 v53; // r9
  unsigned __int8 v54; // al
  _BYTE *v55; // rdi
  _QWORD *v56; // rax
  unsigned int v57; // [rsp+30h] [rbp-D0h]
  int v58; // [rsp+30h] [rbp-D0h]
  int v59; // [rsp+30h] [rbp-D0h]
  int v60; // [rsp+30h] [rbp-D0h]
  __int64 v61; // [rsp+38h] [rbp-C8h]
  int v63; // [rsp+48h] [rbp-B8h] BYREF
  int v64; // [rsp+4Ch] [rbp-B4h] BYREF
  const char *v65; // [rsp+50h] [rbp-B0h]
  unsigned int v66; // [rsp+58h] [rbp-A8h]
  int v67; // [rsp+5Ch] [rbp-A4h]
  __int64 v68; // [rsp+60h] [rbp-A0h]
  _DWORD v69[512]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v70[1024]; // [rsp+870h] [rbp+770h] BYREF
  __int16 v71; // [rsp+1870h] [rbp+1770h] BYREF
  __int128 v72; // [rsp+1872h] [rbp+1772h] BYREF
  __int64 v73; // [rsp+1882h] [rbp+1782h]
  int v74; // [rsp+188Ah] [rbp+178Ah]
  __int16 v75; // [rsp+188Eh] [rbp+178Eh]
  _BYTE v76[324]; // [rsp+1890h] [rbp+1790h] BYREF
  _BYTE v77[12]; // [rsp+19D4h] [rbp+18D4h] BYREF

  v4 = a1;
  v68 = a1;
  v63 = 0;
  v65 = "0123456789abcdefghijklmnopqrstuvwxyz";
  v64 = 0;
  v5 = a2;
  v6 = 0;
  if ( (unsigned int)sub_1E5DCFEA670(a3, (unsigned int)v70, (unsigned int)v69, (unsigned int)&v63, (__int64)&v64, a4) )
    return 0;
  v64 = 0;
  v67 = v63;
  if ( v63 <= 0 )
    return v6;
  v8 = 0;
  v61 = 0;
  while ( 2 )
  {
    v9 = 8 * v8;
    v10 = *(_QWORD *)&v70[8 * v8 + 6];
    v11 = v70[8 * v8 + 2];
    v57 = v11;
    if ( v10 )
    {
      v12 = *(unsigned __int8 **)&v70[8 * v8 + 4];
      do
      {
        v13 = *v12;
        if ( !(_BYTE)v13 )
          break;
        ++v12;
        if ( v5(v13, v4) )
          return v6;
        ++v6;
        --v10;
      }
      while ( v10 );
      v11 = v57;
      v8 = v61;
      if ( (v57 & 0x100000) != 0 )
        goto LABEL_36;
    }
    v14 = (int)v70[v9];
    if ( (v11 & 0x4000) != 0 )
    {
      v15 = v69[4 * v14 + 2];
      if ( v15 < 0 )
      {
        if ( v15 == 0x80000000 )
          v15 = 0x7FFFFFFF;
        else
          v15 = -v15;
        v11 = v11 & 0xFFFFFEFB | 4;
        v57 = v11;
      }
    }
    else
    {
      v15 = v70[v9];
    }
    if ( (v11 & 0x10000) != 0 )
    {
      v16 = v69[4 * v70[v9 + 1] + 2];
      if ( v16 >= 0 )
        goto LABEL_21;
LABEL_20:
      v16 = -1;
      goto LABEL_21;
    }
    if ( (v11 & 0x8000) == 0 )
      goto LABEL_20;
    v16 = v70[v9 + 1];
LABEL_21:
    v18 = v11 >> 3;
    v17 = 2LL * (unsigned int)v70[v9 + 3];
    LOBYTE(v18) = (v11 & 8) != 0;
    v66 = v18;
    switch ( v69[2 * v17] )
    {
      case 0:
        v27 = *(const char **)&v69[2 * v17 + 2];
        if ( v27 )
        {
          if ( v16 == -1 )
          {
            if ( *v27 )
            {
              v28 = -1;
              do
                ++v28;
              while ( v27[v28] );
            }
            else
            {
              v28 = 0;
            }
          }
          else
          {
            v28 = v16;
          }
        }
        else if ( v16 == -1 || v16 >= 5 )
        {
          LOBYTE(v11) = v11 & 0xF7;
          v27 = "(nil)";
          LOBYTE(v57) = v11;
          v28 = 5;
        }
        else
        {
          v27 = byte_1E5DD243C45;
          v28 = 0;
        }
        v5 = a2;
        v29 = v28;
        if ( v28 > 0x7FFFFFFF )
          v29 = 0x7FFFFFFF;
        v30 = v15 - v29;
        v31 = v11 & 8;
        if ( (v11 & 8) == 0 )
          goto LABEL_71;
        LOBYTE(v8) = 34;
        if ( a2(v8, v4) )
          return v6;
        LOBYTE(v11) = v57;
        ++v6;
LABEL_71:
        v59 = v11 & 4;
        if ( (v11 & 4) != 0 )
          goto LABEL_76;
        if ( v30 <= 0 )
          goto LABEL_75;
        do
        {
          LOBYTE(v8) = 32;
          --v30;
          if ( a2(v8, v4) )
            return v6;
          ++v6;
        }
        while ( v30 > 0 );
LABEL_75:
        --v30;
LABEL_76:
        while ( v28 )
        {
          v8 = *(unsigned __int8 *)v27;
          if ( !(_BYTE)v8 )
            break;
          ++v27;
          if ( a2(v8, v4) )
            return v6;
          ++v6;
          --v28;
        }
        if ( v59 && v30 > 0 )
        {
          do
          {
            LOBYTE(v8) = 32;
            --v30;
            if ( a2(v8, v4) )
              return v6;
            ++v6;
          }
          while ( v30 > 0 );
        }
        if ( v31 )
        {
          LOBYTE(v8) = 34;
          if ( a2(v8, v4) )
            return v6;
          ++v6;
        }
        goto LABEL_35;
      case 1:
        v19 = *(_QWORD *)&v69[2 * v17 + 2];
        if ( v19 )
        {
          v24 = "0123456789abcdefghijklmnopqrstuvwxyz";
          v22 = 16;
          if ( (v11 & 0x1000) != 0 )
            v24 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
          v63 = 16;
          LOBYTE(v18) = 1;
          v65 = v24;
          v66 = v18;
          LOBYTE(v23) = 0;
          goto LABEL_42;
        }
        v41 = v15 - 5;
        v60 = v11 & 4;
        if ( (v11 & 4) != 0 )
        {
          for ( ; v41 > 0; ++v6 )
          {
            LOBYTE(v8) = 32;
            --v41;
            if ( a2(v8, v4) )
              return v6;
          }
          --v41;
        }
        v5 = a2;
        v42 = "(nil)";
        v43 = 40;
        do
        {
          if ( a2(v43, v4) )
            return v6;
          v43 = *++v42;
          ++v6;
        }
        while ( v43 );
        if ( !v60 && v41 > 0 )
        {
          while ( 1 )
          {
            LOBYTE(v44) = 32;
            --v41;
            if ( a2(v44, v4) )
              return v6;
            ++v6;
            if ( v41 <= 0 )
              goto LABEL_35;
          }
        }
        goto LABEL_35;
      case 2:
        v56 = *(_QWORD **)&v69[2 * v17 + 2];
        if ( (v11 & 0x40) != 0 )
        {
          *v56 = (int)v6;
          v5 = a2;
          goto LABEL_35;
        }
        v5 = a2;
        v8 = v61;
        if ( (v11 & 0x20) != 0 )
        {
          *(_DWORD *)v56 = v6;
        }
        else if ( (v11 & 0x10) != 0 )
        {
          *(_WORD *)v56 = v6;
        }
        else
        {
          *(_DWORD *)v56 = v6;
        }
        goto LABEL_36;
      case 3:
      case 4:
      case 5:
        goto LABEL_25;
      case 6:
      case 7:
      case 8:
        v11 |= 0x200u;
        LOWORD(v57) = v11;
LABEL_25:
        v19 = *(_QWORD *)&v69[2 * v17 + 2];
        if ( (v11 & 0x20000) == 0 )
        {
          if ( (v11 & 0x400) != 0 )
          {
            v22 = 8;
            v63 = 8;
            goto LABEL_40;
          }
          if ( (v11 & 0x800) != 0 )
          {
            v24 = "0123456789abcdefghijklmnopqrstuvwxyz";
            v22 = 16;
            if ( (v11 & 0x1000) != 0 )
              v24 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
            v63 = 16;
            v65 = v24;
            LOBYTE(v23) = 0;
          }
          else
          {
            v22 = 10;
            v63 = 10;
            if ( (v11 & 0x200) != 0 )
            {
LABEL_40:
              LOBYTE(v23) = 0;
            }
            else
            {
              v23 = v19 >> 63;
              if ( (v19 & 0x8000000000000000uLL) != 0LL )
                v19 = -(__int64)v19;
            }
            v24 = v65;
          }
LABEL_42:
          v25 = v77;
          if ( v16 == -1 )
            v16 = 1;
          if ( v19 )
          {
            if ( v22 == 10 )
            {
              do
              {
                *v25-- = v19 % 0xA + 48;
                v19 /= 0xAu;
              }
              while ( v19 );
              v4 = v68;
            }
            else
            {
              do
              {
                v26 = v19 % v22;
                v19 /= v22;
                *v25-- = v24[v26];
              }
              while ( v19 );
            }
          }
          v32 = v77;
          v33 = (_DWORD)v25 - (unsigned int)v77;
          v34 = v33 + v15;
          v35 = v33 + v16;
          if ( (_BYTE)v18 && v22 == 8 )
          {
            if ( v35 <= 0 )
            {
              *v25-- = 48;
              --v34;
              goto LABEL_104;
            }
LABEL_98:
            v34 -= v35;
            do
            {
              --v35;
              if ( v25 < v76 )
                break;
              *v25-- = 48;
            }
            while ( v35 > 0 );
          }
          else if ( v35 > 0 )
          {
            goto LABEL_98;
          }
          if ( (_BYTE)v18 && v22 == 16 )
            v34 -= 2;
LABEL_104:
          if ( (_BYTE)v23 || (v11 & 3) != 0 )
            --v34;
          v36 = v11 & 0x104;
          if ( (v11 & 0x104) == 0 )
          {
            if ( v34 > 0 )
            {
              do
              {
                LOBYTE(v32) = 32;
                --v34;
                if ( a2((__int64)v32, v4) )
                  return v6;
                ++v6;
              }
              while ( v34 > 0 );
              LOBYTE(v11) = v57;
            }
            --v34;
          }
          if ( (_BYTE)v23 )
          {
            v5 = a2;
            LOBYTE(v32) = 45;
            v37 = a2((__int64)v32, v4);
            goto LABEL_119;
          }
          if ( (v11 & 2) != 0 )
          {
            v5 = a2;
            LOBYTE(v32) = 43;
            v37 = a2((__int64)v32, v4);
            goto LABEL_119;
          }
          v5 = a2;
          if ( (v11 & 1) != 0 )
          {
            LOBYTE(v32) = 32;
            v37 = a2((__int64)v32, v4);
LABEL_119:
            if ( v37 )
              return v6;
            ++v6;
          }
          if ( (_BYTE)v66 && v63 == 16 )
          {
            LOBYTE(v32) = 48;
            if ( v5((__int64)v32, v4) )
              return v6;
            v39 = v57;
            if ( (v57 & 0x1000) != 0 )
            {
              LOBYTE(v38) = 88;
              if ( v5(v38, v4) )
                return v6 + 1;
              v6 += 2;
            }
            else
            {
              LOBYTE(v38) = 120;
              if ( v5(v38, v4) )
                return v6 + 1;
              v6 += 2;
            }
          }
          else
          {
            v39 = v57;
          }
          if ( v36 == 256 )
          {
            for ( ; v34 > 0; ++v6 )
            {
              LOBYTE(v32) = 48;
              --v34;
              if ( v5((__int64)v32, v4) )
                return v6;
            }
            --v34;
          }
          v40 = v25 + 1;
          if ( v40 <= v77 )
          {
            while ( !v5(*v40, v4) )
            {
              ++v6;
              if ( ++v40 > v77 )
                goto LABEL_138;
            }
            return v6;
          }
LABEL_138:
          if ( (v39 & 4) != 0 && v34 > 0 )
          {
            while ( 1 )
            {
              LOBYTE(v32) = 32;
              --v34;
              if ( v5((__int64)v32, v4) )
                return v6;
              ++v6;
              if ( v34 <= 0 )
                goto LABEL_35;
            }
          }
          goto LABEL_35;
        }
        v5 = a2;
        v58 = v11 & 4;
        if ( (v11 & 4) != 0 || (--v15, v15 <= 0) )
        {
LABEL_30:
          if ( a2((unsigned __int8)v19, v4) )
            return v6;
          ++v6;
          if ( v58 )
          {
            v21 = v15 - 1;
            if ( v21 > 0 )
            {
              do
              {
                LOBYTE(v20) = 32;
                if ( a2(v20, v4) )
                  return v6;
                ++v6;
              }
              while ( --v21 > 0 );
            }
          }
LABEL_35:
          v8 = v61;
LABEL_36:
          v61 = ++v8;
          if ( ++v64 >= v67 )
            return v6;
          continue;
        }
        while ( 1 )
        {
          LOBYTE(v8) = 32;
          if ( a2(v8, v4) )
            return v6;
          ++v6;
          if ( --v15 <= 0 )
            goto LABEL_30;
        }
      case 9:
        v71 = 37;
        v73 = 0;
        v74 = 0;
        v75 = 0;
        v45 = -1;
        v72 = 0;
        do
          ++v45;
        while ( *((_BYTE *)&v71 + v45) );
        v46 = 32 - v45;
        if ( (v11 & 0x2000) != 0 )
          v15 = v14;
        if ( (v11 & 0x8000) != 0 )
          v16 = v70[v9 + 1];
        if ( (v11 & 4) != 0 )
          HIBYTE(v71) = 45;
        v47 = (char *)&v71 + 1;
        if ( (v11 & 4) != 0 )
          v47 = (char *)&v72;
        if ( (v11 & 2) != 0 )
          *v47++ = 43;
        if ( (v11 & 1) != 0 )
          *v47++ = 32;
        if ( (v11 & 8) != 0 )
          *v47++ = 35;
        *v47 = 0;
        if ( v15 >= 0 )
        {
          if ( v15 >= 326 )
            v15 = 325;
          v48 = sub_1E5DCFE9AA0(v47, v46, "%d", (unsigned int)v15);
          v47 += v48;
          v46 -= v48;
        }
        if ( v16 >= 0 )
        {
          v49 = *(double *)&v69[2 * v17 + 2];
          v50 = 325;
          if ( v16 > 325 )
            v16 = 324;
          if ( v15 > 0 && v16 <= v15 )
            v50 = 325 - v15;
          for ( ; v49 >= 10.0; --v50 )
            v49 = v49 / 10.0;
          if ( v16 > v50 )
            v16 = v50 - 1;
          v51 = 0;
          if ( v16 >= 0 )
            v51 = (unsigned int)v16;
          v47 += (int)sub_1E5DCFE9AA0(v47, v46, ".%d", v51);
        }
        if ( (v57 & 0x20) != 0 )
          *v47++ = 108;
        if ( (v57 & 0x40000) != 0 )
        {
          v52 = ~(unsigned __int8)(v57 >> 7) & 0x20 | 0x45;
        }
        else if ( (v57 & 0x80000) != 0 )
        {
          v52 = ~(unsigned __int8)(v57 >> 7) & 0x20 | 0x47;
        }
        else
        {
          v52 = 102;
        }
        *v47 = v52;
        v53 = *(_QWORD *)&v69[2 * v17 + 2];
        v47[1] = 0;
        sub_1E5DCC2B4F0((int)v76, 326, (int)&v71, v53);
        v54 = v76[0];
        v55 = v76;
        v4 = v68;
        v5 = a2;
        v77[1] = 0;
        if ( !v76[0] )
          goto LABEL_35;
        while ( !a2(v54, v4) )
        {
          v54 = *++v55;
          ++v6;
          if ( !v54 )
            goto LABEL_35;
        }
        return v6;
      default:
        v5 = a2;
        goto LABEL_36;
    }
  }
}

