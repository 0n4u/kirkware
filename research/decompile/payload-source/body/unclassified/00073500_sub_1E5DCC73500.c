// RVA 0x73500  size 3636 B  kind function
// class -
// symbol sub_1E5DCC73500  category unclassified
// body is Hex-Rays output, unmodified: 00073500.c
// RVA 0x73500  EA 0x1E5DCC73500  size 3636
// name sub_1E5DCC73500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC73500(__int64 a1)
{
  unsigned __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  char v10; // [rsp+20h] [rbp-8A8h]
  char v11; // [rsp+21h] [rbp-8A7h]
  char v12; // [rsp+22h] [rbp-8A6h]
  char v13; // [rsp+23h] [rbp-8A5h]
  bool v14; // [rsp+24h] [rbp-8A4h]
  bool v15; // [rsp+25h] [rbp-8A3h]
  bool v16; // [rsp+26h] [rbp-8A2h]
  bool v17; // [rsp+27h] [rbp-8A1h]
  bool v18; // [rsp+28h] [rbp-8A0h]
  unsigned __int64 v19; // [rsp+30h] [rbp-898h]
  __int64 v20; // [rsp+38h] [rbp-890h]
  __int64 i; // [rsp+40h] [rbp-888h]
  char v22; // [rsp+48h] [rbp-880h] BYREF
  char v23; // [rsp+49h] [rbp-87Fh] BYREF
  char v24; // [rsp+4Ah] [rbp-87Eh] BYREF
  char v25; // [rsp+4Bh] [rbp-87Dh] BYREF
  _BYTE v26[4]; // [rsp+4Ch] [rbp-87Ch] BYREF
  unsigned int v27; // [rsp+50h] [rbp-878h]
  __int64 v28; // [rsp+58h] [rbp-870h]
  BOOL v29; // [rsp+60h] [rbp-868h]
  BOOL v30; // [rsp+64h] [rbp-864h]
  BOOL v31; // [rsp+68h] [rbp-860h]
  BOOL v32; // [rsp+6Ch] [rbp-85Ch]
  BOOL v33; // [rsp+70h] [rbp-858h]
  char *v34; // [rsp+78h] [rbp-850h]
  unsigned __int64 j; // [rsp+80h] [rbp-848h]
  _QWORD v36[4]; // [rsp+88h] [rbp-840h] BYREF
  int v37; // [rsp+A8h] [rbp-820h]
  unsigned int v38; // [rsp+ACh] [rbp-81Ch]
  unsigned int v39; // [rsp+B0h] [rbp-818h]
  int v40; // [rsp+BCh] [rbp-80Ch]
  int v41; // [rsp+C0h] [rbp-808h]
  int v42; // [rsp+C4h] [rbp-804h]
  unsigned int v43; // [rsp+C8h] [rbp-800h]
  __int64 v44; // [rsp+D0h] [rbp-7F8h]
  int v45; // [rsp+D8h] [rbp-7F0h]
  _QWORD *v46; // [rsp+E0h] [rbp-7E8h]
  void *v47[4]; // [rsp+E8h] [rbp-7E0h] BYREF
  __int64 v48; // [rsp+108h] [rbp-7C0h]
  __int64 v49; // [rsp+110h] [rbp-7B8h]
  _BYTE *v50; // [rsp+118h] [rbp-7B0h]
  __int64 v51; // [rsp+120h] [rbp-7A8h]
  __int64 v52; // [rsp+128h] [rbp-7A0h]
  __int64 v53; // [rsp+130h] [rbp-798h]
  __int64 v54; // [rsp+138h] [rbp-790h]
  __int64 *v55; // [rsp+140h] [rbp-788h]
  _QWORD *v56; // [rsp+148h] [rbp-780h]
  __int64 v57; // [rsp+150h] [rbp-778h]
  _BYTE *v58; // [rsp+158h] [rbp-770h]
  __int64 v59; // [rsp+160h] [rbp-768h]
  __int64 v60; // [rsp+168h] [rbp-760h]
  __int64 v61; // [rsp+170h] [rbp-758h]
  __int64 v62; // [rsp+178h] [rbp-750h]
  __int64 v63; // [rsp+180h] [rbp-748h]
  __int64 *v64; // [rsp+188h] [rbp-740h]
  _QWORD *v65; // [rsp+190h] [rbp-738h]
  _BYTE *v66; // [rsp+198h] [rbp-730h]
  __int64 v67; // [rsp+1A0h] [rbp-728h]
  __int64 v68; // [rsp+1A8h] [rbp-720h]
  __int64 v69; // [rsp+1B0h] [rbp-718h]
  __int64 v70; // [rsp+1B8h] [rbp-710h]
  __int64 *v71; // [rsp+1C0h] [rbp-708h]
  _QWORD *v72; // [rsp+1C8h] [rbp-700h]
  _BYTE *v73; // [rsp+1D0h] [rbp-6F8h]
  __int64 v74; // [rsp+1D8h] [rbp-6F0h]
  __int64 v75; // [rsp+1E0h] [rbp-6E8h]
  __int64 v76; // [rsp+1E8h] [rbp-6E0h]
  __int64 v77; // [rsp+1F0h] [rbp-6D8h]
  __int64 v78; // [rsp+1F8h] [rbp-6D0h]
  __int64 *v79; // [rsp+200h] [rbp-6C8h]
  _QWORD *v80; // [rsp+208h] [rbp-6C0h]
  _BYTE *v81; // [rsp+210h] [rbp-6B8h]
  __int64 v82; // [rsp+218h] [rbp-6B0h]
  __int64 v83; // [rsp+220h] [rbp-6A8h]
  __int64 v84; // [rsp+228h] [rbp-6A0h]
  __int64 v85; // [rsp+230h] [rbp-698h]
  __int64 *v86; // [rsp+238h] [rbp-690h]
  _QWORD *v87; // [rsp+240h] [rbp-688h]
  int v88; // [rsp+248h] [rbp-680h]
  __int64 v89; // [rsp+250h] [rbp-678h]
  _QWORD v90[4]; // [rsp+258h] [rbp-670h] BYREF
  _QWORD v91[5]; // [rsp+278h] [rbp-650h] BYREF
  __int64 v92; // [rsp+2A0h] [rbp-628h] BYREF
  __int64 v93; // [rsp+2A8h] [rbp-620h] BYREF
  _QWORD v94[4]; // [rsp+2B0h] [rbp-618h] BYREF
  _BYTE v95[16]; // [rsp+2D0h] [rbp-5F8h] BYREF
  _BYTE v96[16]; // [rsp+2E0h] [rbp-5E8h] BYREF
  _BYTE v97[16]; // [rsp+2F0h] [rbp-5D8h] BYREF
  _BYTE v98[16]; // [rsp+300h] [rbp-5C8h] BYREF
  _BYTE v99[16]; // [rsp+310h] [rbp-5B8h] BYREF
  _BYTE v100[32]; // [rsp+320h] [rbp-5A8h] BYREF
  _BYTE v101[32]; // [rsp+340h] [rbp-588h] BYREF
  _BYTE v102[32]; // [rsp+360h] [rbp-568h] BYREF
  _BYTE v103[32]; // [rsp+380h] [rbp-548h] BYREF
  _BYTE v104[32]; // [rsp+3A0h] [rbp-528h] BYREF
  _BYTE v105[16]; // [rsp+3C0h] [rbp-508h] BYREF
  _BYTE v106[136]; // [rsp+3D0h] [rbp-4F8h] BYREF
  _QWORD v107[13]; // [rsp+458h] [rbp-470h] BYREF
  _BYTE v108[16]; // [rsp+4C0h] [rbp-408h] BYREF
  _BYTE v109[136]; // [rsp+4D0h] [rbp-3F8h] BYREF
  _QWORD v110[13]; // [rsp+558h] [rbp-370h] BYREF
  _BYTE v111[16]; // [rsp+5C0h] [rbp-308h] BYREF
  _BYTE v112[136]; // [rsp+5D0h] [rbp-2F8h] BYREF
  _QWORD v113[13]; // [rsp+658h] [rbp-270h] BYREF
  _BYTE v114[16]; // [rsp+6C0h] [rbp-208h] BYREF
  _BYTE v115[136]; // [rsp+6D0h] [rbp-1F8h] BYREF
  _QWORD v116[13]; // [rsp+758h] [rbp-170h] BYREF
  _BYTE v117[16]; // [rsp+7C0h] [rbp-108h] BYREF
  _BYTE v118[136]; // [rsp+7D0h] [rbp-F8h] BYREF
  _QWORD v119[14]; // [rsp+858h] [rbp-70h] BYREF

  v88 = 0;
  sub_1E5DCC52D50(v91, a1, 1u);
  sub_1E5DCC0F4C0((__int64)v47);
  sub_1E5DCC0F400((__int64)v94, (__int64)v91);
  v46 = v94;
  v34 = (char *)sub_1E5DCC0F3C0(v94);
  v89 = sub_1E5DCC79550(v94);
  while ( v34 != (char *)v89 )
  {
    v13 = *v34;
    if ( !(unsigned int)sub_1E5DD0CB390((unsigned __int8)*v34) )
      sub_1E5DCC439D0(v47, v13);
    ++v34;
  }
  std::string::_string(v94);
  v11 = *(_BYTE *)sub_1E5DCC79520(v47, 0);
  v48 = *sub_1E5DCC1EB10(v47, &v92);
  sub_1E5DCC29F70(v47, &v93, v48);
  if ( (v11 == 70 || v11 == 80) && (v44 = *(_QWORD *)(a1 + 16)) != 0 )
  {
    for ( i = *(_QWORD *)(v44 + 56); i; i = *(_QWORD *)i )
    {
      if ( ((*(_BYTE *)(v44 + 48) ^ 3) & *(_BYTE *)(i + 8) & 3) == 0 )
      {
        if ( (v12 = *(_BYTE *)(i + 9), v12 == 8) && v11 == 70 || v12 == 7 && v11 == 80 )
        {
          v28 = 0;
          v20 = 0;
          if ( v12 == 8 )
          {
            v28 = i;
            if ( !*(_BYTE *)(i + 10) )
              v20 = *(_QWORD *)(v28 + 32) - 104LL;
          }
          else
          {
            v20 = i;
          }
          if ( v20 )
          {
            v49 = v20 + 104;
            v43 = *(_DWORD *)(v20 + 52);
            v27 = *(_DWORD *)(v20 + 48);
            sub_1E5DCC0CA20((__int64)v90, (__int64)"OP");
            v19 = 0;
            v10 = 1;
            for ( j = 0; ; j += 2LL )
            {
              v2 = NetMessageWriteable::vfunc10((__int64)v47);
              if ( j >= v2 )
                break;
              sub_1E5DCC36AE0(v47, v36, j, 2u);
              if ( sub_1E5DCC29960(v36, "OP") || sub_1E5DCC29960(v36, "CT") || sub_1E5DCC29960(v36, "UT") )
              {
                v19 = 0;
                sub_1E5DCC2A060(v90, v36, v3, v4);
                std::string::_string(v36);
              }
              else
              {
                if ( sub_1E5DCC29960(v90, "OP") )
                {
                  if ( v19 > *(unsigned int *)(v20 + 12) )
                    goto LABEL_49;
                  v40 = *(_DWORD *)(v49 + 4 * v19);
                  v41 = (unsigned __int8)v40;
                  sub_1E5DCC79690(v105, 1);
                  v50 = v106;
                  v52 = sub_1E5DCC79810(v106, sub_1E5DCC6BD00);
                  v51 = sub_1E5DD0A0C5C(v95, 2);
                  v54 = sub_1E5DCC78E80(v52, v51);
                  LOBYTE(v5) = 48;
                  v53 = sub_1E5DCC78EB0(&v22, v5);
                  v55 = (__int64 *)sub_1E5DCC78EC0(v54, v53);
                  sub_1E5DCC37340(v55);
                  v56 = (_QWORD *)sub_1E5DCC79570(v105, v100);
                  v29 = !sub_1E5DCC120E0(v36, v56);
                  v14 = v29;
                  std::string::_string(v100);
                  if ( v14 )
                  {
                    v10 = 0;
                    sub_1E5DCC79590(v107);
                    sub_1E5DCC377E0(v107);
                    std::string::_string(v36);
                    break;
                  }
                  ++v19;
                  sub_1E5DCC79590(v107);
                  sub_1E5DCC377E0(v107);
                }
                else if ( sub_1E5DCC29960(v90, "CT") )
                {
                  v57 = *(_QWORD *)(v20 + 32) - 8LL * v27;
                  v91[4] = *(_QWORD *)(v20 + 32);
                  if ( v19 >= v27 )
                  {
                    if ( v19 - v27 >= v43 )
                      goto LABEL_49;
                    sub_1E5DCC79690(v111, 1);
                    v66 = v112;
                    v68 = sub_1E5DCC79810(v112, sub_1E5DCC6BD00);
                    v67 = sub_1E5DD0A0C5C(v97, 2);
                    v70 = sub_1E5DCC78E80(v68, v67);
                    LOBYTE(v7) = 48;
                    v69 = sub_1E5DCC78EB0(&v24, v7);
                    v71 = (__int64 *)sub_1E5DCC78EC0(v70, v69);
                    sub_1E5DCC37340(v71);
                    v72 = (_QWORD *)sub_1E5DCC79570(v111, v102);
                    v31 = !sub_1E5DCC120E0(v36, v72);
                    v16 = v31;
                    std::string::_string(v102);
                    if ( v16 )
                    {
                      v10 = 0;
                      sub_1E5DCC79590(v113);
                      sub_1E5DCC377E0(v113);
                      std::string::_string(v36);
                      break;
                    }
                    sub_1E5DCC79590(v113);
                    sub_1E5DCC377E0(v113);
                  }
                  else
                  {
                    v63 = *(_QWORD *)(v57 + 8 * v19);
                    sub_1E5DCC79690(v108, 1);
                    v58 = v109;
                    v60 = sub_1E5DCC79810(v109, sub_1E5DCC6BD00);
                    v59 = sub_1E5DD0A0C5C(v96, 2);
                    v62 = sub_1E5DCC78E80(v60, v59);
                    LOBYTE(v6) = 48;
                    v61 = sub_1E5DCC78EB0(&v23, v6);
                    v64 = (__int64 *)sub_1E5DCC78EC0(v62, v61);
                    v42 = *(unsigned __int8 *)(v63 + 9);
                    sub_1E5DCC37340(v64);
                    v65 = (_QWORD *)sub_1E5DCC79570(v108, v101);
                    v30 = !sub_1E5DCC120E0(v36, v65);
                    v15 = v30;
                    std::string::_string(v101);
                    if ( v15 )
                    {
                      v10 = 0;
                      sub_1E5DCC79590(v110);
                      sub_1E5DCC377E0(v110);
                      std::string::_string(v36);
                      break;
                    }
                    sub_1E5DCC79590(v110);
                    sub_1E5DCC377E0(v110);
                  }
                  ++v19;
                }
                else if ( sub_1E5DCC29960(v90, "UT") )
                {
                  if ( v28 )
                  {
                    if ( v19 + 1 > *(unsigned __int8 *)(v28 + 11) )
                    {
LABEL_49:
                      v10 = 0;
                      std::string::_string(v36);
                      break;
                    }
                    v78 = *(_QWORD *)(v28 + 8 * v19 + 40);
                    sub_1E5DCC79690(v114, 1);
                    v73 = v115;
                    v75 = sub_1E5DCC79810(v115, sub_1E5DCC6BD00);
                    v74 = sub_1E5DD0A0C5C(v98, 2);
                    v77 = sub_1E5DCC78E80(v75, v74);
                    LOBYTE(v8) = 48;
                    v76 = sub_1E5DCC78EB0(&v25, v8);
                    v79 = (__int64 *)sub_1E5DCC78EC0(v77, v76);
                    v45 = (unsigned __int8)~(**(__int64 **)(v78 + 32) >> 47);
                    sub_1E5DCC37340(v79);
                    v80 = (_QWORD *)sub_1E5DCC79570(v114, v103);
                    v32 = !sub_1E5DCC120E0(v36, v80);
                    v17 = v32;
                    std::string::_string(v103);
                    if ( v17 )
                    {
                      v10 = 0;
                      sub_1E5DCC79590(v116);
                      sub_1E5DCC377E0(v116);
                      std::string::_string(v36);
                      break;
                    }
                    ++v19;
                    sub_1E5DCC79590(v116);
                    sub_1E5DCC377E0(v116);
                  }
                  else
                  {
                    sub_1E5DCC79690(v117, 1);
                    v81 = v118;
                    v83 = sub_1E5DCC79810(v118, sub_1E5DCC6BD00);
                    v82 = sub_1E5DD0A0C5C(v99, 2);
                    v85 = sub_1E5DCC78E80(v83, v82);
                    LOBYTE(v9) = 48;
                    v84 = sub_1E5DCC78EB0(v26, v9);
                    v86 = (__int64 *)sub_1E5DCC78EC0(v85, v84);
                    v37 = *(unsigned __int8 *)(v20 + 60);
                    sub_1E5DCC37340(v86);
                    v87 = (_QWORD *)sub_1E5DCC79570(v117, v104);
                    v33 = !sub_1E5DCC120E0(v36, v87);
                    v18 = v33;
                    std::string::_string(v104);
                    if ( v18 )
                    {
                      v10 = 0;
                      sub_1E5DCC79590(v119);
                      sub_1E5DCC377E0(v119);
                      std::string::_string(v36);
                      break;
                    }
                    sub_1E5DCC79590(v119);
                    sub_1E5DCC377E0(v119);
                  }
                }
                std::string::_string(v36);
              }
            }
            if ( v10 )
            {
              sub_1E5DCC558B0(a1, i, 0);
              v38 = 1;
              std::string::_string(v90);
              std::string::_string(v47);
              std::string::_string(v91);
              return v38;
            }
            std::string::_string(v90);
          }
        }
      }
    }
    v39 = 0;
    std::string::_string(v47);
    std::string::_string(v91);
    return v39;
  }
  else
  {
    std::string::_string(v47);
    std::string::_string(v91);
    return 0;
  }
}

