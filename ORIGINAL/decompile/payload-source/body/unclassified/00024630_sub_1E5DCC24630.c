// RVA 0x24630  size 2339 B  kind function
// class -
// symbol sub_1E5DCC24630  category unclassified
// body is Hex-Rays output, unmodified: 00024630.c
// RVA 0x24630  EA 0x1E5DCC24630  size 2339
// name sub_1E5DCC24630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_1E5DCC24630(__int64 a1, __int64 a2, double a3, __int64 a4, __int64 a5)
{
  __m128i v6; // xmm6
  char v8; // r14
  signed __int64 v9; // rdi
  int v10; // r15d
  char v11; // r12
  int v12; // edx
  char v13; // si
  int v14; // eax
  int v15; // eax
  double v16; // xmm3_8
  __int128 v17; // xmm0
  char *v18; // rsi
  signed int v19; // eax
  unsigned int v20; // edx
  signed int v21; // ecx
  int v22; // ecx
  const char *v23; // rdx
  signed int v24; // ecx
  unsigned int v25; // edx
  signed int v26; // eax
  float v27; // xmm1_4
  float v28; // xmm4_4
  float v29; // xmm0_4
  int v30; // eax
  char *v31; // rax
  unsigned int v32; // eax
  __int64 v33; // rax
  unsigned int v34; // eax
  char *v35; // r9
  char *v36; // r8
  int v37; // r10d
  char v38; // al
  bool v39; // al
  char v40; // si
  char *v41; // rcx
  char *v42; // rdi
  int v43; // edx
  char v44; // r14
  char *i; // rax
  char *v46; // rax
  __int64 v47; // rdi
  __int64 v48; // rax
  void *v49; // rcx
  void (__fastcall ***v50)(_QWORD, __int64); // rax
  char *v51; // rax
  unsigned __int64 v52; // r9
  int v53; // r11d
  unsigned __int64 v54; // r10
  char *v55; // rcx
  int v56; // r15d
  int v57; // r15d
  char v58; // al
  int v59; // eax
  int v60; // r10d
  bool v61; // al
  __int64 v62; // r8
  __int64 v63; // rbx
  void *v64; // rcx
  int v66; // edx
  int v67; // [rsp+28h] [rbp-E0h]
  char v68; // [rsp+38h] [rbp-D0h] BYREF
  char v69; // [rsp+39h] [rbp-CFh] BYREF
  bool v70; // [rsp+3Ah] [rbp-CEh] BYREF
  bool v71; // [rsp+3Bh] [rbp-CDh] BYREF
  int v72; // [rsp+3Ch] [rbp-CCh] BYREF
  int v73; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v74; // [rsp+48h] [rbp-C0h] BYREF
  int v75; // [rsp+58h] [rbp-B0h]
  int v76; // [rsp+5Ch] [rbp-ACh]
  __int64 v77; // [rsp+60h] [rbp-A8h] BYREF
  char *v78; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v79[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v80; // [rsp+88h] [rbp-80h] BYREF
  __int128 v81; // [rsp+98h] [rbp-70h]
  char *v82; // [rsp+A8h] [rbp-60h] BYREF
  char *v83; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v84; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v85; // [rsp+C8h] [rbp-40h]
  _QWORD v86[16]; // [rsp+D8h] [rbp-30h] BYREF
  char v87; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v88[1383]; // [rsp+159h] [rbp+51h] BYREF
  char v89[72]; // [rsp+6C0h] [rbp+5B8h] BYREF

  v6 = *(__m128i *)&a3;
  v68 = *(_BYTE *)(a4 + 10);
  if ( !v68 )
    v68 = 2;
  v8 = 0;
  v9 = 3;
  v10 = 3;
  v11 = 101;
  v12 = *(_DWORD *)(a4 + 4);
  v13 = 0;
  switch ( *(_BYTE *)(a4 + 8) )
  {
    case 'A':
      v8 = 1;
      goto LABEL_5;
    case 'E':
      v8 = 1;
      goto LABEL_7;
    case 'F':
      v8 = 1;
      goto LABEL_11;
    case 'G':
      v8 = 1;
      goto LABEL_15;
    case 'a':
LABEL_5:
      v10 = 4;
      v11 = 112;
      break;
    case 'e':
LABEL_7:
      if ( v12 == -1 )
        v12 = 6;
      v10 = 1;
      break;
    case 'f':
LABEL_11:
      if ( v12 == -1 )
        v12 = 6;
      v10 = 2;
      break;
    case 'g':
LABEL_15:
      if ( v12 == -1 )
      {
        v12 = 6;
      }
      else if ( !v12 )
      {
        v12 = 1;
      }
      break;
    default:
      v13 = 1;
      break;
  }
  v14 = v12;
  if ( v12 > 1074 )
    v14 = 1074;
  v76 = v14;
  v15 = v12 - 1074;
  if ( v12 <= 1074 )
    v15 = 0;
  v75 = v15;
  v70 = (unsigned int)sub_1E5DD0C58C0() != 0;
  v16 = a3;
  if ( v76 == -1 )
  {
    if ( v13 )
    {
      v17 = *(_OWORD *)sub_1E5DCC18C90((__int64)&v74, &v87, &v89[1], a3);
      goto LABEL_67;
    }
    v18 = &v87;
    v19 = _mm_cvtsi128_si32(*(__m128i *)&a3);
    v20 = (unsigned int)v19 >> 31;
    v21 = v19;
    if ( v19 < 0 )
    {
      v87 = 45;
      v18 = v88;
      v19 &= ~0x80000000;
      *(_QWORD *)&v16 = _mm_cvtsi32_si128(v19).m128i_u64[0];
      v21 = v19;
    }
    if ( (v19 & 0x7F800000) != 0x7F800000 )
    {
      if ( v10 == 4 )
        sub_1E5DCC1ED70((__int64)&v74, v18, &v89[1], v16);
      else
        sub_1E5DCC1EC60((__int64)&v74, (__int64)v18, (__int64)&v89[1], v16, v10);
      goto LABEL_66;
    }
    v22 = v21 & 0x7FFFFF;
    if ( !v22 )
    {
      v23 = (const char *)&unk_1E5DD244680;
      goto LABEL_49;
    }
    if ( !(_BYTE)v20 || v22 != 0x400000 )
    {
      if ( (v22 & 0x400000) != 0 )
      {
        v23 = "nan";
        goto LABEL_49;
      }
      goto LABEL_48;
    }
    goto LABEL_45;
  }
  v18 = &v87;
  v24 = _mm_cvtsi128_si32(*(__m128i *)&a3);
  v25 = (unsigned int)v24 >> 31;
  v26 = v24;
  v27 = *(float *)&a3;
  v28 = *(float *)&a3;
  v29 = *(float *)&a3;
  if ( v24 < 0 )
  {
    v87 = 45;
    v18 = v88;
    v24 &= ~0x80000000;
    *(_QWORD *)&v16 = _mm_cvtsi32_si128(v24).m128i_u64[0];
    v26 = v24;
    v27 = *(float *)&v16;
    v28 = *(float *)&v16;
    v29 = *(float *)&v16;
    LODWORD(a3) = LODWORD(v16);
  }
  if ( (v24 & 0x7F800000) == 0x7F800000 )
  {
    v30 = v26 & 0x7FFFFF;
    if ( !v30 )
    {
      v23 = (const char *)&unk_1E5DD244680;
      goto LABEL_49;
    }
    if ( !(_BYTE)v25 || v30 != 0x400000 )
    {
      if ( (v30 & 0x400000) != 0 )
      {
        v23 = "nan";
        goto LABEL_49;
      }
LABEL_48:
      v23 = "nan(snan)";
      v9 = 9;
LABEL_49:
      if ( &v89[1] - v18 >= v9 )
      {
        memmove(v18, v23, v9);
        v31 = &v18[v9];
        DWORD2(v74) = 0;
LABEL_65:
        *(_QWORD *)&v74 = v31;
        goto LABEL_66;
      }
LABEL_64:
      DWORD2(v74) = 132;
      v31 = &v89[1];
      goto LABEL_65;
    }
LABEL_45:
    v23 = "nan(ind)";
    v9 = 8;
    goto LABEL_49;
  }
  if ( v10 == 1 )
  {
    v34 = v76;
    if ( v76 >= 0 )
    {
      v29 = *(float *)&a3;
      if ( v76 >= 1000000000 )
        goto LABEL_64;
    }
    else
    {
      v34 = 6;
    }
    sub_1E5DCC17890((__int64)&v74, v18, &v89[1], v29, v34);
  }
  else
  {
    if ( v10 != 2 )
    {
      if ( v10 == 3 )
        sub_1E5DCC1F0B0((__int64)&v74, v18, &v89[1], v16, v76);
      else
        sub_1E5DCC1F3B0((__int64)&v74, v18, &v89[1], v16, v76);
      goto LABEL_66;
    }
    v32 = v76;
    if ( v76 >= 0 )
    {
      v27 = v28;
      if ( v76 >= 1000000000 )
        goto LABEL_64;
    }
    else
    {
      v32 = 6;
    }
    v33 = sub_1E5DCC205D0((__int64)&v84, v18, &v89[1], v27, v32);
    *(_QWORD *)&v74 = *(_QWORD *)v33;
    DWORD2(v74) = *(_DWORD *)(v33 + 8);
  }
LABEL_66:
  v17 = v74;
LABEL_67:
  *(_OWORD *)&v79[1] = v17;
  v35 = (char *)v17;
  v36 = &v87;
  v78 = &v87;
  v37 = v17 - (unsigned int)&v87;
  v72 = v37;
  if ( v70 )
  {
    v36 = v88;
    v78 = v88;
  }
  else if ( v68 != 2 )
  {
    v72 = ++v37;
  }
  if ( v8 )
  {
    if ( v36 != (char *)v17 )
    {
      do
      {
        v38 = *v36;
        if ( *v36 >= 97 && v38 <= 122 )
          *v36 = v38 - 32;
        ++v36;
      }
      while ( v36 != (char *)v17 );
      v35 = (char *)v79[1];
      v36 = v78;
      v37 = v72;
    }
    v11 -= 32;
  }
  v39 = (_mm_cvtsi128_si32(v6) & 0x7F800000) == 2139095040;
  v40 = 0;
  v69 = 0;
  v41 = v35;
  v79[0] = v35;
  v42 = v35;
  v83 = v35;
  v82 = v35;
  v43 = 0;
  v73 = 0;
  LODWORD(v77) = 0;
  v80 = 0;
  *(_QWORD *)&v81 = 0;
  *((_QWORD *)&v81 + 1) = 15;
  LOBYTE(v80) = 0;
  if ( !v39 )
  {
    v44 = *(_BYTE *)(a4 + 11);
    if ( *(_WORD *)(a4 + 11) )
    {
      for ( i = v36; i < v35; ++i )
      {
        if ( *i == 46 )
        {
          v42 = i;
          v83 = i;
        }
        else if ( *i == v11 )
        {
          v41 = i;
          v79[0] = i;
        }
      }
      v46 = v42;
      if ( v41 < v42 )
        v46 = v41;
      v82 = v46;
      if ( v44 && v42 == v35 )
      {
        v72 = ++v37;
        v40 = 1;
        v69 = 1;
      }
      if ( *(_BYTE *)(a4 + 12) )
      {
        if ( a5 )
        {
          v47 = *(_QWORD *)(a5 + 8);
          *((_QWORD *)&v74 + 1) = v47;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 8LL))(v47);
        }
        else
        {
          LOBYTE(v41) = 1;
          v47 = sub_1E5DD09FDC8(v41);
          *((_QWORD *)&v74 + 1) = v47;
        }
        v48 = sub_1E5DCC21D70((__int64)&v74);
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v48 + 40LL))(v48, &v84);
        if ( *((_QWORD *)&v81 + 1) > 0xFu )
        {
          v49 = (void *)v80;
          if ( (unsigned __int64)(*((_QWORD *)&v81 + 1) + 1LL) >= 0x1000 )
          {
            v49 = *(void **)(v80 - 8);
            if ( (unsigned __int64)(v80 - (_QWORD)v49 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v49);
        }
        v80 = v84;
        v81 = v85;
        *(_QWORD *)&v85 = 0;
        *((_QWORD *)&v85 + 1) = 15;
        LOBYTE(v84) = 0;
        if ( v47 )
        {
          v50 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
          if ( v50 )
            (**v50)(v50, 1);
        }
        v51 = (char *)&v80;
        if ( *((_QWORD *)&v81 + 1) > 0xFu )
          v51 = (char *)v80;
        v36 = v78;
        v52 = v82 - v78;
        v53 = 0;
        if ( (_QWORD)v81 )
        {
          v54 = *v51;
          if ( v52 > v54 )
          {
            v55 = &v51[v81];
            do
            {
              v52 -= (char)v54;
              ++v53;
              if ( v51 + 1 != v55 )
                ++v51;
              v54 = *v51;
            }
            while ( v52 > v54 );
          }
        }
        LODWORD(v77) = v53;
        v37 = v53 + v72;
        v72 += v53;
        v35 = (char *)v79[1];
        v40 = v69;
        v41 = (char *)v79[0];
        v43 = v73;
      }
    }
    v56 = v10 - 1;
    if ( v56 )
    {
      v57 = v56 - 1;
      if ( !v57 )
      {
        v43 = v75;
LABEL_135:
        v73 = v43;
LABEL_136:
        v39 = 0;
        goto LABEL_137;
      }
      if ( v57 == 1 )
      {
        if ( *(_BYTE *)(a4 + 11) )
        {
          v58 = *(_BYTE *)(a4 + 8);
          if ( v58 == 103 || v58 == 71 )
          {
            v59 = (_DWORD)v41 - (_DWORD)v36;
            if ( !v40 )
              --v59;
            v43 = v76 + v75 - v59;
            v73 = v43;
            if ( v41 == v35 && fabs(*(float *)v6.m128i_i32) < 1.0 && *(float *)v6.m128i_i32 != 0.0 && v36 < v35 )
            {
              do
              {
                if ( *v36 == 48 )
                {
                  v73 = ++v43;
                }
                else if ( *v36 != 46 )
                {
                  goto LABEL_136;
                }
                ++v36;
              }
              while ( v36 < v35 );
            }
          }
        }
        goto LABEL_136;
      }
    }
    v43 = v75;
    if ( v75 && !*(_BYTE *)(a4 + 11) && !*(_BYTE *)(a4 + 12) )
    {
      do
        v79[0] = --v41;
      while ( *v41 != v11 );
    }
    goto LABEL_135;
  }
