// RVA 0x163B0  EA 0x1E5DCC163B0  size 2507
// name sub_1E5DCC163B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC163B0()
{
  __int64 v0; // rbx
  const char *v1; // rsi
  const char *v2; // r14
  const char *v3; // r15
  __int64 result; // rax
  _DWORD *v5; // r11
  int v6; // edx
  int v7; // r12d
  int v8; // ecx
  const char *v9; // r13
  int v10; // r8d
  char v11; // di
  int *v12; // rbx
  int v13; // r11d
  int v14; // r10d
  const char *v15; // rsi
  const char *v16; // r13
  __int64 v17; // r8
  int *v18; // rbx
  int v19; // r11d
  int v20; // r10d
  __int64 v21; // r9
  _DWORD *v22; // r9
  int v23; // edx
  int v24; // ecx
  const char *v25; // rsi
  __int64 v26; // r8
  int *v27; // rbx
  int v28; // r11d
  int v29; // r10d
  double v30; // xmm6_8
  __int64 v31; // rbx
  _QWORD *v32; // rcx
  __int64 v33; // r8
  char *v34; // rsi
  unsigned __int64 v35; // rcx
  int v36; // edx
  char v37; // r9
  int *v38; // r10
  unsigned int v39; // r8d
  __int64 v40; // rdx
  int v41; // eax
  int v42; // ecx
  _BYTE *v43; // r14
  int v44; // edx
  int *v45; // rbx
  int v46; // r11d
  int v47; // r10d
  unsigned __int64 v48; // rdx
  void *v49; // rcx
  _DWORD *v50; // rdx
  __int64 v51; // r8
  const char *v52; // rsi
  int v53; // ecx
  int *v54; // rbx
  int v55; // r11d
  int v56; // r10d
  double v57; // xmm6_8
  __int64 v58; // rbx
  _QWORD *v59; // rcx
  __int64 v60; // r8
  char *v61; // rsi
  unsigned __int64 v62; // rdx
  int v63; // r9d
  int *v64; // r9
  int v65; // r13d
  int v66; // ecx
  _BYTE *v67; // r14
  int v68; // edx
  int *v69; // rbx
  int v70; // r11d
  int v71; // r10d
  void *v72; // rcx
  void **v73; // [rsp+30h] [rbp-4B8h] BYREF
  char v74; // [rsp+38h] [rbp-4B0h]
  __int64 v75; // [rsp+40h] [rbp-4A8h]
  _DWORD *v76; // [rsp+50h] [rbp-498h]
  int v77; // [rsp+58h] [rbp-490h]
  unsigned int v78; // [rsp+5Ch] [rbp-48Ch]
  int v79; // [rsp+60h] [rbp-488h]
  __int16 v80; // [rsp+64h] [rbp-484h]
  __int64 v81; // [rsp+68h] [rbp-480h]
  int v82; // [rsp+70h] [rbp-478h]
  _QWORD v83[3]; // [rsp+80h] [rbp-468h] BYREF
  unsigned __int64 v84; // [rsp+98h] [rbp-450h]
  _DWORD v85[260]; // [rsp+A0h] [rbp-448h] BYREF
  __int64 v86; // [rsp+4F0h] [rbp+8h]

  v0 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E34C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL)
    && (sub_1E5DD09BE68(&dword_1E5DD76E34C), dword_1E5DD76E34C == -1) )
  {
    v1 = "cl_interpolate";
    (*(void (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
      qword_1E5DD3EA888,
      "cl_interpolate");
    sub_1E5DD09BDFC(&dword_1E5DD76E34C);
  }
  else
  {
    v1 = "cl_interpolate";
  }
  if ( dword_1E5DD76E354 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v0) + 16LL)
    && (sub_1E5DD09BE68(&dword_1E5DD76E354), dword_1E5DD76E354 == -1) )
  {
    v2 = "cl_interp";
    qword_1E5DD76E370 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                          qword_1E5DD3EA888,
                          "cl_interp");
    sub_1E5DD09BDFC(&dword_1E5DD76E354);
  }
  else
  {
    v2 = "cl_interp";
  }
  if ( dword_1E5DD76E368 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v0) + 16LL)
    && (sub_1E5DD09BE68(&dword_1E5DD76E368), dword_1E5DD76E368 == -1) )
  {
    v3 = "cl_interp_ratio";
    qword_1E5DD76E360 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                          qword_1E5DD3EA888,
                          "cl_interp_ratio");
    sub_1E5DD09BDFC(&dword_1E5DD76E368);
  }
  else
  {
    v3 = "cl_interp_ratio";
  }
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
  v86 = result;
  if ( result )
  {
    if ( dword_1E5DD76E36C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v0) + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76E36C);
      if ( dword_1E5DD76E36C == -1 )
      {
        qword_1E5DD76E340 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                              qword_1E5DD3EA888,
                              "cl_interpolate");
        sub_1E5DD09BDFC(&dword_1E5DD76E36C);
      }
    }
    v74 = 1;
    v75 = 0;
    v73 = &NetMessageWriteable::`vftable';
    v80 = 256;
    v81 = 0;
    v82 = 5;
    v5 = v85;
    v76 = v85;
    v77 = 1024;
    v6 = 0x2000;
    v78 = 0x2000;
    v7 = 14;
    v8 = 14;
    v79 = 14;
    v85[0] = (v85[0] & 0xFFFFFFC0 ^ 5) & 0xFFFFC03F ^ 0x40;
    do
    {
      v9 = v1;
      v10 = *v1++;
      if ( (unsigned int)(v6 - v8) >= 8 )
      {
        v11 = v8 & 0x1F;
        v79 = v8 + 8;
        v12 = &v5[v8 >> 5];
        v13 = __ROL4__(v10, v8 & 0x1F);
        v14 = *v12;
        v12[(0x7Fu >> (31 - v11)) & 1] ^= (0x7Fu >> (31 - v11)) & (v12[(0x7Fu >> (31 - v11)) & 1] ^ v13);
        *v12 = v14 ^ (255 << (v8 & 0x1F)) & (v13 ^ v14);
        v8 = v79;
        v6 = v78;
        v5 = v76;
      }
    }
    while ( *v9 );
    v15 = "1";
    if ( *(_DWORD *)(qword_1E5DD76E340 + 88) == (_DWORD)qword_1E5DD76E340 )
      v15 = "0";
    do
    {
      v16 = v15;
      v17 = (unsigned int)*v15++;
      if ( (unsigned int)(v6 - v8) >= 8 )
      {
        v79 = v8 + 8;
        v18 = &v5[v8 >> 5];
        v19 = __ROL4__(v17, v8 & 0x1F);
        v20 = *v18;
        v21 = (0x7Fu >> (31 - (v8 & 0x1F))) & 1;
        v18[v21] ^= (0x7Fu >> (31 - (v8 & 0x1F))) & (v18[v21] ^ v19);
        *v18 = v20 ^ (255 << (v8 & 0x1F)) & (v19 ^ v20);
        v8 = v79;
        v6 = v78;
        v5 = v76;
      }
    }
    while ( *v16 );
    LOBYTE(v17) = 1;
    (*(void (__fastcall **)(__int64, void ***, __int64, _QWORD))(*(_QWORD *)v86 + 320LL))(v86, &v73, v17, 0);
    v74 = 1;
    v75 = 0;
    v73 = &NetMessageWriteable::`vftable';
    v80 = 256;
    v81 = 0;
    v82 = 5;
    v22 = v85;
    v76 = v85;
    v77 = 1024;
    v23 = 0x2000;
    v78 = 0x2000;
    v24 = 14;
    v79 = 14;
    v85[0] = (v85[0] & 0xFFFFFFC0 ^ 5) & 0xFFFFC03F ^ 0x40;
    do
    {
      v25 = v2;
      v26 = (unsigned int)*v2++;
      if ( (unsigned int)(v23 - v24) >= 8 )
      {
        v79 = v24 + 8;
        v27 = &v22[v24 >> 5];
        v28 = __ROL4__(v26, v24 & 0x1F);
        v29 = *v27;
        v27[(0x7Fu >> (31 - (v24 & 0x1F))) & 1] ^= (0x7Fu >> (31 - (v24 & 0x1F)))
                                                 & (v27[(0x7Fu >> (31 - (v24 & 0x1F))) & 1]
                                                  ^ v28);
        *v27 = v29 ^ (255 << (v24 & 0x1F)) & (v28 ^ v29);
        v24 = v79;
        v23 = v78;
        v22 = v76;
      }
    }
    while ( *v25 );
    v30 = COERCE_FLOAT(*(_DWORD *)(qword_1E5DD76E370 + 84) ^ qword_1E5DD76E370);
    v31 = (int)sub_1E5DCC15450((int)"%f", v30, v26);
    sub_1E5DCC16EF0(v83, v31, 0);
    v32 = v83;
    if ( v84 > 0xF )
      LODWORD(v32) = v83[0];
    sub_1E5DCC153F0((int)v32, v31 + 1, (int)"%f", v30);
    v34 = (char *)v83;
    v35 = v84;
    if ( v84 > 0xF )
      v34 = (char *)v83[0];
    if ( v34 )
    {
      v42 = v79;
      do
      {
        v43 = v34;
        v44 = *v34++;
        if ( v78 - v42 >= 8 )
        {
          v79 = v42 + 8;
          v45 = &v76[v42 >> 5];
          v46 = __ROL4__(v44, v42 & 0x1F);
          v47 = *v45;
          v45[(0x7Fu >> (31 - (v42 & 0x1F))) & 1] ^= (0x7Fu >> (31 - (v42 & 0x1F)))
                                                   & (v45[(0x7Fu >> (31 - (v42 & 0x1F))) & 1]
                                                    ^ v46);
          *v45 = v47 ^ (255 << (v42 & 0x1F)) & (v46 ^ v47);
          v42 = v79;
        }
      }
      while ( *v43 );
    }
    else
    {
      v36 = v79;
      if ( v78 - v79 < 8 )
        goto LABEL_42;
      v37 = v79 & 0x1F;
      v79 += 8;
      v38 = &v76[v36 >> 5];
      v39 = 0x7Fu >> (31 - (v36 & 0x1F));
      v40 = v39 & 1;
      v41 = *v38 & ~(255 << v37);
      v33 = ~v39;
      v38[v40] &= v33;
      *v38 = v41;
    }
    v35 = v84;
