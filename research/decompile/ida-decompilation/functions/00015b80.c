// RVA 0x15B80  EA 0x1E5DCC15B80  size 2096
// name sub_1E5DCC15B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCC15B80()
{
  _DWORD *v0; // r10
  int v1; // edx
  int v2; // r15d
  int v3; // ecx
  const char *v4; // rsi
  const char *v5; // r14
  int v6; // r8d
  int *v7; // rbx
  int v8; // r11d
  int v9; // r10d
  __int64 v10; // r9
  const char *v11; // rsi
  const char *v12; // r14
  __int64 v13; // r8
  int *v14; // rbx
  int v15; // r11d
  int v16; // r10d
  __int64 v17; // r9
  _DWORD *v18; // r9
  int v19; // edx
  int v20; // ecx
  const char *v21; // rsi
  const char *v22; // r14
  __int64 v23; // r8
  int *v24; // rbx
  int v25; // r11d
  int v26; // r10d
  double v27; // xmm6_8
  __int64 v28; // rbx
  _QWORD *v29; // rcx
  __int64 v30; // r8
  char *v31; // rsi
  unsigned __int64 v32; // rcx
  int v33; // edx
  char v34; // r9
  int *v35; // r10
  __int64 v36; // rdx
  int v37; // eax
  int v38; // ecx
  _BYTE *v39; // r14
  int v40; // edx
  int *v41; // rbx
  int v42; // r11d
  int v43; // r10d
  unsigned __int64 v44; // rdx
  void *v45; // rcx
  _DWORD *v46; // rdx
  __int64 v47; // r8
  const char *v48; // rsi
  const char *v49; // r14
  int v50; // ecx
  int *v51; // rbx
  int v52; // r11d
  int v53; // r10d
  double v54; // xmm6_8
  __int64 v55; // rbx
  _QWORD *v56; // rcx
  __int64 v57; // r8
  char *v58; // rsi
  unsigned __int64 v59; // rdx
  int v60; // r9d
  int *v61; // r9
  int v62; // r12d
  int v63; // ecx
  _BYTE *v64; // r14
  int v65; // edx
  int *v66; // rbx
  int v67; // r11d
  int v68; // r10d
  void *v69; // rcx
  void **v70; // [rsp+30h] [rbp-4B8h] BYREF
  char v71; // [rsp+38h] [rbp-4B0h]
  __int64 v72; // [rsp+40h] [rbp-4A8h]
  _DWORD *v73; // [rsp+50h] [rbp-498h]
  int v74; // [rsp+58h] [rbp-490h]
  unsigned int v75; // [rsp+5Ch] [rbp-48Ch]
  int v76; // [rsp+60h] [rbp-488h]
  __int16 v77; // [rsp+64h] [rbp-484h]
  __int64 v78; // [rsp+68h] [rbp-480h]
  int v79; // [rsp+70h] [rbp-478h]
  _QWORD v80[3]; // [rsp+80h] [rbp-468h] BYREF
  unsigned __int64 v81; // [rsp+98h] [rbp-450h]
  _DWORD v82[260]; // [rsp+A0h] [rbp-448h] BYREF
  __int64 v83; // [rsp+4F0h] [rbp+8h]

  if ( byte_1E5DD3E8FA5 )
  {
    v83 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
    if ( v83 )
    {
      v71 = 1;
      v72 = 0;
      v70 = &NetMessageWriteable::`vftable';
      v77 = 256;
      v78 = 0;
      v79 = 5;
      v0 = v82;
      v73 = v82;
      v74 = 1024;
      v1 = 0x2000;
      v75 = 0x2000;
      v2 = 14;
      v3 = 14;
      v76 = 14;
      v82[0] = (v82[0] & 0xFFFFFFC0 ^ 5) & 0xFFFFC03F ^ 0x40;
      v4 = "cl_interpolate";
      do
      {
        v5 = v4;
        v6 = *v4++;
        if ( (unsigned int)(v1 - v3) >= 8 )
        {
          v76 = v3 + 8;
          v7 = &v0[v3 >> 5];
          v8 = __ROL4__(v6, v3 & 0x1F);
          v9 = *v7;
          v10 = (0x7Fu >> (31 - (v3 & 0x1F))) & 1;
          v7[v10] ^= (0x7Fu >> (31 - (v3 & 0x1F))) & (v8 ^ v7[v10]);
          *v7 = v9 ^ (255 << (v3 & 0x1F)) & (v8 ^ v9);
          v3 = v76;
          v1 = v75;
          v0 = v73;
        }
      }
      while ( *v5 );
      v11 = "1";
      if ( !byte_1E5DD3E8FA6 )
        v11 = "0";
      do
      {
        v12 = v11;
        v13 = (unsigned int)*v11++;
        if ( (unsigned int)(v1 - v3) >= 8 )
        {
          v76 = v3 + 8;
          v14 = &v0[v3 >> 5];
          v15 = __ROL4__(v13, v3 & 0x1F);
          v16 = *v14;
          v17 = (0x7Fu >> (31 - (v3 & 0x1F))) & 1;
          v14[v17] ^= (0x7Fu >> (31 - (v3 & 0x1F))) & (v15 ^ v14[v17]);
          *v14 = v16 ^ (255 << (v3 & 0x1F)) & (v15 ^ v16);
          v3 = v76;
          v1 = v75;
          v0 = v73;
        }
      }
      while ( *v12 );
      LOBYTE(v13) = 1;
      (*(void (__fastcall **)(__int64, void ***, __int64, _QWORD))(*(_QWORD *)v83 + 320LL))(v83, &v70, v13, 0);
      v71 = 1;
      v72 = 0;
      v70 = &NetMessageWriteable::`vftable';
      v77 = 256;
      v78 = 0;
      v79 = 5;
      v18 = v82;
      v73 = v82;
      v74 = 1024;
      v19 = 0x2000;
      v75 = 0x2000;
      v20 = 14;
      v76 = 14;
      v82[0] = (v82[0] & 0xFFFFFFC0 ^ 5) & 0xFFFFC03F ^ 0x40;
      v21 = "cl_interp";
      do
      {
        v22 = v21;
        v23 = (unsigned int)*v21++;
        if ( (unsigned int)(v19 - v20) >= 8 )
        {
          v76 = v20 + 8;
          v24 = &v18[v20 >> 5];
          v25 = __ROL4__(v23, v20 & 0x1F);
          v26 = *v24;
          v24[(0x7Fu >> (31 - (v20 & 0x1F))) & 1] ^= (0x7Fu >> (31 - (v20 & 0x1F)))
                                                   & (v25
                                                    ^ v24[(0x7Fu >> (31 - (v20 & 0x1F))) & 1]);
          *v24 = v26 ^ (255 << (v20 & 0x1F)) & (v25 ^ v26);
          v20 = v76;
          v19 = v75;
          v18 = v73;
        }
      }
      while ( *v22 );
      v27 = *(float *)&dword_1E5DD3EA0B0;
      v28 = (int)sub_1E5DCC15450((int)"%f", dword_1E5DD3EA0B0, v23);
      sub_1E5DCC16EF0(v80, v28, 0);
      v29 = v80;
      if ( v81 > 0xF )
        LODWORD(v29) = v80[0];
      sub_1E5DCC153F0((int)v29, v28 + 1, (int)"%f", v27);
      v31 = (char *)v80;
      v32 = v81;
      if ( v81 > 0xF )
        v31 = (char *)v80[0];
      if ( v31 )
      {
        v38 = v76;
        do
        {
          v39 = v31;
          v40 = *v31++;
          if ( v75 - v38 >= 8 )
          {
            v76 = v38 + 8;
            v41 = &v73[v38 >> 5];
            v42 = __ROL4__(v40, v38 & 0x1F);
            v43 = *v41;
            v41[(0x7Fu >> (31 - (v38 & 0x1F))) & 1] ^= (0x7Fu >> (31 - (v38 & 0x1F)))
                                                     & (v41[(0x7Fu >> (31 - (v38 & 0x1F))) & 1]
                                                      ^ v42);
            *v41 = v43 ^ (255 << (v38 & 0x1F)) & (v42 ^ v43);
            v38 = v76;
          }
        }
        while ( *v39 );
      }
      else
      {
        v33 = v76;
        if ( v75 - v76 < 8 )
          goto LABEL_28;
        v34 = v76 & 0x1F;
        v76 += 8;
        v35 = &v73[v33 >> 5];
        v36 = (0x7Fu >> (31 - (v33 & 0x1F))) & 1;
        v37 = *v35 & ~(255 << v34);
        v30 = ~(0x7Fu >> (31 - v34));
        v35[v36] &= v30;
        *v35 = v37;
      }
      v32 = v81;
LABEL_28:
      if ( v32 > 0xF )
      {
        v44 = v32 + 1;
        v45 = (void *)v80[0];
        if ( v44 >= 0x1000 )
        {
          v45 = *(void **)(v80[0] - 8LL);
          if ( (unsigned __int64)(v80[0] - (_QWORD)v45 - 8LL) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_55;
          }
        }
        sub_1E5DD09C290(v45);
      }
      LOBYTE(v30) = 1;
      (*(void (__fastcall **)(__int64, void ***, __int64, _QWORD))(*(_QWORD *)v83 + 320LL))(v83, &v70, v30, 0);
      v71 = 1;
      v72 = 0;
      v70 = &NetMessageWriteable::`vftable';
      v77 = 256;
      v78 = 0;
      v79 = 5;
      v46 = v82;
      v73 = v82;
      v74 = 1024;
      v47 = 0x2000;
      v75 = 0x2000;
      v76 = 14;
      v82[0] = (v82[0] & 0xFFFFFFC0 ^ 5) & 0xFFFFC03F ^ 0x40;
      v48 = "cl_interp_ratio";
      do
      {
        v49 = v48;
        v50 = *v48++;
        if ( (unsigned int)(v47 - v2) >= 8 )
        {
          v76 = v2 + 8;
          v51 = &v46[v2 >> 5];
          v52 = __ROL4__(v50, v2 & 0x1F);
          v53 = *v51;
          v51[(0x7Fu >> (31 - (v2 & 0x1F))) & 1] ^= (0x7Fu >> (31 - (v2 & 0x1F)))
                                                  & (v51[(0x7Fu >> (31 - (v2 & 0x1F))) & 1]
                                                   ^ v52);
          *v51 = v53 ^ (255 << (v2 & 0x1F)) & (v52 ^ v53);
          v2 = v76;
          v47 = v75;
          v46 = v73;
        }
      }
      while ( *v49 );
      v54 = *(float *)&dword_1E5DD3EA0B4;
      v55 = (int)sub_1E5DCC15450((int)"%f", dword_1E5DD3EA0B4, v47);
      sub_1E5DCC16EF0(v80, v55, 0);
      v56 = v80;
      if ( v81 > 0xF )
        LODWORD(v56) = v80[0];
      sub_1E5DCC153F0((int)v56, v55 + 1, (int)"%f", v54);
      v58 = (char *)v80;
      v59 = v81;
      if ( v81 > 0xF )
        v58 = (char *)v80[0];
      if ( v58 )
      {
        v63 = v76;
        do
        {
          v64 = v58;
          v65 = *v58++;
          if ( v75 - v63 >= 8 )
          {
            v76 = v63 + 8;
            v66 = &v73[v63 >> 5];
            v67 = __ROL4__(v65, v63 & 0x1F);
            v68 = *v66;
            v66[(0x7Fu >> (31 - (v63 & 0x1F))) & 1] ^= (0x7Fu >> (31 - (v63 & 0x1F)))
                                                     & (v66[(0x7Fu >> (31 - (v63 & 0x1F))) & 1]
                                                      ^ v67);
            *v66 = v68 ^ (255 << (v63 & 0x1F)) & (v67 ^ v68);
            v63 = v76;
          }
        }
        while ( *v64 );
      }
      else
      {
        v60 = v76;
        if ( v75 - v76 < 8 )
        {
LABEL_48:
          if ( v59 <= 0xF )
          {
LABEL_52:
            LOBYTE(v57) = 1;
            (*(void (__fastcall **)(__int64, void ***, __int64, _QWORD))(*(_QWORD *)v83 + 320LL))(v83, &v70, v57, 0);
            byte_1E5DD3E8FA5 = 0;
            byte_1E5DD3E8FA4 = 1;
            return;
          }
          v69 = (void *)v80[0];
          if ( v59 + 1 < 0x1000
            || (v69 = *(void **)(v80[0] - 8LL), (unsigned __int64)(v80[0] - (_QWORD)v69 - 8LL) <= 0x1F) )
          {
            sub_1E5DD09C290(v69);
            goto LABEL_52;
          }
LABEL_55:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCC163AELL);
        }
        v57 = v76 & 0x1F;
        v76 += 8;
        v61 = &v73[v60 >> 5];
        v62 = *v61 & ~(255 << v57);
        v61[(0x7Fu >> (31 - v57)) & 1] &= ~(0x7Fu >> (31 - v57));
        *v61 = v62;
      }
      v59 = v81;
      goto LABEL_48;
    }
  }
}

