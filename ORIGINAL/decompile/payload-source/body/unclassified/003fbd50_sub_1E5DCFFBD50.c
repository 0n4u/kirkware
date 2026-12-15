// RVA 0x3fbd50  size 3560 B  kind function
// class -
// symbol sub_1E5DCFFBD50  category unclassified
// body is Hex-Rays output, unmodified: 003fbd50.c
// RVA 0x3FBD50  EA 0x1E5DCFFBD50  size 3560
// name sub_1E5DCFFBD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFBD50(__int64 a1, __int128 *a2, __int64 a3)
{
  unsigned int v3; // r15d
  __int64 v4; // rbx
  __int128 *v5; // rsi
  __int64 v7; // rax
  __int64 v8; // rcx
  char v9; // al
  char v10; // r12
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // ecx
  _QWORD *v15; // rdi
  char v16; // al
  __int64 v17; // rdx
  unsigned int v18; // edi
  unsigned int v19; // edi
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  const char *v25; // rdi
  __int64 v26; // rax
  unsigned int v27; // edi
  int v28; // eax
  int v29; // eax
  int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 v35; // rcx
  __int64 v36; // rcx
  unsigned int v37; // eax
  __int64 v38; // rcx
  int v39; // eax
  char v40; // al
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 (__fastcall *v43)(__int64, _DWORD *); // rax
  unsigned int v44; // eax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rdi
  __int64 v50; // rsi
  __int64 v51; // rdx
  __int128 *v52; // rax
  __int64 v53; // r8
  unsigned int v54; // eax
  unsigned int v55; // eax
  __int64 v56; // rax
  __int64 v57; // rcx
  int v58; // edi
  int v59; // eax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rdi
  __int64 v63; // rax
  __int64 v64; // r9
  __int64 v65; // rcx
  bool v66; // zf
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // r14
  _QWORD *v70; // rsi
  _QWORD *v71; // rdi
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rcx
  int v75; // eax
  __int64 v76; // rdi
  __int64 v77; // rcx
  void (__fastcall *v78)(__int64); // rdx
  void (__fastcall *v80)(__int64, _QWORD); // rax
  unsigned int v81; // [rsp+38h] [rbp-89h] BYREF
  char v82; // [rsp+3Ch] [rbp-85h] BYREF
  char v83; // [rsp+3Dh] [rbp-84h] BYREF
  char v84; // [rsp+3Eh] [rbp-83h] BYREF
  char v85; // [rsp+3Fh] [rbp-82h] BYREF
  _BYTE v86[8]; // [rsp+40h] [rbp-81h] BYREF
  __int128 v87; // [rsp+48h] [rbp-79h] BYREF
  _DWORD v88[4]; // [rsp+58h] [rbp-69h] BYREF
  __int128 v89; // [rsp+68h] [rbp-59h] BYREF
  _BYTE v90[16]; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v91[16]; // [rsp+88h] [rbp-39h] BYREF
  _BYTE v92[16]; // [rsp+98h] [rbp-29h] BYREF
  _BYTE v93[16]; // [rsp+A8h] [rbp-19h] BYREF
  _BYTE v94[16]; // [rsp+B8h] [rbp-9h] BYREF
  _BYTE v95[16]; // [rsp+C8h] [rbp+7h] BYREF
  _BYTE v96[8]; // [rsp+D8h] [rbp+17h] BYREF
  char v98; // [rsp+138h] [rbp+77h] BYREF
  __int64 v99; // [rsp+140h] [rbp+7Fh] BYREF

  v3 = 0;
  v98 = 0;
  v82 = 0;
  v4 = a3;
  v81 = 0;
  v5 = a2;
  if ( !a3 || *(_DWORD *)a3 != -1059136595 )
    return 2;
  if ( *(_BYTE *)(a1 + 620) )
  {
    v3 = 42;
    v81 = 42;
    sub_1E5DCFFB790(a3, 42, 0);
    if ( *(_DWORD *)(v4 + 96) != 16 )
    {
      v7 = *(_QWORD *)(v4 + 232);
      *(_DWORD *)(v4 + 96) = 16;
      --*(_DWORD *)(v7 + 8);
      v8 = *(_QWORD *)(v4 + 232);
      if ( !*(_DWORD *)(v8 + 8) )
        sub_1E5DCFFD210(v8);
      if ( *(_QWORD *)(v4 + 24) )
        sub_1E5DCFFDD10(v4 + 64);
      *(_QWORD *)(v4 + 24) = 0;
      sub_1E5DCFF9B40(v4);
    }
  }
  while ( 1 )
  {
    v9 = *(_BYTE *)(a1 + 618);
    v10 = 0;
    v11 = 0;
    LOBYTE(v99) = 0;
    *(_BYTE *)(a1 + 618) = 0;
    if ( v9 )
    {
      v12 = sub_1E5DCC0EAB0(a1 + 80);
      if ( v12 )
      {
        v13 = bxz::detail::bz_stream_wrapper::vfunc5(v12);
        sub_1E5DCFFB6B0(a1, v13);
      }
    }
    v14 = *(_DWORD *)(v4 + 96);
    v15 = (_QWORD *)(v4 + 24);
    if ( (unsigned int)(v14 - 4) <= 0xB && !*v15 )
      return 4;
    if ( (unsigned int)(v14 - 3) <= 0xC )
    {
      v16 = sub_1E5DCFFBBF0(v4, v5, &v99, (int *)&v81);
      v3 = v81;
      v10 = v99;
      if ( v16 )
        goto LABEL_193;
      v15 = (_QWORD *)(v4 + 24);
    }
    v17 = *(int *)(v4 + 96);
    switch ( *(_DWORD *)(v4 + 96) )
    {
      case 0:
        v81 = sub_1E5DD032DB0(v4, v17);
        v3 = v81;
        if ( v81 )
          goto LABEL_178;
        if ( *(_DWORD *)(v4 + 96) != 2 )
          *(_DWORD *)(v4 + 96) = 2;
        sub_1E5DD007230(v90, v4, 1);
LABEL_23:
        *v5 = *(_OWORD *)sub_1E5DD007230(v91, v4, 2);
        v18 = *(_DWORD *)(v4 + 2488);
        if ( v18 )
        {
          v87 = *(_OWORD *)sub_1E5DD010AE0(v92);
          sub_1E5DCFFB440(v4, &v87, v18, 10);
        }
        v19 = *(_DWORD *)(v4 + 2492);
        if ( v19 )
        {
          v87 = *(_OWORD *)sub_1E5DD010AE0(v93);
          sub_1E5DCFFB440(v4, &v87, v19, 2);
        }
        if ( *(_DWORD *)(v4 + 96) != 3 )
        {
          *(_DWORD *)(v4 + 96) = 3;
          sub_1E5DD032D10(v4);
        }
LABEL_29:
        v3 = sub_1E5DCFF2D60(v4, &v83, &v84);
        if ( v3 == 89 )
        {
          if ( *(_DWORD *)(v4 + 96) != 1 )
            *(_DWORD *)(v4 + 96) = 1;
          sub_1E5DCFFDD10(v4 + 32);
          sub_1E5DCFFDB20(a1 + 80, v4, v4 + 32);
          v3 = 0;
          v81 = 0;
        }
        else
        {
          v20 = *(_QWORD *)(v4 + 232);
          v21 = sub_1E5DCC0EAB0(v20 + 80);
          if ( v21 )
          {
            v22 = bxz::detail::bz_stream_wrapper::vfunc5(v21);
            sub_1E5DCFFB6B0(v20, v22);
          }
          if ( !v3 )
          {
            *v5 = *(_OWORD *)sub_1E5DD007230(v94, v4, 3);
            if ( v83 )
            {
              if ( *(_DWORD *)(v4 + 96) != 4 )
              {
                *(_DWORD *)(v4 + 96) = 4;
                v81 = 0;
                goto LABEL_178;
              }
            }
            else
            {
              v11 = -1;
              if ( v84 )
              {
                v23 = *(_QWORD *)(v4 + 24);
                if ( !*(_BYTE *)(v23 + 958) && (unsigned __int8)sub_1E5DD002D70(v23, 0) )
                  sub_1E5DCFFD350(*(_QWORD *)(v4 + 232));
                if ( *(_DWORD *)(v4 + 96) != 7 )
                {
                  *(_DWORD *)(v4 + 96) = 7;
                  v81 = 0;
                  goto LABEL_178;
                }
              }
              else if ( *(_DWORD *)(v4 + 96) != 5 )
              {
                *(_DWORD *)(v4 + 96) = 5;
              }
            }
          }
          v81 = v3;
        }
        goto LABEL_178;
      case 1:
      case 0x10:
      case 0x11:
        goto LABEL_178;
      case 2:
        goto LABEL_23;
      case 3:
        goto LABEL_29;
      case 4:
        v24 = *v15;
        v99 = 0;
        if ( *(_BYTE *)(v24 + 952) )
        {
          v25 = *(const char **)(v24 + 240);
        }
        else if ( *(_BYTE *)(v24 + 960) )
        {
          v25 = *(const char **)(v24 + 152);
        }
        else
        {
          v25 = *(const char **)(v24 + 104);
        }
        v26 = sub_1E5DD0136B0(v4, v25, *(unsigned int *)(v24 + 372));
        v99 = v26;
        if ( v26 )
        {
          *(_QWORD *)(v4 + 3392) = v26;
          *(_BYTE *)(v4 + 3424) = 1;
          sub_1E5DCFE9190(v4, "Hostname '%s' was found in DNS cache", v25);
          v26 = v99;
        }
        v27 = 0;
        if ( !v26 )
          v27 = sub_1E5DD0144D0(v4, &v99);
        v11 = sub_1E5DCFFD3E0(a1, v4);
        if ( v11 )
          goto LABEL_178;
        if ( v99 )
        {
          v28 = sub_1E5DD013E90(v4, &v85);
          v3 = v28;
          if ( v28 )
          {
            *(_QWORD *)(v4 + 24) = 0;
            v10 = 1;
            v81 = v28;
            goto LABEL_178;
          }
          v11 = -1;
          v29 = *(_DWORD *)(v4 + 96);
          if ( v85 )
          {
            if ( v29 != 7 )
            {
              *(_DWORD *)(v4 + 96) = 7;
              v81 = v3;
              goto LABEL_178;
            }
          }
          else if ( v29 != 5 )
          {
            *(_DWORD *)(v4 + 96) = 5;
            v81 = v3;
            goto LABEL_178;
          }
        }
        else
        {
          v3 = v27;
          if ( v27 )
            v10 = 1;
        }
        v81 = v3;
        goto LABEL_178;
      case 5:
        v30 = sub_1E5DD0025D0(v4, 0, 0, v86);
        v3 = v30;
        v81 = v30;
        if ( v86[0] )
        {
          if ( v30 )
            goto LABEL_79;
          if ( !*(_BYTE *)(*v15 + 958LL) )
          {
            if ( (unsigned __int8)sub_1E5DD002D70(*v15, 0) )
            {
              v31 = *(_QWORD *)(v4 + 232);
              v32 = sub_1E5DCC0EAB0(v31 + 80);
              if ( v32 )
              {
                v33 = bxz::detail::bz_stream_wrapper::vfunc5(v32);
                sub_1E5DCFFB6B0(v31, v33);
              }
            }
          }
LABEL_70:
          v11 = -1;
          if ( *(_DWORD *)(v4 + 96) != 7 )
            *(_DWORD *)(v4 + 96) = 7;
          goto LABEL_178;
        }
        if ( !v30 )
          goto LABEL_178;
        goto LABEL_79;
      case 6:
        v81 = sub_1E5DD026E70(v4, &v98);
        v3 = v81;
        if ( !v81 )
          goto LABEL_70;
        goto LABEL_80;
      case 7:
        if ( v3 )
          goto LABEL_99;
        if ( *(_BYTE *)(*v15 + 958LL) )
        {
          *(_DWORD *)(v4 + 96) = 9;
          v11 = -1;
          goto LABEL_178;
        }
        v34 = *v15;
        v35 = *v15;
        v98 = 0;
        if ( (unsigned __int8)sub_1E5DD002D10(v35, 0) )
        {
          if ( *(_BYTE *)(v34 + 965) )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v34 + 992) + 48LL) )
              v98 = 1;
            goto LABEL_94;
          }
        }
        else if ( *(_BYTE *)(v34 + 965) )
        {
          goto LABEL_94;
        }
        a3 = *(_QWORD *)(*(_QWORD *)(v34 + 992) + 40LL);
        if ( a3 )
        {
          v3 = ((__int64 (__fastcall *)(__int64, char *))a3)(v4, &v98);
          if ( v3 )
            goto LABEL_94;
        }
        else
        {
          v98 = 1;
        }
        *(_BYTE *)(v34 + 965) = 1;
