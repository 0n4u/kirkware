// RVA 0x73500  EA 0x1E5DCC73500  size 3636
// name sub_1E5DCC73500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC73500(__int64 a1)
{
  unsigned __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // [rsp+20h] [rbp-8A8h]
  char v27; // [rsp+21h] [rbp-8A7h]
  char v28; // [rsp+22h] [rbp-8A6h]
  char v29; // [rsp+23h] [rbp-8A5h]
  bool v30; // [rsp+24h] [rbp-8A4h]
  bool v31; // [rsp+25h] [rbp-8A3h]
  bool v32; // [rsp+26h] [rbp-8A2h]
  bool v33; // [rsp+27h] [rbp-8A1h]
  bool v34; // [rsp+28h] [rbp-8A0h]
  unsigned __int64 v35; // [rsp+30h] [rbp-898h]
  __int64 v36; // [rsp+38h] [rbp-890h]
  __int64 i; // [rsp+40h] [rbp-888h]
  char v38; // [rsp+48h] [rbp-880h] BYREF
  char v39; // [rsp+49h] [rbp-87Fh] BYREF
  char v40; // [rsp+4Ah] [rbp-87Eh] BYREF
  char v41; // [rsp+4Bh] [rbp-87Dh] BYREF
  _BYTE v42[4]; // [rsp+4Ch] [rbp-87Ch] BYREF
  unsigned int v43; // [rsp+50h] [rbp-878h]
  __int64 v44; // [rsp+58h] [rbp-870h]
  BOOL v45; // [rsp+60h] [rbp-868h]
  BOOL v46; // [rsp+64h] [rbp-864h]
  BOOL v47; // [rsp+68h] [rbp-860h]
  BOOL v48; // [rsp+6Ch] [rbp-85Ch]
  BOOL v49; // [rsp+70h] [rbp-858h]
  char *v50; // [rsp+78h] [rbp-850h]
  unsigned __int64 j; // [rsp+80h] [rbp-848h]
  __int64 v52[4]; // [rsp+88h] [rbp-840h] BYREF
  int v53; // [rsp+A8h] [rbp-820h]
  unsigned int v54; // [rsp+ACh] [rbp-81Ch]
  unsigned int v55; // [rsp+B0h] [rbp-818h]
  int v56; // [rsp+BCh] [rbp-80Ch]
  int v57; // [rsp+C0h] [rbp-808h]
  int v58; // [rsp+C4h] [rbp-804h]
  unsigned int v59; // [rsp+C8h] [rbp-800h]
  __int64 v60; // [rsp+D0h] [rbp-7F8h]
  int v61; // [rsp+D8h] [rbp-7F0h]
  _QWORD *v62; // [rsp+E0h] [rbp-7E8h]
  unsigned __int64 v63[4]; // [rsp+E8h] [rbp-7E0h] BYREF
  __int64 v64; // [rsp+108h] [rbp-7C0h]
  __int64 v65; // [rsp+110h] [rbp-7B8h]
  _BYTE *v66; // [rsp+118h] [rbp-7B0h]
  __int64 v67; // [rsp+120h] [rbp-7A8h]
  __int64 v68; // [rsp+128h] [rbp-7A0h]
  __int64 v69; // [rsp+130h] [rbp-798h]
  __int64 v70; // [rsp+138h] [rbp-790h]
  __int64 *v71; // [rsp+140h] [rbp-788h]
  _QWORD *v72; // [rsp+148h] [rbp-780h]
  __int64 v73; // [rsp+150h] [rbp-778h]
  _BYTE *v74; // [rsp+158h] [rbp-770h]
  __int64 v75; // [rsp+160h] [rbp-768h]
  __int64 v76; // [rsp+168h] [rbp-760h]
  __int64 v77; // [rsp+170h] [rbp-758h]
  __int64 v78; // [rsp+178h] [rbp-750h]
  __int64 v79; // [rsp+180h] [rbp-748h]
  __int64 *v80; // [rsp+188h] [rbp-740h]
  _QWORD *v81; // [rsp+190h] [rbp-738h]
  _BYTE *v82; // [rsp+198h] [rbp-730h]
  __int64 v83; // [rsp+1A0h] [rbp-728h]
  __int64 v84; // [rsp+1A8h] [rbp-720h]
  __int64 v85; // [rsp+1B0h] [rbp-718h]
  __int64 v86; // [rsp+1B8h] [rbp-710h]
  __int64 *v87; // [rsp+1C0h] [rbp-708h]
  _QWORD *v88; // [rsp+1C8h] [rbp-700h]
  _BYTE *v89; // [rsp+1D0h] [rbp-6F8h]
  __int64 v90; // [rsp+1D8h] [rbp-6F0h]
  __int64 v91; // [rsp+1E0h] [rbp-6E8h]
  __int64 v92; // [rsp+1E8h] [rbp-6E0h]
  __int64 v93; // [rsp+1F0h] [rbp-6D8h]
  __int64 v94; // [rsp+1F8h] [rbp-6D0h]
  __int64 *v95; // [rsp+200h] [rbp-6C8h]
  _QWORD *v96; // [rsp+208h] [rbp-6C0h]
  _BYTE *v97; // [rsp+210h] [rbp-6B8h]
  __int64 v98; // [rsp+218h] [rbp-6B0h]
  __int64 v99; // [rsp+220h] [rbp-6A8h]
  __int64 v100; // [rsp+228h] [rbp-6A0h]
  __int64 v101; // [rsp+230h] [rbp-698h]
  __int64 *v102; // [rsp+238h] [rbp-690h]
  _QWORD *v103; // [rsp+240h] [rbp-688h]
  int v104; // [rsp+248h] [rbp-680h]
  __int64 v105; // [rsp+250h] [rbp-678h]
  _QWORD v106[4]; // [rsp+258h] [rbp-670h] BYREF
  __int64 v107[5]; // [rsp+278h] [rbp-650h] BYREF
  __int64 v108; // [rsp+2A0h] [rbp-628h] BYREF
  __int64 v109; // [rsp+2A8h] [rbp-620h] BYREF
  _QWORD v110[4]; // [rsp+2B0h] [rbp-618h] BYREF
  _BYTE v111[16]; // [rsp+2D0h] [rbp-5F8h] BYREF
  _BYTE v112[16]; // [rsp+2E0h] [rbp-5E8h] BYREF
  _BYTE v113[16]; // [rsp+2F0h] [rbp-5D8h] BYREF
  _BYTE v114[16]; // [rsp+300h] [rbp-5C8h] BYREF
  _BYTE v115[16]; // [rsp+310h] [rbp-5B8h] BYREF
  _BYTE v116[32]; // [rsp+320h] [rbp-5A8h] BYREF
  _BYTE v117[32]; // [rsp+340h] [rbp-588h] BYREF
  _BYTE v118[32]; // [rsp+360h] [rbp-568h] BYREF
  _BYTE v119[32]; // [rsp+380h] [rbp-548h] BYREF
  _BYTE v120[32]; // [rsp+3A0h] [rbp-528h] BYREF
  _BYTE v121[16]; // [rsp+3C0h] [rbp-508h] BYREF
  _BYTE v122[136]; // [rsp+3D0h] [rbp-4F8h] BYREF
  _QWORD v123[13]; // [rsp+458h] [rbp-470h] BYREF
  _BYTE v124[16]; // [rsp+4C0h] [rbp-408h] BYREF
  _BYTE v125[136]; // [rsp+4D0h] [rbp-3F8h] BYREF
  _QWORD v126[13]; // [rsp+558h] [rbp-370h] BYREF
  _BYTE v127[16]; // [rsp+5C0h] [rbp-308h] BYREF
  _BYTE v128[136]; // [rsp+5D0h] [rbp-2F8h] BYREF
  _QWORD v129[13]; // [rsp+658h] [rbp-270h] BYREF
  _BYTE v130[16]; // [rsp+6C0h] [rbp-208h] BYREF
  _BYTE v131[136]; // [rsp+6D0h] [rbp-1F8h] BYREF
  _QWORD v132[13]; // [rsp+758h] [rbp-170h] BYREF
  _BYTE v133[16]; // [rsp+7C0h] [rbp-108h] BYREF
  _BYTE v134[136]; // [rsp+7D0h] [rbp-F8h] BYREF
  _QWORD v135[14]; // [rsp+858h] [rbp-70h] BYREF

  v104 = 0;
  sub_1E5DCC52D50(v107, a1, 1u);
  sub_1E5DCC0F4C0((__int64)v63);
  sub_1E5DCC0F400((__int64)v110, (__int64)v107);
  v62 = v110;
  v50 = (char *)sub_1E5DCC0F3C0(v110);
  v105 = sub_1E5DCC79550(v110);
  while ( v50 != (char *)v105 )
  {
    v29 = *v50;
    if ( !(unsigned int)sub_1E5DD0CB390((unsigned __int8)*v50) )
      sub_1E5DCC439D0(v63, v29);
    ++v50;
  }
  sub_1E5DCC06530(v110);
  v27 = *(_BYTE *)sub_1E5DCC79520(v63, 0);
  v64 = *sub_1E5DCC1EB10(v63, &v108);
  sub_1E5DCC29F70(v63, &v109, v64);
  if ( (v27 == 70 || v27 == 80) && (v60 = *(_QWORD *)(a1 + 16)) != 0 )
  {
    for ( i = *(_QWORD *)(v60 + 56); i; i = *(_QWORD *)i )
    {
      if ( ((*(_BYTE *)(v60 + 48) ^ 3) & *(_BYTE *)(i + 8) & 3) == 0 )
      {
        if ( (v28 = *(_BYTE *)(i + 9), v28 == 8) && v27 == 70 || v28 == 7 && v27 == 80 )
        {
          v44 = 0;
          v36 = 0;
          if ( v28 == 8 )
          {
            v44 = i;
            if ( !*(_BYTE *)(i + 10) )
              v36 = *(_QWORD *)(v44 + 32) - 104LL;
          }
          else
          {
            v36 = i;
          }
          if ( v36 )
          {
            v65 = v36 + 104;
            v59 = *(_DWORD *)(v36 + 52);
            v43 = *(_DWORD *)(v36 + 48);
            sub_1E5DCC0CA20((__int64)v106, (__int64)"OP");
            v35 = 0;
            v26 = 1;
            for ( j = 0; ; j += 2LL )
            {
              v2 = sub_1E5DCC0F3B0((__int64)v63);
              if ( j >= v2 )
                break;
              sub_1E5DCC36AE0(v63, v52, j, 2u);
              if ( sub_1E5DCC29960(v52, (__int64)"OP", v3, v4)
                || sub_1E5DCC29960(v52, (__int64)"CT", v5, v6)
                || sub_1E5DCC29960(v52, (__int64)"UT", v5, v6) )
              {
                v35 = 0;
                sub_1E5DCC2A060(v106, v52, v5, v6);
                sub_1E5DCC06530(v52);
              }
              else
              {
                if ( sub_1E5DCC29960(v106, (__int64)"OP", v5, v6) )
                {
                  if ( v35 > *(unsigned int *)(v36 + 12) )
                    goto LABEL_49;
                  v56 = *(_DWORD *)(v65 + 4 * v35);
                  v57 = (unsigned __int8)v56;
                  sub_1E5DCC79690(v121, 1);
                  v66 = v122;
                  v68 = sub_1E5DCC79810(v122, sub_1E5DCC6BD00);
                  v67 = sub_1E5DD0A0C5C(v111, 2);
                  v70 = sub_1E5DCC78E80(v68, v67);
                  LOBYTE(v9) = 48;
                  v69 = sub_1E5DCC78EB0(&v38, v9);
                  v71 = (__int64 *)sub_1E5DCC78EC0(v70, v69);
                  sub_1E5DCC37340(v71);
                  v72 = (_QWORD *)sub_1E5DCC79570(v121, v116);
                  v45 = !sub_1E5DCC120E0(v52, v72, v10, v11);
                  v30 = v45;
                  sub_1E5DCC06530(v116);
                  if ( v30 )
                  {
                    v26 = 0;
                    sub_1E5DCC79590(v123);
                    sub_1E5DCC377E0(v123);
                    sub_1E5DCC06530(v52);
                    break;
                  }
                  ++v35;
                  sub_1E5DCC79590(v123);
                  sub_1E5DCC377E0(v123);
                }
                else if ( sub_1E5DCC29960(v106, (__int64)"CT", v7, v8) )
                {
                  v73 = *(_QWORD *)(v36 + 32) - 8LL * v43;
                  v107[4] = *(_QWORD *)(v36 + 32);
                  if ( v35 >= v43 )
                  {
                    if ( v35 - v43 >= v59 )
                      goto LABEL_49;
                    sub_1E5DCC79690(v127, 1);
                    v82 = v128;
                    v84 = sub_1E5DCC79810(v128, sub_1E5DCC6BD00);
                    v83 = sub_1E5DD0A0C5C(v113, 2);
                    v86 = sub_1E5DCC78E80(v84, v83);
                    LOBYTE(v17) = 48;
                    v85 = sub_1E5DCC78EB0(&v40, v17);
                    v87 = (__int64 *)sub_1E5DCC78EC0(v86, v85);
                    sub_1E5DCC37340(v87);
                    v88 = (_QWORD *)sub_1E5DCC79570(v127, v118);
                    v47 = !sub_1E5DCC120E0(v52, v88, v18, v19);
                    v32 = v47;
                    sub_1E5DCC06530(v118);
                    if ( v32 )
                    {
                      v26 = 0;
                      sub_1E5DCC79590(v129);
                      sub_1E5DCC377E0(v129);
                      sub_1E5DCC06530(v52);
                      break;
                    }
                    sub_1E5DCC79590(v129);
                    sub_1E5DCC377E0(v129);
                  }
                  else
                  {
                    v79 = *(_QWORD *)(v73 + 8 * v35);
                    sub_1E5DCC79690(v124, 1);
                    v74 = v125;
                    v76 = sub_1E5DCC79810(v125, sub_1E5DCC6BD00);
                    v75 = sub_1E5DD0A0C5C(v112, 2);
                    v78 = sub_1E5DCC78E80(v76, v75);
                    LOBYTE(v14) = 48;
                    v77 = sub_1E5DCC78EB0(&v39, v14);
                    v80 = (__int64 *)sub_1E5DCC78EC0(v78, v77);
                    v58 = *(unsigned __int8 *)(v79 + 9);
                    sub_1E5DCC37340(v80);
                    v81 = (_QWORD *)sub_1E5DCC79570(v124, v117);
                    v46 = !sub_1E5DCC120E0(v52, v81, v15, v16);
                    v31 = v46;
                    sub_1E5DCC06530(v117);
                    if ( v31 )
                    {
                      v26 = 0;
                      sub_1E5DCC79590(v126);
                      sub_1E5DCC377E0(v126);
                      sub_1E5DCC06530(v52);
                      break;
                    }
                    sub_1E5DCC79590(v126);
                    sub_1E5DCC377E0(v126);
                  }
                  ++v35;
                }
                else if ( sub_1E5DCC29960(v106, (__int64)"UT", v12, v13) )
                {
                  if ( v44 )
                  {
                    if ( v35 + 1 > *(unsigned __int8 *)(v44 + 11) )
                    {
LABEL_49:
                      v26 = 0;
                      sub_1E5DCC06530(v52);
                      break;
                    }
                    v94 = *(_QWORD *)(v44 + 8 * v35 + 40);
                    sub_1E5DCC79690(v130, 1);
                    v89 = v131;
                    v91 = sub_1E5DCC79810(v131, sub_1E5DCC6BD00);
                    v90 = sub_1E5DD0A0C5C(v114, 2);
                    v93 = sub_1E5DCC78E80(v91, v90);
                    LOBYTE(v20) = 48;
                    v92 = sub_1E5DCC78EB0(&v41, v20);
                    v95 = (__int64 *)sub_1E5DCC78EC0(v93, v92);
                    v61 = (unsigned __int8)~(**(__int64 **)(v94 + 32) >> 47);
                    sub_1E5DCC37340(v95);
                    v96 = (_QWORD *)sub_1E5DCC79570(v130, v119);
                    v48 = !sub_1E5DCC120E0(v52, v96, v21, v22);
                    v33 = v48;
                    sub_1E5DCC06530(v119);
                    if ( v33 )
                    {
                      v26 = 0;
                      sub_1E5DCC79590(v132);
                      sub_1E5DCC377E0(v132);
                      sub_1E5DCC06530(v52);
                      break;
                    }
                    ++v35;
                    sub_1E5DCC79590(v132);
                    sub_1E5DCC377E0(v132);
                  }
                  else
                  {
                    sub_1E5DCC79690(v133, 1);
                    v97 = v134;
                    v99 = sub_1E5DCC79810(v134, sub_1E5DCC6BD00);
                    v98 = sub_1E5DD0A0C5C(v115, 2);
                    v101 = sub_1E5DCC78E80(v99, v98);
                    LOBYTE(v23) = 48;
                    v100 = sub_1E5DCC78EB0(v42, v23);
                    v102 = (__int64 *)sub_1E5DCC78EC0(v101, v100);
                    v53 = *(unsigned __int8 *)(v36 + 60);
                    sub_1E5DCC37340(v102);
                    v103 = (_QWORD *)sub_1E5DCC79570(v133, v120);
                    v49 = !sub_1E5DCC120E0(v52, v103, v24, v25);
                    v34 = v49;
                    sub_1E5DCC06530(v120);
                    if ( v34 )
                    {
                      v26 = 0;
                      sub_1E5DCC79590(v135);
                      sub_1E5DCC377E0(v135);
                      sub_1E5DCC06530(v52);
                      break;
                    }
                    sub_1E5DCC79590(v135);
                    sub_1E5DCC377E0(v135);
                  }
                }
                sub_1E5DCC06530(v52);
              }
            }
            if ( v26 )
            {
              sub_1E5DCC558B0(a1, i, 0);
              v54 = 1;
              sub_1E5DCC06530(v106);
              sub_1E5DCC06530(v63);
              sub_1E5DCC06530(v107);
              return v54;
            }
            sub_1E5DCC06530(v106);
          }
        }
      }
    }
    v55 = 0;
    sub_1E5DCC06530(v63);
    sub_1E5DCC06530(v107);
    return v55;
  }
  else
  {
    sub_1E5DCC06530(v63);
    sub_1E5DCC06530(v107);
    return 0;
  }
}