LABEL_137:
  v60 = v43 + v37;
  v72 = v60;
  v61 = *(_BYTE *)(a4 + 13) && !*(_BYTE *)(a4 + 9) && !v39;
  v71 = v61;
  v86[0] = &v68;
  v86[1] = &v70;
  v86[2] = &v71;
  v86[3] = &v72;
  v86[4] = a4;
  v86[5] = &a5;
  v86[6] = &v78;
  v86[7] = &v82;
  v86[8] = &v80;
  v86[9] = &v77;
  v86[10] = &v83;
  v86[11] = &v79[1];
  v86[12] = &v69;
  v86[13] = v79;
  v86[14] = &v73;
  if ( !v61 )
  {
    v66 = a2;
    v63 = a1;
    sub_1E5DCC28060(a1, v66, v60, a4, v67, (__int64)v86);
    if ( *((_QWORD *)&v81 + 1) <= 0xFu )
      return v63;
    v64 = (void *)v80;
    if ( (unsigned __int64)(*((_QWORD *)&v81 + 1) + 1LL) < 0x1000 )
      goto LABEL_146;
    v64 = *(void **)(v80 - 8);
    if ( (unsigned __int64)(v80 - (_QWORD)v64 - 8) <= 0x1F )
      goto LABEL_146;
    goto LABEL_153;
  }
  v62 = a2;
  v63 = a1;
  sub_1E5DCC24F60(v86, a1, v62);
  if ( *((_QWORD *)&v81 + 1) > 0xFu )
  {
    v64 = (void *)v80;
    if ( (unsigned __int64)(*((_QWORD *)&v81 + 1) + 1LL) < 0x1000
      || (v64 = *(void **)(v80 - 8), (unsigned __int64)(v80 - (_QWORD)v64 - 8) <= 0x1F) )
    {
LABEL_146:
      operator_delete(v64);
      return v63;
    }
LABEL_153:
    invalid_parameter_noinfo_noreturn();
  }
  return v63;
}