LABEL_94:
        v17 = *(unsigned int *)(v4 + 96);
        v5 = a2;
        v81 = v3;
        if ( v3 )
        {
LABEL_99:
          sub_1E5DCFFB790(v4, v3, 1u);
          v10 = 1;
        }
        else
        {
          if ( v98 )
            goto LABEL_106;
          if ( (_DWORD)v17 != 8 )
            *(_DWORD *)(v4 + 96) = 8;
          v11 = -1;
        }
        goto LABEL_178;
      case 8:
        v36 = *v15;
        if ( *v15 && *(_QWORD *)(*(_QWORD *)(v36 + 992) + 48LL) )
        {
          v98 = 0;
          v30 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)(v36 + 992) + 48LL))(v4, &v98);
          v17 = *(unsigned int *)(v4 + 96);
          v3 = v30;
          v81 = v30;
          if ( v30 )
          {
LABEL_79:
            sub_1E5DCFFB790(v4, v30, 1u);
LABEL_80:
            v10 = 1;
            goto LABEL_178;
          }
        }
        else
        {
          v3 = 0;
          v98 = 1;
          v81 = 0;
        }
        if ( v98 )
        {
LABEL_106:
          if ( (_DWORD)v17 != 9 )
            *(_DWORD *)(v4 + 96) = 9;
          v11 = -1;
        }
        goto LABEL_178;
      case 9:
        v37 = sub_1E5DCFFD480(v4, &v99, &v81);
        v3 = v81;
        v11 = v37;
        v10 = v99;
        goto LABEL_178;
      case 0xA:
        v38 = *v15;
        if ( !*v15 )
          goto LABEL_116;
        if ( *(_QWORD *)(*(_QWORD *)(v38 + 992) + 56LL) )
        {
          v82 = 0;
          v39 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)(v38 + 992) + 56LL))(v4, &v82);
          v17 = *(unsigned int *)(v4 + 96);
          v15 = (_QWORD *)(v4 + 24);
          v81 = v39;
          v3 = v39;
          if ( v39 )
          {
            sub_1E5DCFFB790(v4, v39, 0);
            v10 = 1;
            goto LABEL_178;
          }
          v40 = v82;
        }
        else
        {
          v15 = (_QWORD *)(v4 + 24);
LABEL_116:
          v40 = 1;
          v3 = 0;
          v82 = 1;
          v81 = 0;
        }
        if ( !v40 )
          goto LABEL_178;
        v41 = 12 - (unsigned int)(*(_BYTE *)(*v15 + 964LL) != 0);
        goto LABEL_119;
      case 0xB:
        v42 = *v15;
        a3 = 0;
        v88[0] = 0;
        v3 = 0;
        v43 = *(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(v42 + 992) + 32LL);
        if ( v43 )
        {
          v44 = v43(v4, v88);
          v17 = *(unsigned int *)(v4 + 96);
          a3 = v88[0];
          v3 = v44;
        }
        v81 = v3;
        if ( v3 )
        {
          sub_1E5DCFFB790(v4, v3, 0);
          v10 = 1;
          goto LABEL_178;
        }
        if ( !(_DWORD)a3 )
          goto LABEL_178;
        v41 = 10;
        if ( (_DWORD)a3 == 1 )
          v41 = 12;
