// RVA 0x39DB60  EA 0x1E5DCF9DB60  size 2604
// name sub_1E5DCF9DB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9DB60(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r13
  __int64 v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // r15
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdi
  int v21; // r12d
  int v23; // eax
  int *v24; // r14
  int v25; // eax
  int v26; // ebx
  int *v27; // r15
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  int v31; // ecx
  int v32; // eax
  int v33; // ecx
  int v34; // eax
  int v35; // ecx
  int v36; // r13d
  __int64 v37; // rbx
  unsigned int v38; // eax
  unsigned int v39; // r14d
  int *v40; // r15
  int v41; // eax
  int v42; // eax
  int v43; // r14d
  int *v44; // r12
  int v45; // eax
  int v46; // ecx
  int v47; // eax
  int v48; // ecx
  int v49; // eax
  int v50; // ecx
  int v51; // eax
  int v52; // ecx
  char v53; // r9
  int v54; // eax
  int v55; // r9d
  int v56; // r8d
  int v57; // eax
  int v58; // edx
  __int64 v59; // rax
  __int64 v60; // r15
  __int64 v61; // rax
  char *v62; // r14
  __int64 v63; // rax
  int v64; // r8d
  __int64 v65; // rcx
  __int64 v66; // rax
  char v67; // dl
  __int64 v68; // rax
  char v69; // dl
  __int64 v70; // rax
  char v71; // dl
  __int64 v72; // rax
  char v73; // dl
  __int64 v74; // rax
  char v75; // dl
  unsigned int v76; // eax
  __int64 v77; // rcx
  char *v78; // rbx
  __int64 v79; // rax
  char *v80; // rax
  char *v81; // rdx
  char v82; // cl
  char v83; // r8
  __int64 v84; // rax
  __int64 v85; // rbx
  __int64 v86; // rax
  int v87; // eax
  int v88; // eax
  BOOL v89; // r12d
  __int64 v90; // rax
  _QWORD *v91; // r15
  __int64 v92; // r13
  int v93; // ebx
  __int64 v94; // rcx
  __int64 v95; // rbx
  int v96; // eax
  __int64 v97; // rcx
  __int16 v98; // r8
  unsigned int v100; // eax
  int v101; // eax
  char v102; // [rsp+40h] [rbp-30h]
  char v103; // [rsp+41h] [rbp-2Fh]
  unsigned int v104; // [rsp+44h] [rbp-2Ch] BYREF
  int v105; // [rsp+48h] [rbp-28h]
  __int64 v106; // [rsp+50h] [rbp-20h]
  __int64 v107; // [rsp+58h] [rbp-18h]
  __int64 v108; // [rsp+60h] [rbp-10h] BYREF
  int v109; // [rsp+68h] [rbp-8h]
  int v110; // [rsp+6Ch] [rbp-4h]
  __int64 v111; // [rsp+B8h] [rbp+48h] BYREF
  int v112; // [rsp+C0h] [rbp+50h]

  v112 = a3;
  v111 = a2;
  v5 = a2;
  v102 = 1;
  v103 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 144) + 8LL);
  v9 = sub_1E5DCF75C00(v8, (__int64)"sfnt");
  if ( !v9 )
    return 11;
  LOBYTE(v10) = 1;
  v11 = sub_1E5DCF7CFC0(*(_QWORD **)(v5 + 144), (__int64)"postscript-cmaps", v10);
  v107 = sub_1E5DCF75C00(v8, (__int64)"pshinter");
  v12 = sub_1E5DCF75C00(v8, (__int64)"psaux");
  if ( !v12 )
    return 11;
  v14 = *(_QWORD **)(v5 + 144);
  LOBYTE(v13) = 1;
  *(_QWORD *)(v5 + 760) = v12;
  v108 = sub_1E5DCF7CFC0(v14, (__int64)"cff-load", v13);
  v104 = sub_1E5DCF7AAD0(a1, 0);
  v15 = v104;
  if ( !v104 )
  {
    v16 = a5;
    v104 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(v9 + 8))(
             a1,
             v5,
             (unsigned int)v112,
             a4,
             a5);
    if ( v104 )
    {
      v15 = sub_1E5DCF7AAD0(a1, 0);
      if ( v15 )
        return v15;
      v104 = 0;
      v105 = 2065;
    }
    else
    {
      if ( *(_DWORD *)(v5 + 240) != 1330926671 )
        return 2;
      if ( v112 < 0 )
        return 0;
      v104 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(v5 + 672))(v5, 1751474532, a1, 0);
      if ( v104 )
      {
        v17 = (*(__int64 (__fastcall **)(__int64, __int64))(v9 + 64))(v5, a1);
      }
      else
      {
        v102 = 0;
        v17 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(v9 + 16))(
                a1,
                v5,
                (unsigned int)v112,
                a4,
                v16);
      }
      v104 = v17;
      v15 = v17;
      if ( v17 )
        return v15;
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(v5 + 672))(v5, 1128678962, a1, 0);
      v104 = v18;
      v15 = v18;
      if ( v18 )
      {
        if ( (_BYTE)v18 != 0x8E )
          return v15;
        v104 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(v5 + 672))(v5, 1128678944, a1, 0);
        v15 = v104;
        v103 = 0;
        if ( v104 )
          return v15;
        v105 = 2073;
      }
      else
      {
        v103 = 1;
        *(_BYTE *)(v5 + 1032) = 1;
        v105 = 2073;
      }
    }
    v106 = *(_QWORD *)(v5 + 152);
    v19 = sub_1E5DCF7CC10(v106, 4416, (int *)&v104);
    v15 = v104;
    v20 = v19;
    if ( v104 )
      return v15;
    v21 = v112;
    *(_QWORD *)(v5 + 1000) = v19;
    v104 = sub_1E5DCFA07B0(v8, a1, v21, v19, v5, v102, v103);
    v15 = v104;
    if ( v104 )
      return v15;
    if ( v21 < 0 )
    {
      *(_DWORD *)v5 = *(_DWORD *)(v20 + 28);
      return 0;
    }
    *(_QWORD *)(v20 + 4312) = v107;
    *(_QWORD *)(v20 + 4328) = v108;
    *(_QWORD *)(v20 + 4320) = v11;
    *(_DWORD *)(v5 + 4) = (unsigned __int16)v21;
    *(_DWORD *)(v5 + 16) = *(_DWORD *)(v20 + 32);
    if ( *(_DWORD *)(v20 + 1636) != 0xFFFF || v11 )
    {
      if ( (*(_DWORD *)(v5 + 8) & 0x100) != 0 )
      {
        v104 = sub_1E5DCFDD1D0(v5, HIWORD(v21));
        v15 = v104;
        if ( v104 )
          return v15;
      }
      if ( !*(_BYTE *)(v20 + 1568) )
      {
        v23 = 1000;
        if ( !v102 )
          v23 = *(unsigned __int16 *)(v5 + 104);
        *(_DWORD *)(v20 + 1572) = v23;
      }
      v24 = (int *)(v20 + 1552);
      v25 = *(_DWORD *)(v20 + 1564);
      if ( v25 )
      {
        v26 = -v25;
        if ( v25 > 0 )
          v26 = *(_DWORD *)(v20 + 1564);
      }
      else
      {
        v26 = *(_DWORD *)(v20 + 1560);
        if ( v26 < 0 )
          v26 = -v26;
      }
      v27 = (int *)(v20 + 1560);
      if ( v26 != 0x10000 )
      {
        *(_DWORD *)(v20 + 1572) = sub_1E5DCF753E0(*(_DWORD *)(v20 + 1572), v26);
        v28 = sub_1E5DCF753E0(*v24, v26);
        v29 = *v27;
        *v24 = v28;
        v30 = sub_1E5DCF753E0(v29, v26);
        v31 = *(_DWORD *)(v20 + 1556);
        *v27 = v30;
        v32 = sub_1E5DCF753E0(v31, v26);
        v33 = *(_DWORD *)(v20 + 1564);
        *(_DWORD *)(v20 + 1556) = v32;
        *(_DWORD *)(v20 + 1564) = sub_1E5DCF753E0(v33, v26);
        v34 = sub_1E5DCF753E0(*(_DWORD *)(v20 + 1576), v26);
        v35 = *(_DWORD *)(v20 + 1580);
        *(_DWORD *)(v20 + 1576) = v34;
        *(_DWORD *)(v20 + 1580) = sub_1E5DCF753E0(v35, v26);
      }
      *(_DWORD *)(v20 + 1576) = *(__int16 *)(v20 + 1578);
      *(_DWORD *)(v20 + 1580) = *(__int16 *)(v20 + 1582);
      v36 = *(_DWORD *)(v20 + 2224);
      if ( v36 )
      {
        while ( 1 )
        {
          v37 = *(_QWORD *)(v20 + 8LL * (unsigned int)(v36 - 1) + 2232);
          if ( !*(_BYTE *)(v37 + 64) )
            break;
          if ( *(_BYTE *)(v20 + 1568) )
          {
            v38 = *(_DWORD *)(v20 + 1572);
            if ( v38 <= 1 || (v39 = *(_DWORD *)(v37 + 68), v39 <= 1) )
            {
              v39 = 1;
            }
            else if ( v38 < v39 )
            {
              v39 = *(_DWORD *)(v20 + 1572);
            }
            v40 = (int *)(v37 + 48);
            sub_1E5DCF773D0((unsigned int *)(v20 + 1552), (unsigned int *)(v37 + 48));
            sub_1E5DCF7AF90((int *)(v37 + 72), (int *)(v20 + 1552), v39);
            v41 = sub_1E5DCF77650(*(_DWORD *)(v37 + 68), *(_DWORD *)(v20 + 1572), v39);
            goto LABEL_52;
          }
          v40 = (int *)(v37 + 48);
LABEL_53:
          v42 = v40[3];
          if ( v42 )
          {
            v43 = -v42;
            if ( v42 >= 0 )
              v43 = v40[3];
          }
          else
          {
            v43 = v40[2];
            if ( v43 < 0 )
              v43 = -v43;
          }
          v44 = v40 + 2;
          if ( v43 != 0x10000 )
          {
            *(_DWORD *)(v37 + 68) = sub_1E5DCF753E0(*(_DWORD *)(v37 + 68), v43);
            v45 = sub_1E5DCF753E0(*v40, v43);
            v46 = *v44;
            *v40 = v45;
            v47 = sub_1E5DCF753E0(v46, v43);
            v48 = v40[1];
            *v44 = v47;
            v49 = sub_1E5DCF753E0(v48, v43);
            v50 = v40[3];
            v40[1] = v49;
            v40[3] = sub_1E5DCF753E0(v50, v43);
            v51 = sub_1E5DCF753E0(*(_DWORD *)(v37 + 72), v43);
            v52 = *(_DWORD *)(v37 + 76);
            *(_DWORD *)(v37 + 72) = v51;
            *(_DWORD *)(v37 + 76) = sub_1E5DCF753E0(v52, v43);
          }
          *(_DWORD *)(v37 + 72) = *(__int16 *)(v37 + 74);
          *(_DWORD *)(v37 + 76) = *(__int16 *)(v37 + 78);
          if ( !--v36 )
          {
            v5 = v111;
            LOWORD(v21) = v112;
            goto LABEL_63;
          }
        }
        v40 = (int *)(v37 + 48);
        *(_OWORD *)(v37 + 48) = *(_OWORD *)(v20 + 1552);
        *(_QWORD *)(v37 + 72) = *(_QWORD *)(v20 + 1576);
        v41 = *(_DWORD *)(v20 + 1572);
LABEL_52:
        *(_DWORD *)(v37 + 68) = v41;
        goto LABEL_53;
      }
LABEL_63:
      v53 = v102;
      if ( !v102 )
      {
LABEL_125:
        if ( *(_DWORD *)(v20 + 1636) != 0xFFFF )
          goto LABEL_129;
        if ( !v103 )
          *(_DWORD *)(v5 + 8) |= 0x200u;
        if ( *(_DWORD *)(v20 + 1636) != 0xFFFF )
        {
LABEL_129:
          if ( v53 )
            *(_DWORD *)(v5 + 8) |= 0x1000u;
        }
        v95 = *(int *)(v5 + 56);
        v96 = 0;
        if ( (int)v95 <= 0 )
        {
LABEL_138:
          if ( v53 && *(_DWORD *)(v20 + 1636) != 0xFFFF )
            return v104;
          v108 = v5;
          v110 = 65539;
          v109 = 1970170211;
          v100 = sub_1E5DCF75220((int *)&unk_1E5DD198A40, 0, &v108, nullptr);
          v15 = v100;
          if ( v100 && (unsigned __int8)v100 != 163 && (unsigned __int8)v100 != 7 )
            return v15;
          v15 = 0;
          v104 = 0;
          if ( !*(_QWORD *)(v5 + 136) && (_DWORD)v95 != *(_DWORD *)(v5 + 56) )
            *(_QWORD *)(v5 + 136) = *(_QWORD *)(*(_QWORD *)(v5 + 64) + 8 * v95);
        }
        else
        {
          v97 = *(_QWORD *)(v5 + 64);
          while ( 1 )
          {
            v98 = *(_WORD *)(*(_QWORD *)v97 + 12LL);
            if ( v98 == 3 ? *(_WORD *)(*(_QWORD *)v97 + 14LL) == 1 : v98 == 0 )
              break;
            ++v96;
            v97 += 8;
            if ( v96 >= (int)v95 )
              goto LABEL_138;
          }
          v15 = v104;
        }
        if ( *(_DWORD *)(v20 + 200) )
        {
          v108 = v5;
          LOWORD(v110) = 7;
          v101 = *(_DWORD *)(v20 + 196);
          if ( v101 )
          {
            if ( v101 == 1 )
            {
              HIWORD(v110) = 1;
              v109 = 1094992453;
            }
            else
            {
              v109 = 1094992451;
              HIWORD(v110) = 2;
            }
          }
          else
          {
            HIWORD(v110) = 0;
            v109 = 1094995778;
          }
          return (unsigned int)sub_1E5DCF75220((int *)&unk_1E5DD1989F0, 0, &v108, nullptr);
        }
        return v15;
      }
      *(_DWORD *)v5 = *(_DWORD *)(v20 + 28);
      if ( *(_DWORD *)(v20 + 1636) == 0xFFFF )
        v54 = *(_DWORD *)(v20 + 1280);
      else
        v54 = *(_DWORD *)(v20 + 1256) + 1;
      *(_DWORD *)(v5 + 16) = v54;
      *(_DWORD *)(v5 + 88) = *(__int16 *)(v20 + 1590);
      v55 = *(__int16 *)(v20 + 1594);
      *(_DWORD *)(v5 + 92) = v55;
      *(_DWORD *)(v5 + 96) = (*(_DWORD *)(v20 + 1596) + 0xFFFF) >> 16;
      v56 = (*(_DWORD *)(v20 + 1600) + 0xFFFF) >> 16;
      *(_DWORD *)(v5 + 100) = v56;
      v57 = *(unsigned __int16 *)(v20 + 1572);
      *(_WORD *)(v5 + 104) = v57;
      *(_WORD *)(v5 + 106) = v56;
      *(_WORD *)(v5 + 108) = v55;
      v58 = 12 * v57 / 10;
      *(_WORD *)(v5 + 110) = v58;
      if ( (__int16)v58 < (__int16)v56 - v55 )
        *(_WORD *)(v5 + 110) = v56 - v55;
      *(_WORD *)(v5 + 116) = *(_WORD *)(v20 + 1538);
      *(_WORD *)(v5 + 118) = *(_WORD *)(v20 + 1542);
      if ( *(_DWORD *)(v20 + 1520) )
      {
        v59 = sub_1E5DCFA1420(v20);
        v60 = v106;
        if ( v59 )
          *(_QWORD *)(v5 + 24) = sub_1E5DCF7CF20(v106, v59, (int *)&v111);
      }
      else
      {
        v60 = v106;
      }
      if ( !*(_QWORD *)(v5 + 24) )
      {
        v61 = sub_1E5DCFA1160(v20, (unsigned __int16)v21);
        *(_QWORD *)(v5 + 24) = v61;
        v62 = (char *)v61;
        if ( v61 )
        {
          LODWORD(v63) = 0;
          v64 = 0;
          if ( *v62 >= 65 )
          {
            do
            {
              v65 = (unsigned int)v63;
              v66 = (unsigned int)(v63 + 1);
              if ( v62[v65] > 90 )
                break;
              v67 = v62[v66];
              if ( v67 < 65 )
                break;
              v68 = (unsigned int)(v66 + 1);
              if ( v67 > 90 )
                break;
              v69 = v62[v68];
              if ( v69 < 65 )
                break;
              v70 = (unsigned int)(v68 + 1);
              if ( v69 > 90 )
                break;
              v71 = v62[v70];
              if ( v71 < 65 )
                break;
              v72 = (unsigned int)(v70 + 1);
              if ( v71 > 90 )
                break;
              v73 = v62[v72];
              if ( v73 < 65 )
                break;
              v74 = (unsigned int)(v72 + 1);
              if ( v73 > 90 )
                break;
              v75 = v62[v74];
              if ( v75 < 65 )
                break;
              v76 = v74 + 1;
              if ( v75 > 90 )
                break;
              v77 = v76;
              v63 = v76 + 1;
              if ( v62[v77] != 43 )
                break;
              v64 = v63;
            }
            while ( v62[v63] >= 65 );
            if ( v64 )
            {
              v78 = &v62[v64];
              v79 = sub_1E5DD16BF60(v78);
              sub_1E5DD16B4D0(v62, v78, v79 + 1);
            }
          }
        }
        if ( !*(_QWORD *)(v5 + 24) )
        {
          v86 = sub_1E5DCFA1420(v20);
          if ( v86 )
            *(_QWORD *)(v5 + 24) = sub_1E5DCF7CF20(v60, v86, (int *)&v111);
          goto LABEL_111;
        }
      }
      v80 = (char *)sub_1E5DCFA1420(v20);
      v81 = *(char **)(v5 + 24);
      if ( v80 )
      {
        if ( v81 )
        {
          v82 = *v80;
          if ( *v80 )
          {
            while ( 1 )
            {
              v83 = *v81;
              if ( v82 == *v81 )
                break;
              if ( v82 == 32 || v82 == 45 )
                goto LABEL_97;
              if ( v83 != 32 && v83 != 45 )
              {
                if ( !v83 )
                {
                  if ( *v80 )
                  {
                    v84 = sub_1E5DCF7CF20(v60, (__int64)v80, (int *)&v111);
                    v85 = v84;
                    if ( v84 )
                    {
                      sub_1E5DCFA3940(*(_QWORD *)(v5 + 24), v84);
                      goto LABEL_112;
                    }
                  }
                }
                goto LABEL_111;
              }
              ++v81;
LABEL_98:
              v82 = *v80;
              if ( !*v80 )
                goto LABEL_111;
            }
            ++v81;
LABEL_97:
            ++v80;
            goto LABEL_98;
          }
        }
      }
LABEL_111:
      v85 = sub_1E5DCF7CF20(v60, (__int64)"Regular", (int *)&v111);
LABEL_112:
      v87 = v105;
      *(_QWORD *)(v5 + 32) = v85;
      v88 = v87 | 4;
      if ( !*(_BYTE *)(v20 + 1528) )
        v88 = v105;
      *(_DWORD *)(v5 + 8) |= v88;
      v89 = *(_DWORD *)(v20 + 1532) != 0;
      v90 = sub_1E5DCFA1420(v20);
      v91 = (_QWORD *)(v5 + 32);
      v92 = v90;
      v93 = v89;
      if ( v90 )
      {
        v91 = (_QWORD *)(v5 + 32);
        if ( (unsigned int)sub_1E5DD16BEE0(v90, "Bold") )
        {
          v91 = (_QWORD *)(v5 + 32);
          if ( (unsigned int)sub_1E5DD16BEE0(v92, "Black") )
            goto LABEL_119;
          v91 = (_QWORD *)(v5 + 32);
        }
        v93 = v89 | 2;
      }
LABEL_119:
      if ( (v93 & 2) == 0 )
      {
        v94 = *(_QWORD *)(v5 + 32);
        if ( v94 )
        {
          if ( !(unsigned int)sub_1E5DD16BE50(v94, "Bold", 4) || !(unsigned int)sub_1E5DD16BE50(*v91, "Black", 5) )
            v93 |= 2u;
        }
      }
      v53 = v102;
      *(_DWORD *)(v5 + 12) = v93;
      goto LABEL_125;
    }
    return 11;
  }
  return v15;
}

