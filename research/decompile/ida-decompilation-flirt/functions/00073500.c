// RVA 0x73500  EA 0x1E5DCC73500  size 3636
// name sub_1E5DCC73500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC73500(__int64 a1)
{
  unsigned __int64 jumpbuf_sp; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  char v8; // [rsp+20h] [rbp-8A8h]
  char v9; // [rsp+21h] [rbp-8A7h]
  char v10; // [rsp+22h] [rbp-8A6h]
  char v11; // [rsp+23h] [rbp-8A5h]
  bool v12; // [rsp+24h] [rbp-8A4h]
  bool v13; // [rsp+25h] [rbp-8A3h]
  bool v14; // [rsp+26h] [rbp-8A2h]
  bool v15; // [rsp+27h] [rbp-8A1h]
  bool v16; // [rsp+28h] [rbp-8A0h]
  unsigned __int64 v17; // [rsp+30h] [rbp-898h]
  __int64 v18; // [rsp+38h] [rbp-890h]
  __int64 i; // [rsp+40h] [rbp-888h]
  char v20; // [rsp+48h] [rbp-880h] BYREF
  char v21; // [rsp+49h] [rbp-87Fh] BYREF
  char v22; // [rsp+4Ah] [rbp-87Eh] BYREF
  char v23; // [rsp+4Bh] [rbp-87Dh] BYREF
  _BYTE v24[4]; // [rsp+4Ch] [rbp-87Ch] BYREF
  unsigned int v25; // [rsp+50h] [rbp-878h]
  __int64 v26; // [rsp+58h] [rbp-870h]
  BOOL v27; // [rsp+60h] [rbp-868h]
  BOOL v28; // [rsp+64h] [rbp-864h]
  BOOL v29; // [rsp+68h] [rbp-860h]
  BOOL v30; // [rsp+6Ch] [rbp-85Ch]
  BOOL v31; // [rsp+70h] [rbp-858h]
  char *v32; // [rsp+78h] [rbp-850h]
  unsigned __int64 j; // [rsp+80h] [rbp-848h]
  _QWORD v34[4]; // [rsp+88h] [rbp-840h] BYREF
  int v35; // [rsp+A8h] [rbp-820h]
  unsigned int v36; // [rsp+ACh] [rbp-81Ch]
  unsigned int v37; // [rsp+B0h] [rbp-818h]
  int v38; // [rsp+BCh] [rbp-80Ch]
  int v39; // [rsp+C0h] [rbp-808h]
  int v40; // [rsp+C4h] [rbp-804h]
  unsigned int v41; // [rsp+C8h] [rbp-800h]
  __int64 v42; // [rsp+D0h] [rbp-7F8h]
  int v43; // [rsp+D8h] [rbp-7F0h]
  _QWORD *v44; // [rsp+E0h] [rbp-7E8h]
  void *v45[4]; // [rsp+E8h] [rbp-7E0h] BYREF
  __int64 v46; // [rsp+108h] [rbp-7C0h]
  __int64 v47; // [rsp+110h] [rbp-7B8h]
  _BYTE *v48; // [rsp+118h] [rbp-7B0h]
  __int64 v49; // [rsp+120h] [rbp-7A8h]
  __int64 v50; // [rsp+128h] [rbp-7A0h]
  __int64 v51; // [rsp+130h] [rbp-798h]
  __int64 v52; // [rsp+138h] [rbp-790h]
  __int64 *v53; // [rsp+140h] [rbp-788h]
  _QWORD *v54; // [rsp+148h] [rbp-780h]
  __int64 v55; // [rsp+150h] [rbp-778h]
  _BYTE *v56; // [rsp+158h] [rbp-770h]
  __int64 v57; // [rsp+160h] [rbp-768h]
  __int64 v58; // [rsp+168h] [rbp-760h]
  __int64 v59; // [rsp+170h] [rbp-758h]
  __int64 v60; // [rsp+178h] [rbp-750h]
  __int64 v61; // [rsp+180h] [rbp-748h]
  __int64 *v62; // [rsp+188h] [rbp-740h]
  _QWORD *v63; // [rsp+190h] [rbp-738h]
  _BYTE *v64; // [rsp+198h] [rbp-730h]
  __int64 v65; // [rsp+1A0h] [rbp-728h]
  __int64 v66; // [rsp+1A8h] [rbp-720h]
  __int64 v67; // [rsp+1B0h] [rbp-718h]
  __int64 v68; // [rsp+1B8h] [rbp-710h]
  __int64 *v69; // [rsp+1C0h] [rbp-708h]
  _QWORD *v70; // [rsp+1C8h] [rbp-700h]
  _BYTE *v71; // [rsp+1D0h] [rbp-6F8h]
  __int64 v72; // [rsp+1D8h] [rbp-6F0h]
  __int64 v73; // [rsp+1E0h] [rbp-6E8h]
  __int64 v74; // [rsp+1E8h] [rbp-6E0h]
  __int64 v75; // [rsp+1F0h] [rbp-6D8h]
  __int64 v76; // [rsp+1F8h] [rbp-6D0h]
  __int64 *v77; // [rsp+200h] [rbp-6C8h]
  _QWORD *v78; // [rsp+208h] [rbp-6C0h]
  _BYTE *v79; // [rsp+210h] [rbp-6B8h]
  __int64 v80; // [rsp+218h] [rbp-6B0h]
  __int64 v81; // [rsp+220h] [rbp-6A8h]
  __int64 v82; // [rsp+228h] [rbp-6A0h]
  __int64 v83; // [rsp+230h] [rbp-698h]
  __int64 *v84; // [rsp+238h] [rbp-690h]
  _QWORD *v85; // [rsp+240h] [rbp-688h]
  int v86; // [rsp+248h] [rbp-680h]
  __int64 v87; // [rsp+250h] [rbp-678h]
  _QWORD v88[4]; // [rsp+258h] [rbp-670h] BYREF
  _QWORD v89[5]; // [rsp+278h] [rbp-650h] BYREF
  __int64 v90; // [rsp+2A0h] [rbp-628h] BYREF
  __int64 v91; // [rsp+2A8h] [rbp-620h] BYREF
  _QWORD v92[4]; // [rsp+2B0h] [rbp-618h] BYREF
  _BYTE v93[16]; // [rsp+2D0h] [rbp-5F8h] BYREF
  _BYTE v94[16]; // [rsp+2E0h] [rbp-5E8h] BYREF
  _BYTE v95[16]; // [rsp+2F0h] [rbp-5D8h] BYREF
  _BYTE v96[16]; // [rsp+300h] [rbp-5C8h] BYREF
  _BYTE v97[16]; // [rsp+310h] [rbp-5B8h] BYREF
  _BYTE v98[32]; // [rsp+320h] [rbp-5A8h] BYREF
  _BYTE v99[32]; // [rsp+340h] [rbp-588h] BYREF
  _BYTE v100[32]; // [rsp+360h] [rbp-568h] BYREF
  _BYTE v101[32]; // [rsp+380h] [rbp-548h] BYREF
  _BYTE v102[32]; // [rsp+3A0h] [rbp-528h] BYREF
  _BYTE v103[16]; // [rsp+3C0h] [rbp-508h] BYREF
  _BYTE v104[136]; // [rsp+3D0h] [rbp-4F8h] BYREF
  _BYTE v105[104]; // [rsp+458h] [rbp-470h] BYREF
  _BYTE v106[16]; // [rsp+4C0h] [rbp-408h] BYREF
  _BYTE v107[136]; // [rsp+4D0h] [rbp-3F8h] BYREF
  _BYTE v108[104]; // [rsp+558h] [rbp-370h] BYREF
  _BYTE v109[16]; // [rsp+5C0h] [rbp-308h] BYREF
  _BYTE v110[136]; // [rsp+5D0h] [rbp-2F8h] BYREF
  _BYTE v111[104]; // [rsp+658h] [rbp-270h] BYREF
  _BYTE v112[16]; // [rsp+6C0h] [rbp-208h] BYREF
  _BYTE v113[136]; // [rsp+6D0h] [rbp-1F8h] BYREF
  _BYTE v114[104]; // [rsp+758h] [rbp-170h] BYREF
  _BYTE v115[16]; // [rsp+7C0h] [rbp-108h] BYREF
  _BYTE v116[136]; // [rsp+7D0h] [rbp-F8h] BYREF
  _BYTE v117[112]; // [rsp+858h] [rbp-70h] BYREF

  v86 = 0;
  sub_1E5DCC52D50(v89, a1, 1u);
  unknown_libname_65((__int64)v45);
  sub_1E5DCC0F400((__int64)v92, (__int64)v89);
  v44 = v92;
  v32 = (char *)sub_1E5DCC0F3C0(v92);
  v87 = sub_1E5DCC79550(v92);
  while ( v32 != (char *)v87 )
  {
    v11 = *v32;
    if ( !isspace((unsigned __int8)*v32) )
      std::istreambuf_iterator<char>::operator++(v45, v11);
    ++v32;
  }
  sub_1E5DCC06530(v92);
  v9 = *(_BYTE *)sub_1E5DCC79520(v45, 0);
  v46 = *sub_1E5DCC1EB10(v45, &v90);
  sub_1E5DCC29F70(v45, &v91, v46);
  if ( (v9 == 70 || v9 == 80) && (v42 = *(_QWORD *)(a1 + 16)) != 0 )
  {
    for ( i = *(_QWORD *)(v42 + 56); i; i = *(_QWORD *)i )
    {
      if ( ((*(_BYTE *)(v42 + 48) ^ 3) & *(_BYTE *)(i + 8) & 3) == 0 )
      {
        if ( (v10 = *(_BYTE *)(i + 9), v10 == 8) && v9 == 70 || v10 == 7 && v9 == 80 )
        {
          v26 = 0;
          v18 = 0;
          if ( v10 == 8 )
          {
            v26 = i;
            if ( !*(_BYTE *)(i + 10) )
              v18 = *(_QWORD *)(v26 + 32) - 104LL;
          }
          else
          {
            v18 = i;
          }
          if ( v18 )
          {
            v47 = v18 + 104;
            v41 = *(_DWORD *)(v18 + 52);
            v25 = *(_DWORD *)(v18 + 48);
            sub_1E5DCC0CA20((__int64)v88, (__int64)"OP");
            v17 = 0;
            v8 = 1;
            for ( j = 0; ; j += 2LL )
            {
              jumpbuf_sp = _except_get_jumpbuf_sp((__int64)v45);
              if ( j >= jumpbuf_sp )
                break;
              sub_1E5DCC36AE0(v45, v34, j, 2u);
              if ( sub_1E5DCC29960(v34, "OP") || sub_1E5DCC29960(v34, "CT") || sub_1E5DCC29960(v34, "UT") )
              {
                v17 = 0;
                sub_1E5DCC2A060(v88, v34);
                sub_1E5DCC06530(v34);
              }
              else
              {
                if ( sub_1E5DCC29960(v88, "OP") )
                {
                  if ( v17 > *(unsigned int *)(v18 + 12) )
                    goto LABEL_49;
                  v38 = *(_DWORD *)(v47 + 4 * v17);
                  v39 = (unsigned __int8)v38;
                  sub_1E5DCC79690(v103, 1);
                  v48 = v104;
                  v50 = sub_1E5DCC79810(v104, sub_1E5DCC6BD00);
                  v49 = std::setprecision(v93, 2);
                  v52 = sub_1E5DCC78E80(v50, v49);
                  LOBYTE(v3) = 48;
                  v51 = sub_1E5DCC78EB0(&v20, v3);
                  v53 = (__int64 *)sub_1E5DCC78EC0(v52, v51);
                  sub_1E5DCC37340(v53);
                  v54 = (_QWORD *)sub_1E5DCC79570(v103, v98);
                  v27 = !sub_1E5DCC120E0(v34, v54);
                  v12 = v27;
                  sub_1E5DCC06530(v98);
                  if ( v12 )
                  {
                    v8 = 0;
                    sub_1E5DCC79590(v105);
                    unknown_libname_78((struct std::ios_base *)v105);
                    sub_1E5DCC06530(v34);
                    break;
                  }
                  ++v17;
                  sub_1E5DCC79590(v105);
                  unknown_libname_78((struct std::ios_base *)v105);
                }
                else if ( sub_1E5DCC29960(v88, "CT") )
                {
                  v55 = *(_QWORD *)(v18 + 32) - 8LL * v25;
                  v89[4] = *(_QWORD *)(v18 + 32);
                  if ( v17 >= v25 )
                  {
                    if ( v17 - v25 >= v41 )
                      goto LABEL_49;
                    sub_1E5DCC79690(v109, 1);
                    v64 = v110;
                    v66 = sub_1E5DCC79810(v110, sub_1E5DCC6BD00);
                    v65 = std::setprecision(v95, 2);
                    v68 = sub_1E5DCC78E80(v66, v65);
                    LOBYTE(v5) = 48;
                    v67 = sub_1E5DCC78EB0(&v22, v5);
                    v69 = (__int64 *)sub_1E5DCC78EC0(v68, v67);
                    sub_1E5DCC37340(v69);
                    v70 = (_QWORD *)sub_1E5DCC79570(v109, v100);
                    v29 = !sub_1E5DCC120E0(v34, v70);
                    v14 = v29;
                    sub_1E5DCC06530(v100);
                    if ( v14 )
                    {
                      v8 = 0;
                      sub_1E5DCC79590(v111);
                      unknown_libname_78((struct std::ios_base *)v111);
                      sub_1E5DCC06530(v34);
                      break;
                    }
                    sub_1E5DCC79590(v111);
                    unknown_libname_78((struct std::ios_base *)v111);
                  }
                  else
                  {
                    v61 = *(_QWORD *)(v55 + 8 * v17);
                    sub_1E5DCC79690(v106, 1);
                    v56 = v107;
                    v58 = sub_1E5DCC79810(v107, sub_1E5DCC6BD00);
                    v57 = std::setprecision(v94, 2);
                    v60 = sub_1E5DCC78E80(v58, v57);
                    LOBYTE(v4) = 48;
                    v59 = sub_1E5DCC78EB0(&v21, v4);
                    v62 = (__int64 *)sub_1E5DCC78EC0(v60, v59);
                    v40 = *(unsigned __int8 *)(v61 + 9);
                    sub_1E5DCC37340(v62);
                    v63 = (_QWORD *)sub_1E5DCC79570(v106, v99);
                    v28 = !sub_1E5DCC120E0(v34, v63);
                    v13 = v28;
                    sub_1E5DCC06530(v99);
                    if ( v13 )
                    {
                      v8 = 0;
                      sub_1E5DCC79590(v108);
                      unknown_libname_78((struct std::ios_base *)v108);
                      sub_1E5DCC06530(v34);
                      break;
                    }
                    sub_1E5DCC79590(v108);
                    unknown_libname_78((struct std::ios_base *)v108);
                  }
                  ++v17;
                }
                else if ( sub_1E5DCC29960(v88, "UT") )
                {
                  if ( v26 )
                  {
                    if ( v17 + 1 > *(unsigned __int8 *)(v26 + 11) )
                    {
LABEL_49:
                      v8 = 0;
                      sub_1E5DCC06530(v34);
                      break;
                    }
                    v76 = *(_QWORD *)(v26 + 8 * v17 + 40);
                    sub_1E5DCC79690(v112, 1);
                    v71 = v113;
                    v73 = sub_1E5DCC79810(v113, sub_1E5DCC6BD00);
                    v72 = std::setprecision(v96, 2);
                    v75 = sub_1E5DCC78E80(v73, v72);
                    LOBYTE(v6) = 48;
                    v74 = sub_1E5DCC78EB0(&v23, v6);
                    v77 = (__int64 *)sub_1E5DCC78EC0(v75, v74);
                    v43 = (unsigned __int8)~(**(__int64 **)(v76 + 32) >> 47);
                    sub_1E5DCC37340(v77);
                    v78 = (_QWORD *)sub_1E5DCC79570(v112, v101);
                    v30 = !sub_1E5DCC120E0(v34, v78);
                    v15 = v30;
                    sub_1E5DCC06530(v101);
                    if ( v15 )
                    {
                      v8 = 0;
                      sub_1E5DCC79590(v114);
                      unknown_libname_78((struct std::ios_base *)v114);
                      sub_1E5DCC06530(v34);
                      break;
                    }
                    ++v17;
                    sub_1E5DCC79590(v114);
                    unknown_libname_78((struct std::ios_base *)v114);
                  }
                  else
                  {
                    sub_1E5DCC79690(v115, 1);
                    v79 = v116;
                    v81 = sub_1E5DCC79810(v116, sub_1E5DCC6BD00);
                    v80 = std::setprecision(v97, 2);
                    v83 = sub_1E5DCC78E80(v81, v80);
                    LOBYTE(v7) = 48;
                    v82 = sub_1E5DCC78EB0(v24, v7);
                    v84 = (__int64 *)sub_1E5DCC78EC0(v83, v82);
                    v35 = *(unsigned __int8 *)(v18 + 60);
                    sub_1E5DCC37340(v84);
                    v85 = (_QWORD *)sub_1E5DCC79570(v115, v102);
                    v31 = !sub_1E5DCC120E0(v34, v85);
                    v16 = v31;
                    sub_1E5DCC06530(v102);
                    if ( v16 )
                    {
                      v8 = 0;
                      sub_1E5DCC79590(v117);
                      unknown_libname_78((struct std::ios_base *)v117);
                      sub_1E5DCC06530(v34);
                      break;
                    }
                    sub_1E5DCC79590(v117);
                    unknown_libname_78((struct std::ios_base *)v117);
                  }
                }
                sub_1E5DCC06530(v34);
              }
            }
            if ( v8 )
            {
              sub_1E5DCC558B0(a1, i, 0);
              v36 = 1;
              sub_1E5DCC06530(v88);
              sub_1E5DCC06530(v45);
              sub_1E5DCC06530(v89);
              return v36;
            }
            sub_1E5DCC06530(v88);
          }
        }
      }
    }
    v37 = 0;
    sub_1E5DCC06530(v45);
    sub_1E5DCC06530(v89);
    return v37;
  }
  else
  {
    sub_1E5DCC06530(v45);
    sub_1E5DCC06530(v89);
    return 0;
  }
}