LABEL_119:
        if ( (_DWORD)v17 != (_DWORD)v41 )
        {
          v17 = qword_1E5DD1B1240[v41];
          *(_DWORD *)(v4 + 96) = v41;
          if ( v17 )
          {
            ((void (__fastcall *)(__int64, __int64, __int64, unsigned __int64))v17)(v4, v17, a3, 0x1E5DCC00000uLL);
            v11 = -1;
            goto LABEL_178;
          }
        }
        goto LABEL_142;
      case 0xC:
        if ( *(_BYTE *)(*v15 + 974LL) )
        {
          v45 = sub_1E5DCC0EAB0(a1 + 80);
          if ( v45 )
          {
            v46 = bxz::detail::bz_stream_wrapper::vfunc5(v45);
            sub_1E5DCFFB6B0(a1, v46);
          }
        }
        v47 = *v15;
        if ( *(_QWORD *)(*v15 + 1024LL) == -1 && *(_QWORD *)(v47 + 1032) == -1 )
        {
          if ( *(_BYTE *)(v4 + 4958) && (*(_DWORD *)(*(_QWORD *)(v47 + 992) + 156LL) & 0x1000) == 0 )
            *(_BYTE *)(*(_QWORD *)(v4 + 4976) + 64LL) = 7;
          if ( *(_DWORD *)(v4 + 96) != 15 )
          {
            *(_DWORD *)(v4 + 96) = 15;
            v11 = -1;
            goto LABEL_178;
          }
        }
        else if ( *(_DWORD *)(v4 + 96) != 13 )
        {
          *(_DWORD *)(v4 + 96) = 13;
        }