LABEL_42:
    if ( v35 > 0xF )
    {
      v48 = v35 + 1;
      v49 = (void *)v83[0];
      if ( v48 >= 0x1000 )
      {
        v49 = *(void **)(v83[0] - 8LL);
        if ( (unsigned __int64)(v83[0] - (_QWORD)v49 - 8LL) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_69;
        }
      }
      sub_1E5DD09C290(v49);
    }
    LOBYTE(v33) = 1;
    (*(void (__fastcall **)(__int64, void ***, __int64, _QWORD))(*(_QWORD *)v86 + 320LL))(v86, &v73, v33, 0);
    v74 = 1;
    v75 = 0;
    v73 = &NetMessageWriteable::`vftable';
    v80 = 256;
    v81 = 0;
    v82 = 5;
    v50 = v85;
    v76 = v85;
    v77 = 1024;
    v51 = 0x2000;
    v78 = 0x2000;
    v79 = 14;
    v85[0] = (v85[0] & 0xFFFFFFC0 ^ 5) & 0xFFFFC03F ^ 0x40;
    do
    {
      v52 = v3;
      v53 = *v3++;
      if ( (unsigned int)(v51 - v7) >= 8 )
      {
        v79 = v7 + 8;
        v54 = &v50[v7 >> 5];
        v55 = __ROL4__(v53, v7 & 0x1F);
        v56 = *v54;
        v54[(0x7Fu >> (31 - (v7 & 0x1F))) & 1] ^= (0x7Fu >> (31 - (v7 & 0x1F)))
                                                & (v54[(0x7Fu >> (31 - (v7 & 0x1F))) & 1]
                                                 ^ v55);
        *v54 = v56 ^ (255 << (v7 & 0x1F)) & (v55 ^ v56);
        v7 = v79;
        v51 = v78;
        v50 = v76;
      }
    }
    while ( *v52 );
    v57 = COERCE_FLOAT(*(_DWORD *)(qword_1E5DD76E360 + 84) ^ qword_1E5DD76E360);
    v58 = (int)sub_1E5DCC15450((int)"%f", v57, v51);
    sub_1E5DCC16EF0(v83, v58, 0);
    v59 = v83;
    if ( v84 > 0xF )
      LODWORD(v59) = v83[0];
    sub_1E5DCC153F0((int)v59, v58 + 1, (int)"%f", v57);
    v61 = (char *)v83;
    v62 = v84;
    if ( v84 > 0xF )
      v61 = (char *)v83[0];
    if ( v61 )
    {
      v66 = v79;
      do
      {
        v67 = v61;
        v68 = *v61++;
        if ( v78 - v66 >= 8 )
        {
          v79 = v66 + 8;
          v69 = &v76[v66 >> 5];
          v70 = __ROL4__(v68, v66 & 0x1F);
          v71 = *v69;
          v69[(0x7Fu >> (31 - (v66 & 0x1F))) & 1] ^= (0x7Fu >> (31 - (v66 & 0x1F)))
                                                   & (v69[(0x7Fu >> (31 - (v66 & 0x1F))) & 1]
                                                    ^ v70);
          *v69 = v71 ^ (255 << (v66 & 0x1F)) & (v70 ^ v71);
          v66 = v79;
        }
      }
      while ( *v67 );
    }
    else
    {
      v63 = v79;
      if ( v78 - v79 < 8 )
      {
LABEL_62:
        if ( v62 <= 0xF )
        {
LABEL_66:
          LOBYTE(v60) = 1;
          result = (*(__int64 (__fastcall **)(__int64, void ***, __int64, _QWORD))(*(_QWORD *)v86 + 320LL))(
                     v86,
                     &v73,
                     v60,
                     0);
          byte_1E5DD3E8FA4 = 0;
          return result;
        }
        v72 = (void *)v83[0];
        if ( v62 + 1 < 0x1000
          || (v72 = *(void **)(v83[0] - 8LL), (unsigned __int64)(v83[0] - (_QWORD)v72 - 8LL) <= 0x1F) )
        {
          sub_1E5DD09C290(v72);
          goto LABEL_66;
        }
LABEL_69:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCC16D79LL);
      }
      v60 = v79 & 0x1F;
      v79 += 8;
      v64 = &v76[v63 >> 5];
      v65 = *v64 & ~(255 << v60);
      v64[(0x7Fu >> (31 - v60)) & 1] &= ~(0x7Fu >> (31 - v60));
      *v64 = v65;
    }
    v62 = v84;
    goto LABEL_62;
  }
  return result;
}

