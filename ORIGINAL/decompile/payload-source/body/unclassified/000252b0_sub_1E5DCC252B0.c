// RVA 0x252b0  size 1791 B  kind function
// class -
// symbol sub_1E5DCC252B0  category unclassified
// body is Hex-Rays output, unmodified: 000252b0.c
// RVA 0x252B0  EA 0x1E5DCC252B0  size 1791
// name sub_1E5DCC252B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC252B0(__int64 a1, __int64 a2, double a3, __int64 a4, __int64 a5)
{
  char v7; // di
  int v8; // r14d
  char v9; // r12
  int v10; // edx
  char v11; // si
  int v12; // r13d
  int v13; // eax
  char *v14; // r9
  char *v15; // r8
  int v16; // r10d
  char v17; // al
  bool v18; // al
  char v19; // si
  char *v20; // rcx
  char *v21; // rdi
  int v22; // edx
  char v23; // r13
  char *i; // rax
  char *v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rax
  void *v28; // rcx
  void (__fastcall ***v29)(_QWORD, __int64); // rax
  char *v30; // rax
  unsigned __int64 v31; // r9
  int v32; // r11d
  unsigned __int64 v33; // r10
  char *v34; // rcx
  int v35; // r14d
  int v36; // r14d
  char v37; // al
  int v38; // eax
  int v39; // r10d
  bool v40; // al
  __int64 v41; // r8
  __int64 v42; // rbx
  void *v43; // rcx
  int v45; // edx
  int v46; // [rsp+28h] [rbp-E0h]
  char v47; // [rsp+38h] [rbp-D0h] BYREF
  char v48; // [rsp+39h] [rbp-CFh] BYREF
  bool v49; // [rsp+3Ah] [rbp-CEh] BYREF
  bool v50; // [rsp+3Bh] [rbp-CDh] BYREF
  int v51; // [rsp+3Ch] [rbp-CCh] BYREF
  int v52; // [rsp+40h] [rbp-C8h] BYREF
  int v53; // [rsp+44h] [rbp-C4h]
  __int64 v54; // [rsp+48h] [rbp-C0h] BYREF
  char *v55; // [rsp+50h] [rbp-B8h] BYREF
  char *v56; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v57; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v58; // [rsp+78h] [rbp-90h] BYREF
  __int128 v59; // [rsp+88h] [rbp-80h] BYREF
  __int128 v60; // [rsp+98h] [rbp-70h]
  int v61; // [rsp+A8h] [rbp-60h]
  char *v62; // [rsp+B0h] [rbp-58h] BYREF
  char *v63; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v64; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v65; // [rsp+D0h] [rbp-38h]
  unsigned __int8 *v66[16]; // [rsp+E8h] [rbp-20h] BYREF
  char v67; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v68[1383]; // [rsp+169h] [rbp+61h] BYREF
  char v69[72]; // [rsp+6D0h] [rbp+5C8h] BYREF

  v47 = *(_BYTE *)(a4 + 10);
  if ( !v47 )
    v47 = 2;
  v7 = 0;
  v8 = 3;
  v9 = 101;
  v10 = *(_DWORD *)(a4 + 4);
  v11 = 0;
  switch ( *(_BYTE *)(a4 + 8) )
  {
    case 'A':
      v7 = 1;
      goto LABEL_5;
    case 'E':
      v7 = 1;
      goto LABEL_7;
    case 'F':
      v7 = 1;
      goto LABEL_11;
    case 'G':
      v7 = 1;
      goto LABEL_15;
    case 'a':
LABEL_5:
      v8 = 4;
      v9 = 112;
      break;
    case 'e':
LABEL_7:
      if ( v10 == -1 )
        v10 = 6;
      v8 = 1;
      break;
    case 'f':
LABEL_11:
      if ( v10 == -1 )
        v10 = 6;
      v8 = 2;
      break;
    case 'g':
LABEL_15:
      if ( v10 == -1 )
      {
        v10 = 6;
      }
      else if ( !v10 )
      {
        v10 = 1;
      }
      break;
    default:
      v11 = 1;
      break;
  }
  v12 = v10;
  if ( v10 > 1074 )
    v12 = 1074;
  v61 = v12;
  v13 = v10 - 1074;
  if ( v10 <= 1074 )
    v13 = 0;
  v53 = v13;
  v49 = (unsigned int)sub_1E5DD0C5870() != 0;
  if ( v12 == -1 )
  {
    if ( v11 )
      sub_1E5DCC1E3B0((__int64)&v58, &v67, &v69[1], a3);
    else
      sub_1E5DCC1E510((__int64)&v58, &v67, &v69[1], a3, v8);
  }
  else
  {
    sub_1E5DCC1E680((__int64)&v58, &v67, &v69[1], a3, v8, v12);
  }
  v57 = v58;
  v14 = (char *)v58;
  v15 = &v67;
  v55 = &v67;
  v16 = v58 - (unsigned int)&v67;
  v51 = v16;
  if ( v49 )
  {
    v15 = v68;
    v55 = v68;
  }
  else if ( v47 != 2 )
  {
    v51 = ++v16;
  }
  if ( v7 )
  {
    if ( v15 != (char *)v58 )
    {
      do
      {
        v17 = *v15;
        if ( *v15 >= 97 && v17 <= 122 )
          *v15 = v17 - 32;
        ++v15;
      }
      while ( v15 != v14 );
      v14 = (char *)v57;
      v15 = v55;
      v16 = v51;
    }
    v9 -= 32;
  }
  v18 = ((*(_QWORD *)&a3 >> 52) & 0x7FF) == 2047;
  v19 = 0;
  v48 = 0;
  v20 = v14;
  v56 = v14;
  v21 = v14;
  v63 = v14;
  v62 = v14;
  v22 = 0;
  v52 = 0;
  LODWORD(v54) = 0;
  v59 = 0;
  *(_QWORD *)&v60 = 0;
  *((_QWORD *)&v60 + 1) = 15;
  LOBYTE(v59) = 0;
  if ( ((*(_QWORD *)&a3 >> 52) & 0x7FF) != 0x7FF )
  {
    v23 = *(_BYTE *)(a4 + 11);
    if ( *(_WORD *)(a4 + 11) )
    {
      for ( i = v15; i < v14; ++i )
      {
        if ( *i == 46 )
        {
          v21 = i;
          v63 = i;
        }
        else if ( *i == v9 )
        {
          v20 = i;
          v56 = i;
        }
      }
      v25 = v21;
      if ( v20 < v21 )
        v25 = v20;
      v62 = v25;
      if ( v23 && v21 == v14 )
      {
        v51 = ++v16;
        v19 = 1;
        v48 = 1;
      }
      if ( *(_BYTE *)(a4 + 12) )
      {
        if ( a5 )
        {
          v26 = *(_QWORD *)(a5 + 8);
          *((_QWORD *)&v58 + 1) = v26;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
        }
        else
        {
          LOBYTE(v20) = 1;
          v26 = sub_1E5DD09FDC8(v20);
          *((_QWORD *)&v58 + 1) = v26;
        }
        v27 = sub_1E5DCC21D70((__int64)&v58);
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v27 + 40LL))(v27, &v64);
        if ( *((_QWORD *)&v60 + 1) > 0xFu )
        {
          v28 = (void *)v59;
          if ( (unsigned __int64)(*((_QWORD *)&v60 + 1) + 1LL) >= 0x1000 )
          {
            v28 = *(void **)(v59 - 8);
            if ( (unsigned __int64)(v59 - (_QWORD)v28 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v28);
        }
        v59 = v64;
        v60 = v65;
        *(_QWORD *)&v65 = 0;
        *((_QWORD *)&v65 + 1) = 15;
        LOBYTE(v64) = 0;
        if ( v26 )
        {
          v29 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          if ( v29 )
            (**v29)(v29, 1);
        }
        v30 = (char *)&v59;
        if ( *((_QWORD *)&v60 + 1) > 0xFu )
          v30 = (char *)v59;
        v15 = v55;
        v31 = v62 - v55;
        v32 = 0;
        if ( (_QWORD)v60 )
        {
          v33 = *v30;
          if ( v31 > v33 )
          {
            v34 = &v30[v60];
            do
            {
              v31 -= (char)v33;
              ++v32;
              if ( v30 + 1 != v34 )
                ++v30;
              v33 = *v30;
            }
            while ( v31 > v33 );
          }
        }
        LODWORD(v54) = v32;
        v16 = v32 + v51;
        v51 += v32;
        v14 = (char *)v57;
        v19 = v48;
        v20 = v56;
        v22 = v52;
      }
    }
    v35 = v8 - 1;
    if ( v35 )
    {
      v36 = v35 - 1;
      if ( !v36 )
      {
        v22 = v53;
LABEL_96:
        v52 = v22;
LABEL_97:
        v18 = 0;
        goto LABEL_98;
      }
      if ( v36 == 1 )
      {
        if ( *(_BYTE *)(a4 + 11) )
        {
          v37 = *(_BYTE *)(a4 + 8);
          if ( v37 == 103 || v37 == 71 )
          {
            v38 = (_DWORD)v20 - (_DWORD)v15;
            if ( !v19 )
              --v38;
            v22 = v61 + v53 - v38;
            v52 = v22;
            if ( v20 == v14 && fabs(a3) < 1.0 && a3 != 0.0 && v15 < v14 )
            {
              do
              {
                if ( *v15 == 48 )
                {
                  v52 = ++v22;
                }
                else if ( *v15 != 46 )
                {
                  goto LABEL_97;
                }
                ++v15;
              }
              while ( v15 < v14 );
            }
          }
        }
        goto LABEL_97;
      }
    }
    v22 = v53;
    if ( v53 && !*(_BYTE *)(a4 + 11) && !*(_BYTE *)(a4 + 12) )
    {
      do
        v56 = --v20;
      while ( *v20 != v9 );
    }
    goto LABEL_96;
  }
LABEL_98:
  v39 = v22 + v16;
  v51 = v39;
  v40 = *(_BYTE *)(a4 + 13) && !*(_BYTE *)(a4 + 9) && !v18;
  v50 = v40;
  v66[0] = (unsigned __int8 *)&v47;
  v66[1] = (unsigned __int8 *)&v49;
  v66[2] = (unsigned __int8 *)&v50;
  v66[3] = (unsigned __int8 *)&v51;
  v66[4] = (unsigned __int8 *)a4;
  v66[5] = (unsigned __int8 *)&a5;
  v66[6] = (unsigned __int8 *)&v55;
  v66[7] = (unsigned __int8 *)&v62;
  v66[8] = (unsigned __int8 *)&v59;
  v66[9] = (unsigned __int8 *)&v54;
  v66[10] = (unsigned __int8 *)&v63;
  v66[11] = (unsigned __int8 *)&v57;
  v66[12] = (unsigned __int8 *)&v48;
  v66[13] = (unsigned __int8 *)&v56;
  v66[14] = (unsigned __int8 *)&v52;
  if ( !v40 )
  {
    v45 = a2;
    v42 = a1;
    sub_1E5DCC28060(a1, v45, v39, a4, v46, (__int64)v66);
    if ( *((_QWORD *)&v60 + 1) <= 0xFu )
      return v42;
    v43 = (void *)v59;
    if ( (unsigned __int64)(*((_QWORD *)&v60 + 1) + 1LL) < 0x1000 )
      goto LABEL_107;
    v43 = *(void **)(v59 - 8);
    if ( (unsigned __int64)(v59 - (_QWORD)v43 - 8) <= 0x1F )
      goto LABEL_107;
    goto LABEL_114;
  }
  v41 = a2;
  v42 = a1;
  sub_1E5DCC24F60(v66, a1, v41);
  if ( *((_QWORD *)&v60 + 1) > 0xFu )
  {
    v43 = (void *)v59;
    if ( (unsigned __int64)(*((_QWORD *)&v60 + 1) + 1LL) < 0x1000
      || (v43 = *(void **)(v59 - 8), (unsigned __int64)(v59 - (_QWORD)v43 - 8) <= 0x1F) )
    {
LABEL_107:
      operator_delete(v43);
      return v42;
    }
LABEL_114:
    invalid_parameter_noinfo_noreturn();
  }
  return v42;
}