LABEL_142:
        v11 = -1;
        goto LABEL_178;
      case 0xD:
        v54 = sub_1E5DCFFD7A0(v4, v5, &v99, &v81);
        v3 = v81;
        v11 = v54;
        v10 = v99;
        goto LABEL_178;
      case 0xE:
        if ( (unsigned int)sub_1E5DD007590(v4, v17) )
        {
          v3 = 42;
LABEL_146:
          if ( (*(_BYTE *)(*(_QWORD *)(*v15 + 992LL) + 156LL) & 2) == 0 && v3 != 92 )
            sub_1E5DD004D60(*v15, 2);
          sub_1E5DCFFB790(v4, v3, 1u);
          v81 = v3;
          goto LABEL_178;
        }
        v87 = *v5;
        v3 = sub_1E5DD0343D0(v4, &v87);
        if ( v3 )
          goto LABEL_146;
        v48 = *(_QWORD *)(v4 + 800);
        v49 = 0;
        v50 = 0;
        if ( v48 )
        {
          v87 = *a2;
          v50 = sub_1E5DD006FE0(v4 + 2712, v48, &v87);
        }
        v51 = *(_QWORD *)(v4 + 808);
        if ( v51 )
        {
          v87 = *a2;
          v49 = sub_1E5DD006FE0(v4 + 2760, v51, &v87);
        }
        if ( v50 || v49 )
        {
          if ( v50 < v49 )
          {
            v52 = (__int128 *)sub_1E5DD010AE0(v96);
            v53 = v49;
          }
          else
          {
            v52 = (__int128 *)sub_1E5DD010AE0(v95);
            v53 = v50;
          }
          v87 = *v52;
          sub_1E5DCFFB440(v4, &v87, v53, 11);
          v5 = a2;
          v81 = v3;
        }
        else
        {
          if ( *(_DWORD *)(v4 + 96) != 13 )
            *(_DWORD *)(v4 + 96) = 13;
          v5 = a2;
          v87 = *a2;
          sub_1E5DD007700(v4, &v87);
          v11 = -1;
          v81 = v3;
        }
LABEL_178:
        v58 = *(_DWORD *)(v4 + 96);
        if ( (unsigned int)(v58 - 3) <= 5 && v11 != -1 && !*(_BYTE *)(a1 + 618) )
        {
          LOBYTE(a3) = v58 < 9;
          if ( sub_1E5DD004FA0(v4, v5, a3) < 0 )
          {
            v59 = *(_DWORD *)(v4 + 96);
            if ( v59 == 4 )
            {
              v87 = *(_OWORD *)(v4 + 2920);
              v89 = *v5;
              v60 = sub_1E5DD010B70(&v89, &v87);
              sub_1E5DCFE90A0(v4, "Resolving timed out after %lld milliseconds", v60);
            }
            else
            {
              v89 = *(_OWORD *)(v4 + 2920);
              v87 = *v5;
              if ( v59 == 5 )
              {
                v61 = sub_1E5DD010B70(&v87, &v89);
                sub_1E5DCFE90A0(v4, "Connection timed out after %lld milliseconds", v61);
              }
              else
              {
                v62 = *(_QWORD *)(v4 + 256);
                v63 = sub_1E5DD010B70(&v87, &v89);
                v64 = *(_QWORD *)(v4 + 272);
                if ( v62 == -1 )
                  sub_1E5DCFE90A0(v4, "Operation timed out after %lld milliseconds with %lld bytes received", v63, v64);
                else
                  sub_1E5DCFE90A0(
                    v4,
                    "Operation timed out after %lld milliseconds with %lld out of %lld bytes received",
                    v63,
                    v64,
                    v62);
              }
            }
            v65 = *(_QWORD *)(v4 + 24);
            v3 = 28;
            v81 = 28;
            if ( v65 )
            {
              if ( *(int *)(v4 + 96) > 9 )
              {
                sub_1E5DD004D60(v65, 2);
                v10 = 1;
              }
              sub_1E5DCFFB790(v4, 28, 1u);
            }
          }
        }
        break;
      case 0xF:
        v11 = -1;
        if ( *v15 )
        {
          v55 = sub_1E5DCFFB790(v4, v3, 0);
          if ( !v3 )
            v3 = v55;
          v81 = v3;
        }
        if ( !*(_BYTE *)(v4 + 4958) || *(_BYTE *)(*(_QWORD *)(v4 + 4976) + 64LL) == 7 )
        {
          if ( *(_DWORD *)(v4 + 96) != 16 )
          {
            v56 = *(_QWORD *)(v4 + 232);
            *(_DWORD *)(v4 + 96) = 16;
            --*(_DWORD *)(v56 + 8);
            v57 = *(_QWORD *)(v4 + 232);
            if ( !*(_DWORD *)(v57 + 8) )
              sub_1E5DCFFD210(v57);
            if ( *(_QWORD *)(v4 + 24) )
              sub_1E5DCFFDD10(v4 + 64);
            *(_QWORD *)(v4 + 24) = 0;
            sub_1E5DCFF9B40(v4);
          }
        }
        else if ( *(_DWORD *)(v4 + 96) )
        {
          *(_DWORD *)(v4 + 96) = 0;
        }
        goto LABEL_178;
      default:
        return 4;
    }
LABEL_193:
    v66 = *(_DWORD *)(v4 + 96) == 16;
    if ( *(int *)(v4 + 96) >= 16 )
      goto LABEL_218;
    if ( v3 )
    {
      v67 = sub_1E5DCC0EAB0(a1 + 80);
      if ( v67 )
      {
        v68 = bxz::detail::bz_stream_wrapper::vfunc5(v67);
        sub_1E5DCFFB6B0(a1, v68);
      }
      v69 = *(_QWORD *)(v4 + 24);
      v70 = (_QWORD *)(v4 + 24);
      v71 = (_QWORD *)(v4 + 24);
      if ( v69 )
      {
        if ( v10 )
        {
          sub_1E5DCFFDD10(v4 + 64);
          *v70 = 0;
          sub_1E5DD000280(v4, v69, v3 == 28);
          v71 = (_QWORD *)(v4 + 24);
        }
      }
      else if ( *(_DWORD *)(v4 + 96) == 3 )
      {
        sub_1E5DD0076D0(v4);
      }
      if ( *(_DWORD *)(v4 + 96) != 16 )
      {
        v72 = *(_QWORD *)(v4 + 232);
        *(_DWORD *)(v4 + 96) = 16;
        --*(_DWORD *)(v72 + 8);
        v73 = *(_QWORD *)(v4 + 232);
        if ( !*(_DWORD *)(v73 + 8) )
        {
          sub_1E5DCFFD210(v73);
          v70 = v71;
        }
        if ( *v70 )
          sub_1E5DCFFDD10(v4 + 64);
        *v70 = 0;
        sub_1E5DCFF9B40(v4);
      }
    }
    else
    {
      if ( !*(_QWORD *)(v4 + 24) || !(unsigned int)sub_1E5DD007590(v4, v17) )
        goto LABEL_217;
      v74 = *(_QWORD *)(v4 + 24);
      v3 = 42;
      v81 = 42;
      sub_1E5DD004D60(v74, 2);
      v75 = *(_DWORD *)(v4 + 96);
      v76 = (unsigned int)(v75 >= 15) + 15;
      if ( v75 != (_DWORD)v76 )
      {
        *(_DWORD *)(v4 + 96) = v76;
        if ( v75 >= 15 )
        {
          --*(_DWORD *)(*(_QWORD *)(v4 + 232) + 8LL);
          v77 = *(_QWORD *)(v4 + 232);
          if ( !*(_DWORD *)(v77 + 8) )
            sub_1E5DCFFD210(v77);
        }
        v78 = (void (__fastcall *)(__int64))qword_1E5DD1B1240[v76];
        if ( v78 )
          v78(v4);
      }
    }
    v11 = -1;
LABEL_217:
    v66 = *(_DWORD *)(v4 + 96) == 16;
LABEL_218:
    if ( v66 )
      break;
    v5 = a2;
    if ( v11 != -1 && !*(_BYTE *)(a1 + 618) )
    {
      *(_DWORD *)(v4 + 100) = v3;
      return v11;
    }
  }
  v80 = *(void (__fastcall **)(__int64, _QWORD))(v4 + 2552);
  if ( v80 )
  {
    v80(v4, v3);
  }
  else
  {
    *(_DWORD *)(v4 + 136) = 1;
    *(_QWORD *)(v4 + 144) = v4;
    *(_DWORD *)(v4 + 152) = v3;
    sub_1E5DCFFDB20(a1 + 16, v4 + 104, v4 + 104);
  }
  if ( *(_DWORD *)(v4 + 96) != 17 )
    *(_DWORD *)(v4 + 96) = 17;
  sub_1E5DCFFDD10(v4 + 32);
  sub_1E5DCFFDB20(a1 + 112, v4, v4 + 32);
  return 0;
}

