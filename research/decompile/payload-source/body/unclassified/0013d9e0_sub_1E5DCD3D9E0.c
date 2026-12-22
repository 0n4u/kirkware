// RVA 0x13d9e0  size 8144 B  kind function
// class -
// symbol sub_1E5DCD3D9E0  category unclassified
// body is Hex-Rays output, unmodified: 0013d9e0.c
// RVA 0x13D9E0  EA 0x1E5DCD3D9E0  size 8144
// name sub_1E5DCD3D9E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCD3D9E0()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // rax
  int v6; // eax
  int v7; // r8d
  int v8; // r8d
  int *v9; // rax
  int v10; // eax
  int v11; // r8d
  int *v12; // rax
  int v13; // eax
  int v14; // r8d
  int v15; // eax
  int *v16; // rax
  int v17; // eax
  int *v18; // rax
  int v19; // eax
  int *v20; // rax
  int *v21; // rax
  int v22; // eax
  int *v23; // rax
  int v24; // eax
  int *v25; // rax
  int v26; // eax
  int v27; // eax
  int *v28; // rax
  int v29; // eax
  int *v30; // rax
  int v31; // eax
  int *v32; // rax
  int *v33; // rax
  int *v34; // rax
  int *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned int v40; // eax
  int *v41; // rax
  int v42; // eax
  int *v43; // rax
  int *v44; // rax
  unsigned __int64 v45; // rax
  float *v46; // rax
  int *v47; // rax
  int *v48; // rax
  __int64 v50; // [rsp+50h] [rbp-5C8h]
  __int64 v51; // [rsp+58h] [rbp-5C0h]
  int i; // [rsp+60h] [rbp-5B8h]
  int k; // [rsp+64h] [rbp-5B4h]
  int j; // [rsp+68h] [rbp-5B0h]
  float v55; // [rsp+70h] [rbp-5A8h]
  float v56; // [rsp+74h] [rbp-5A4h]
  float v57; // [rsp+80h] [rbp-598h] BYREF
  float v58; // [rsp+84h] [rbp-594h]
  float v59; // [rsp+88h] [rbp-590h] BYREF
  float v60; // [rsp+8Ch] [rbp-58Ch]
  float v61[2]; // [rsp+90h] [rbp-588h] BYREF
  float v62; // [rsp+98h] [rbp-580h] BYREF
  float v63; // [rsp+9Ch] [rbp-57Ch]
  float v64; // [rsp+A0h] [rbp-578h]
  float v65; // [rsp+A4h] [rbp-574h]
  float v66; // [rsp+A8h] [rbp-570h]
  float v67; // [rsp+ACh] [rbp-56Ch]
  float v68; // [rsp+B0h] [rbp-568h]
  float v69; // [rsp+B4h] [rbp-564h]
  float v70; // [rsp+B8h] [rbp-560h]
  float v71; // [rsp+BCh] [rbp-55Ch]
  float v72; // [rsp+C0h] [rbp-558h]
  float v73; // [rsp+C4h] [rbp-554h]
  int v74; // [rsp+C8h] [rbp-550h]
  int v75; // [rsp+CCh] [rbp-54Ch]
  int v76; // [rsp+D0h] [rbp-548h]
  int v77; // [rsp+D4h] [rbp-544h]
  float v78; // [rsp+D8h] [rbp-540h]
  float v79; // [rsp+DCh] [rbp-53Ch]
  float v80; // [rsp+E0h] [rbp-538h]
  int v81; // [rsp+E4h] [rbp-534h]
  float v82; // [rsp+E8h] [rbp-530h]
  float v83[2]; // [rsp+F0h] [rbp-528h] BYREF
  float v84[2]; // [rsp+F8h] [rbp-520h] BYREF
  float v85; // [rsp+100h] [rbp-518h]
  float v86; // [rsp+104h] [rbp-514h]
  float v87; // [rsp+108h] [rbp-510h]
  float v88; // [rsp+10Ch] [rbp-50Ch]
  float v89[2]; // [rsp+110h] [rbp-508h] BYREF
  __int64 v90; // [rsp+118h] [rbp-500h]
  float v91; // [rsp+120h] [rbp-4F8h] BYREF
  char *v92; // [rsp+128h] [rbp-4F0h]
  float v93; // [rsp+130h] [rbp-4E8h]
  unsigned __int32 v94; // [rsp+134h] [rbp-4E4h]
  int v95; // [rsp+138h] [rbp-4E0h]
  float v96; // [rsp+13Ch] [rbp-4DCh]
  int v97; // [rsp+140h] [rbp-4D8h]
  unsigned __int32 v98; // [rsp+144h] [rbp-4D4h]
  int v99; // [rsp+148h] [rbp-4D0h]
  float v100; // [rsp+14Ch] [rbp-4CCh]
  float v101; // [rsp+150h] [rbp-4C8h]
  int v102; // [rsp+154h] [rbp-4C4h]
  int v103; // [rsp+158h] [rbp-4C0h]
  int v104; // [rsp+15Ch] [rbp-4BCh]
  int v105; // [rsp+160h] [rbp-4B8h]
  int v106; // [rsp+164h] [rbp-4B4h]
  int v107; // [rsp+168h] [rbp-4B0h]
  float v108; // [rsp+16Ch] [rbp-4ACh]
  float v109; // [rsp+170h] [rbp-4A8h]
  float v110; // [rsp+174h] [rbp-4A4h]
  float v111; // [rsp+178h] [rbp-4A0h]
  float v112; // [rsp+17Ch] [rbp-49Ch]
  float v113; // [rsp+180h] [rbp-498h]
  float v114; // [rsp+184h] [rbp-494h]
  int v115; // [rsp+188h] [rbp-490h]
  int v116; // [rsp+18Ch] [rbp-48Ch]
  int v117; // [rsp+190h] [rbp-488h]
  int v118; // [rsp+194h] [rbp-484h]
  int v119; // [rsp+198h] [rbp-480h]
  int v120; // [rsp+19Ch] [rbp-47Ch]
  int v121; // [rsp+1A0h] [rbp-478h]
  float v122; // [rsp+1A4h] [rbp-474h]
  int v123; // [rsp+1A8h] [rbp-470h]
  int v124; // [rsp+1ACh] [rbp-46Ch]
  int v125; // [rsp+1B0h] [rbp-468h]
  int v126; // [rsp+1B4h] [rbp-464h]
  int v127; // [rsp+1B8h] [rbp-460h]
  float v128; // [rsp+1BCh] [rbp-45Ch]
  int v129; // [rsp+1C0h] [rbp-458h]
  int v130; // [rsp+1C4h] [rbp-454h]
  unsigned int v131; // [rsp+1C8h] [rbp-450h]
  unsigned int v132; // [rsp+1CCh] [rbp-44Ch]
  int v133; // [rsp+1D0h] [rbp-448h]
  int v134; // [rsp+1D4h] [rbp-444h]
  __int64 v135; // [rsp+1D8h] [rbp-440h]
  float v136; // [rsp+1E0h] [rbp-438h] BYREF
  float v137; // [rsp+1E8h] [rbp-430h] BYREF
  float v138; // [rsp+1F0h] [rbp-428h] BYREF
  float v139; // [rsp+1F8h] [rbp-420h] BYREF
  float v140; // [rsp+200h] [rbp-418h] BYREF
  float v141; // [rsp+208h] [rbp-410h] BYREF
  float v142; // [rsp+210h] [rbp-408h] BYREF
  _QWORD *v143; // [rsp+218h] [rbp-400h]
  _QWORD v144[3]; // [rsp+220h] [rbp-3F8h] BYREF
  _QWORD v145[4]; // [rsp+238h] [rbp-3E0h] BYREF
  __int64 v146; // [rsp+240h] [rbp-3D8h] BYREF
  __int64 v147; // [rsp+248h] [rbp-3D0h] BYREF
  __int64 v148; // [rsp+250h] [rbp-3C8h] BYREF
  __int64 v149; // [rsp+258h] [rbp-3C0h]
  _QWORD *v150; // [rsp+260h] [rbp-3B8h]
  __int64 v151; // [rsp+268h] [rbp-3B0h]
  float v152; // [rsp+270h] [rbp-3A8h] BYREF
  float v153; // [rsp+278h] [rbp-3A0h] BYREF
  float v154; // [rsp+280h] [rbp-398h] BYREF
  float v155; // [rsp+284h] [rbp-394h]
  float v156[2]; // [rsp+288h] [rbp-390h] BYREF
  float v157; // [rsp+290h] [rbp-388h] BYREF
  float v158[2]; // [rsp+298h] [rbp-380h] BYREF
  __int64 v159; // [rsp+2A0h] [rbp-378h]
  __int64 v160; // [rsp+2A8h] [rbp-370h]
  __int64 v161; // [rsp+2B0h] [rbp-368h]
  __int64 v162; // [rsp+2B8h] [rbp-360h]
  __int64 v163; // [rsp+2C0h] [rbp-358h]
  __int64 v164; // [rsp+2C8h] [rbp-350h]
  __int64 v165; // [rsp+2D0h] [rbp-348h]
  __int64 v166; // [rsp+2D8h] [rbp-340h]
  __int64 v167; // [rsp+2E0h] [rbp-338h]
  __int64 v168; // [rsp+2E8h] [rbp-330h]
  __int64 v169; // [rsp+2F0h] [rbp-328h]
  __int64 v170; // [rsp+2F8h] [rbp-320h]
  __int64 v171; // [rsp+300h] [rbp-318h]
  __int64 v172; // [rsp+308h] [rbp-310h]
  __int64 v173; // [rsp+310h] [rbp-308h]
  __int64 v174; // [rsp+318h] [rbp-300h]
  __int64 v175; // [rsp+320h] [rbp-2F8h]
  __int64 v176; // [rsp+328h] [rbp-2F0h]
  __int64 v177; // [rsp+330h] [rbp-2E8h]
  __int64 v178; // [rsp+338h] [rbp-2E0h]
  __int64 v179; // [rsp+340h] [rbp-2D8h]
  __int64 v180; // [rsp+348h] [rbp-2D0h]
  __int64 v181; // [rsp+350h] [rbp-2C8h]
  __int64 v182; // [rsp+358h] [rbp-2C0h]
  __int64 v183; // [rsp+360h] [rbp-2B8h]
  __int64 v184; // [rsp+368h] [rbp-2B0h]
  __int64 v185; // [rsp+370h] [rbp-2A8h]
  __int64 v186; // [rsp+378h] [rbp-2A0h]
  __int64 v187; // [rsp+380h] [rbp-298h]
  __int64 v188; // [rsp+388h] [rbp-290h]
  __int64 v189; // [rsp+390h] [rbp-288h]
  __int64 v190; // [rsp+398h] [rbp-280h]
  __int64 v191; // [rsp+3A0h] [rbp-278h]
  __int64 v192; // [rsp+3A8h] [rbp-270h]
  __int64 v193; // [rsp+3B0h] [rbp-268h]
  __int64 v194; // [rsp+3B8h] [rbp-260h]
  __int64 v195; // [rsp+3C0h] [rbp-258h]
  __int64 v196; // [rsp+3C8h] [rbp-250h]
  __int64 v197; // [rsp+3D0h] [rbp-248h]
  __int64 v198; // [rsp+3D8h] [rbp-240h]
  float *v199; // [rsp+3E0h] [rbp-238h]
  float *v200; // [rsp+3E8h] [rbp-230h]
  __int64 v201; // [rsp+3F0h] [rbp-228h]
  float *v202; // [rsp+3F8h] [rbp-220h]
  float *v203; // [rsp+400h] [rbp-218h]
  char *v204; // [rsp+408h] [rbp-210h]
  char *v205; // [rsp+410h] [rbp-208h]
  __int64 v206; // [rsp+418h] [rbp-200h]
  __int64 v207; // [rsp+420h] [rbp-1F8h]
  __int64 v208; // [rsp+428h] [rbp-1F0h]
  __int64 v209; // [rsp+430h] [rbp-1E8h]
  __int64 v210; // [rsp+438h] [rbp-1E0h]
  float v211[2]; // [rsp+440h] [rbp-1D8h] BYREF
  float v212; // [rsp+448h] [rbp-1D0h] BYREF
  float v213; // [rsp+450h] [rbp-1C8h] BYREF
  float v214[4]; // [rsp+458h] [rbp-1C0h] BYREF
  __int64 v215; // [rsp+468h] [rbp-1B0h]
  float v216[4]; // [rsp+470h] [rbp-1A8h] BYREF
  float v217[4]; // [rsp+480h] [rbp-198h] BYREF
  float v218[4]; // [rsp+490h] [rbp-188h] BYREF
  float v219[4]; // [rsp+4A0h] [rbp-178h] BYREF
  float v220[4]; // [rsp+4B0h] [rbp-168h] BYREF
  float v221[4]; // [rsp+4C0h] [rbp-158h] BYREF
  float v222[4]; // [rsp+4D0h] [rbp-148h] BYREF
  float v223[4]; // [rsp+4E0h] [rbp-138h] BYREF
  float v224[4]; // [rsp+4F0h] [rbp-128h] BYREF
  float v225[4]; // [rsp+500h] [rbp-118h] BYREF
  float v226[4]; // [rsp+510h] [rbp-108h] BYREF
  float v227[4]; // [rsp+520h] [rbp-F8h] BYREF
  float v228[4]; // [rsp+530h] [rbp-E8h] BYREF
  float v229[4]; // [rsp+540h] [rbp-D8h] BYREF
  float v230[4]; // [rsp+550h] [rbp-C8h] BYREF
  float v231[4]; // [rsp+560h] [rbp-B8h] BYREF
  float v232[4]; // [rsp+570h] [rbp-A8h] BYREF
  float v233[4]; // [rsp+580h] [rbp-98h] BYREF
  float v234[4]; // [rsp+590h] [rbp-88h] BYREF
  float v235[4]; // [rsp+5A0h] [rbp-78h] BYREF
  float v236; // [rsp+5B0h] [rbp-68h] BYREF
  float v237; // [rsp+5B8h] [rbp-60h] BYREF
  float v238; // [rsp+5C0h] [rbp-58h] BYREF
  float v239; // [rsp+5C8h] [rbp-50h] BYREF
  float v240; // [rsp+5D0h] [rbp-48h] BYREF
  float v241; // [rsp+5D8h] [rbp-40h] BYREF
  _QWORD v242[3]; // [rsp+5E0h] [rbp-38h] BYREF
  float v243[8]; // [rsp+5F8h] [rbp-20h] BYREF

  v214[2] = 0.0;
  sub_1E5DCD3D570(qword_1E5DD769870, v242);
  v51 = sub_1E5DCDD3920();
  sub_1E5DCDD3070(qword_1E5DD40A978, v0, v1);
  v150 = v242;
  v90 = sub_1E5DCC0EAB0((__int64)v242);
  v215 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v242);
  while ( v90 != v215 )
  {
    v50 = v90;
    if ( !sub_1E5DCC29BA0((_QWORD *)(v90 + 8)) )
    {
      v81 = *(_DWORD *)v50;
      switch ( v81 )
      {
        case 0:
          v159 = v50 + 8;
          qmemcpy(v235, (const void *)sub_1E5DCD49EF0(v50 + 8, 0), 0xCu);
          sub_1E5DCD3D690(&v153, v235);
          v160 = v50 + 8;
          qmemcpy(v216, (const void *)sub_1E5DCD49EF0(v50 + 8, 1), 0xCu);
          sub_1E5DCD3D690(&v152, v216);
          v82 = *(float *)(v50 + 124);
          v93 = *(float *)(v50 + 136);
          if ( *(float *)(v50 + 136) > 0.0 )
          {
            v94 = sub_1E5DCD3D740(v82, v93).m128_u32[0];
            v95 = sub_1E5DCD3D710(*(_DWORD *)(v50 + 129));
            sub_1E5DCDF9D50(v51, (unsigned int)&v153, (unsigned int)&v152, v95, v94);
          }
          v161 = v50 + 32;
          v5 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
          v6 = sub_1E5DCD3D710(*v5);
          sub_1E5DCDF9D50(v51, (unsigned int)&v153, (unsigned int)&v152, v6, LODWORD(v82));
          break;
        case 1:
          v162 = v50 + 8;
          qmemcpy(v217, (const void *)sub_1E5DCD49EF0(v50 + 8, 0), 0xCu);
          sub_1E5DCD3D690(&v91, v217);
          v86 = *(float *)(v50 + 124);
          v85 = *(float *)(v50 + 136);
          if ( *(float *)(v50 + 136) > 0.0 )
          {
            if ( *(_BYTE *)(v50 + 128) )
            {
              v96 = sub_1E5DCD3D770(v85);
              v97 = sub_1E5DCD3D710(*(_DWORD *)(v50 + 129));
              sub_1E5DCDFB950(v51, (unsigned int)&v91, v7, v97, 0, LODWORD(v96));
            }
            else
            {
              v98 = sub_1E5DCD3D740(v86, v85).m128_u32[0];
              v99 = sub_1E5DCD3D710(*(_DWORD *)(v50 + 129));
              sub_1E5DCDFB950(v51, (unsigned int)&v91, v8, v99, 0, v98);
            }
          }
          if ( *(_BYTE *)(v50 + 128) )
          {
            v163 = v50 + 32;
            v9 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
            v10 = sub_1E5DCD3D710(*v9);
            sub_1E5DCDFBA30(v51, (unsigned int)&v91, v11, v10, 0);
          }
          else
          {
            v164 = v50 + 32;
            v12 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
            v13 = sub_1E5DCD3D710(*v12);
            sub_1E5DCDFB950(v51, (unsigned int)&v91, v14, v13, 0, LODWORD(v86));
          }
          break;
        case 2:
          v165 = v50 + 8;
          qmemcpy(v218, (const void *)sub_1E5DCD49EF0(v50 + 8, 0), 0xCu);
          sub_1E5DCD3D690(&v138, v218);
          v166 = v50 + 8;
          qmemcpy(v219, (const void *)sub_1E5DCD49EF0(v50 + 8, 1), 0xCu);
          sub_1E5DCD3D690(&v137, v219);
          v167 = v50 + 8;
          qmemcpy(v220, (const void *)sub_1E5DCD49EF0(v50 + 8, 2), 0xCu);
          sub_1E5DCD3D690(&v136, v220);
          v64 = *(float *)(v50 + 124);
          v87 = *(float *)(v50 + 136);
          if ( *(float *)(v50 + 136) > 0.0 )
          {
            if ( *(_BYTE *)(v50 + 128) )
              v88 = sub_1E5DCD3D770(v87);
            else
              LODWORD(v88) = sub_1E5DCD3D740(v64, v87).m128_u32[0];
            v100 = v88;
            v15 = sub_1E5DCD3D710(*(_DWORD *)(v50 + 129));
            sub_1E5DCDFB830(v51, (unsigned int)&v138, (unsigned int)&v137, (unsigned int)&v136, v15, LODWORD(v100));
          }
          if ( *(_BYTE *)(v50 + 128) )
          {
            v168 = v50 + 32;
            v16 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
            v17 = sub_1E5DCD3D710(*v16);
            sub_1E5DCDFB8D0(v51, (unsigned int)&v138, (unsigned int)&v137, (unsigned int)&v136, v17);
          }
          else
          {
            v169 = v50 + 32;
            v18 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
            v19 = sub_1E5DCD3D710(*v18);
            sub_1E5DCDFB830(v51, (unsigned int)&v138, (unsigned int)&v137, (unsigned int)&v136, v19, LODWORD(v64));
          }
          break;
        case 3:
          v170 = v50 + 8;
          qmemcpy(v221, (const void *)sub_1E5DCD49EF0(v50 + 8, 0), 0xCu);
          sub_1E5DCD3D690(v84, v221);
          v171 = v50 + 8;
          qmemcpy(v222, (const void *)sub_1E5DCD49EF0(v50 + 8, 1), 0xCu);
          sub_1E5DCD3D690(&v59, v222);
          v59 = v84[0] + v59;
          v60 = v84[1] + v60;
          v67 = *(float *)(v50 + 124);
          v65 = *(float *)(v50 + 136);
          if ( *(float *)(v50 + 136) > 0.0 )
          {
            if ( *(_BYTE *)(v50 + 128) )
              v66 = sub_1E5DCD3D770(v65);
            else
              LODWORD(v66) = sub_1E5DCD3D740(v67, v65).m128_u32[0];
            v101 = v66;
            v102 = *(_DWORD *)(v50 + 144);
            v103 = sub_1E5DCD3D710(*(_DWORD *)(v50 + 129));
            sub_1E5DCDF9EB0(v51, (unsigned int)v84, (unsigned int)&v59, v103, v102, 15, LODWORD(v101));
          }
          if ( *(_BYTE *)(v50 + 128) )
          {
            v104 = *(_DWORD *)(v50 + 144);
            v172 = v50 + 32;
            v20 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
            v105 = sub_1E5DCD3D710(*v20);
            sub_1E5DCDF9FB0(v51, (unsigned int)v84, (unsigned int)&v59, v105, v104, 0);
          }
          else
          {
            v106 = *(_DWORD *)(v50 + 144);
            v173 = v50 + 32;
            v21 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
            v107 = sub_1E5DCD3D710(*v21);
            sub_1E5DCDF9EB0(v51, (unsigned int)v84, (unsigned int)&v59, v107, v106, 15, LODWORD(v67));
          }
          break;
        case 4:
          v174 = v50 + 8;
          qmemcpy(v223, (const void *)sub_1E5DCD49EF0(v50 + 8, 0), 0xCu);
          sub_1E5DCD3D690(v156, v223);
          v175 = v50 + 8;
          qmemcpy(v224, (const void *)sub_1E5DCD49EF0(v50 + 8, 1), 0xCu);
          sub_1E5DCD3D690(&v154, v224);
          v55 = v154 * 0.5;
          v56 = v155 * 0.5;
          sub_1E5DCC3E330(v211, -(float)(v154 * 0.5), -(float)(v155 * 0.5));
          sub_1E5DCC3E330(&v212, v55, -v56);
          sub_1E5DCC3E330(&v213, v55, v56);
          sub_1E5DCC3E330(v214, -v55, v56);
          sub_1E5DCC07680((__int64)v145, 8, 4, (__int64 (__fastcall *)(__int64))sub_1E5DCC3E320);
          for ( i = 0; i < 4; ++i )
          {
            v176 = i;
            v108 = v211[2 * i] * sub_1E5DCC05BD0();
            v177 = i;
            v110 = v156[1] + (float)(v108 + (float)(v211[2 * i + 1] * sub_1E5DCC05BC0()));
            v178 = i;
            v109 = v211[2 * i] * sub_1E5DCC05BC0();
            v179 = i;
            v111 = v156[0] + (float)(v109 - (float)(v211[2 * i + 1] * sub_1E5DCC05BD0()));
            v145[i] = *(_QWORD *)sub_1E5DCC3E330(&v240, v111, v110);
          }
          v70 = *(float *)(v50 + 124);
          v68 = *(float *)(v50 + 136);
          if ( *(float *)(v50 + 136) > 0.0 )
          {
            if ( *(_BYTE *)(v50 + 128) )
              v69 = sub_1E5DCD3D770(v68);
            else
              LODWORD(v69) = sub_1E5DCD3D740(v70, v68).m128_u32[0];
            v112 = v69;
            v22 = sub_1E5DCD3D710(*(_DWORD *)(v50 + 129));
            sub_1E5DCDFB700(
              v51,
              (unsigned int)v145,
              (unsigned int)&v146,
              (unsigned int)&v147,
              (__int64)&v148,
              v22,
              LODWORD(v112));
          }
          if ( *(_BYTE *)(v50 + 128) )
          {
            v180 = v50 + 32;
            v23 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
            v24 = sub_1E5DCD3D710(*v23);
            sub_1E5DCDFB7A0(v51, (unsigned int)v145, (unsigned int)&v146, (unsigned int)&v147, (__int64)&v148, v24);
          }
          else
          {
            v181 = v50 + 32;
            v25 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
            v26 = sub_1E5DCD3D710(*v25);
            sub_1E5DCDFB700(
              v51,
              (unsigned int)v145,
              (unsigned int)&v146,
              (unsigned int)&v147,
              (__int64)&v148,
              v26,
              LODWORD(v70));
          }
          break;
        case 5:
          v182 = v50 + 8;
          qmemcpy(v225, (const void *)sub_1E5DCD49EF0(v50 + 8, 0), 0xCu);
          sub_1E5DCD3D690(&v142, v225);
          v183 = v50 + 8;
          qmemcpy(v226, (const void *)sub_1E5DCD49EF0(v50 + 8, 1), 0xCu);
          sub_1E5DCD3D690(&v141, v226);
          v184 = v50 + 8;
          qmemcpy(v227, (const void *)sub_1E5DCD49EF0(v50 + 8, 2), 0xCu);
          sub_1E5DCD3D690(&v140, v227);
          v185 = v50 + 8;
          qmemcpy(v228, (const void *)sub_1E5DCD49EF0(v50 + 8, 3), 0xCu);
          sub_1E5DCD3D690(&v139, v228);
          v73 = *(float *)(v50 + 124);
          v71 = *(float *)(v50 + 136);
          if ( *(float *)(v50 + 136) > 0.0 )
          {
            if ( *(_BYTE *)(v50 + 128) )
              v72 = sub_1E5DCD3D770(v71);
            else
              LODWORD(v72) = sub_1E5DCD3D740(v73, v71).m128_u32[0];
            v113 = v72;
            v27 = sub_1E5DCD3D710(*(_DWORD *)(v50 + 129));
            sub_1E5DCDFB700(
              v51,
              (unsigned int)&v142,
              (unsigned int)&v141,
              (unsigned int)&v140,
              (__int64)&v139,
              v27,
              LODWORD(v113));
          }
          if ( *(_BYTE *)(v50 + 128) )
          {
            v186 = v50 + 32;
            v28 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
            v29 = sub_1E5DCD3D710(*v28);
            sub_1E5DCDFB7A0(v51, (unsigned int)&v142, (unsigned int)&v141, (unsigned int)&v140, (__int64)&v139, v29);
          }
          else
          {
            v187 = v50 + 32;
            v30 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
            v31 = sub_1E5DCD3D710(*v30);
            sub_1E5DCDFB700(
              v51,
              (unsigned int)&v142,
              (unsigned int)&v141,
              (unsigned int)&v140,
              (__int64)&v139,
              v31,
              LODWORD(v73));
          }
          break;
        case 6:
          v188 = v50 + 8;
          qmemcpy(v229, (const void *)sub_1E5DCD49EF0(v50 + 8, 0), 0xCu);
          sub_1E5DCD3D690(v89, v229);
          v189 = v50 + 8;
          qmemcpy(v230, (const void *)sub_1E5DCD49EF0(v50 + 8, 1), 0xCu);
          sub_1E5DCD3D690(&v62, v230);
          v62 = v89[0] + v62;
          v63 = v89[1] + v63;
          if ( *(float *)(v50 + 136) > 0.0 )
          {
            v114 = sub_1E5DCD3D770(*(float *)(v50 + 136));
            v115 = sub_1E5DCD3D710(*(_DWORD *)(v50 + 129));
            sub_1E5DCDF9EB0(v51, (unsigned int)v89, (unsigned int)&v62, v115, 0, 15, LODWORD(v114));
          }
          v190 = v50 + 32;
          v32 = (int *)sub_1E5DCD49DA0(v50 + 32, 3);
          v116 = sub_1E5DCD3D710(*v32);
          v191 = v50 + 32;
          v33 = (int *)sub_1E5DCD49DA0(v50 + 32, 2);
          v117 = sub_1E5DCD3D710(*v33);
          v192 = v50 + 32;
          v34 = (int *)sub_1E5DCD49DA0(v50 + 32, 1);
          v118 = sub_1E5DCD3D710(*v34);
          v193 = v50 + 32;
          v35 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
          v119 = sub_1E5DCD3D710(*v35);
          sub_1E5DCDFA160(v51, (unsigned int)v89, (unsigned int)&v62, v119, v118, v117, v116);
          break;
        case 7:
          v194 = v50 + 8;
          qmemcpy(v231, (const void *)sub_1E5DCD49EF0(v50 + 8, 0), 0xCu);
          sub_1E5DCD3D690(v61, v231);
          v143 = sub_1E5DCC0F3C0((_QWORD *)(v50 + 56));
          sub_1E5DCDCD5F0((unsigned int)&v157, (_DWORD)v143, 0, 0, -1082130432);
          v121 = sub_1E5DCD3D710(*(_DWORD *)(v50 + 129));
          v74 = *(_DWORD *)(v50 + 144);
          if ( v74 == 1 )
          {
            v61[0] = v61[0] - (float)(v157 * 0.5);
          }
          else if ( v74 == 2 )
          {
            v61[0] = v61[0] - v157;
          }
          if ( *(_BYTE *)(v50 + 132) )
          {
            if ( *(float *)(v50 + 136) <= 0.0 )
              v75 = 1065353216;
            else
              v75 = *(_DWORD *)(v50 + 136);
            v76 = v75;
            if ( (int)sub_1E5DCD2E0D0(v37, v36) >= 1 )
              v77 = (int)sub_1E5DCD2E0D0(v39, v38);
            else
              v77 = 1;
            v120 = v77;
            for ( j = 1; j <= v120; ++j )
            {
              for ( k = 0; k < 8; ++k )
              {
                sub_1E5DCC3E330(v158, flt_1E5DD26A470[2 * k] * (float)j, flt_1E5DD26A470[2 * k + 1] * (float)j);
                v40 = (unsigned int)sub_1E5DCC3E330(&v241, v61[0] + v158[0], v61[1] + v158[1]);
                sub_1E5DCDFBD20(v51, v40, v121, (_DWORD)v143, 0);
              }
            }
          }
          v195 = v50 + 32;
          v41 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
          v42 = sub_1E5DCD3D710(*v41);
          sub_1E5DCDFBD20(v51, (unsigned int)v61, v42, (_DWORD)v143, 0);
          break;
        case 8:
          sub_1E5DCDD3120(0x1E5DCC00000uLL);
          if ( NetMessageWriteable::vfunc10(v50 + 56)
            && !sub_1E5DCC29960((_QWORD *)(v50 + 56), "default")
            && (v151 = sub_1E5DCD3D050(qword_1E5DD769880, (_QWORD *)(v50 + 56))) != 0 )
          {
            sub_1E5DCDD3070(v151, v3, v4);
          }
          else
          {
            sub_1E5DCDD3070(qword_1E5DD40A978, v3, v4);
          }
          break;
        case 10:
          v196 = v50 + 8;
          qmemcpy(v232, (const void *)sub_1E5DCD49EF0(v50 + 8, 0), 0xCu);
          sub_1E5DCD3D690(v83, v232);
          v197 = v50 + 8;
          qmemcpy(v233, (const void *)sub_1E5DCD49EF0(v50 + 8, 1), 0xCu);
          sub_1E5DCD3D690(&v57, v233);
          v57 = v83[0] + v57;
          v58 = v83[1] + v58;
          if ( *(float *)(v50 + 136) > 0.0 )
          {
            v122 = sub_1E5DCD3D770(*(float *)(v50 + 136));
            v123 = *(_DWORD *)(v50 + 120);
            v124 = sub_1E5DCD3D710(*(_DWORD *)(v50 + 129));
            sub_1E5DCDF9EB0(v51, (unsigned int)v83, (unsigned int)&v57, v124, v123, 15, LODWORD(v122));
          }
          v135 = sub_1E5DCD467E0(*(_QWORD *)(v50 + 144));
          if ( v135 )
          {
            if ( *(float *)(v50 + 120) <= 0.0 )
            {
              v201 = v50 + 32;
              v44 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
              v127 = sub_1E5DCD3D710(*v44);
              v202 = sub_1E5DCC3E330(&v237, 1.0, 1.0);
              v203 = sub_1E5DCC3E330(&v238, 0.0, 0.0);
              sub_1E5DCDFBDB0(v51, v135, (unsigned int)v83, (unsigned int)&v57, (__int64)v203, (__int64)v202, v127);
            }
            else
            {
              v125 = *(_DWORD *)(v50 + 120);
              v198 = v50 + 32;
              v43 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
              v126 = sub_1E5DCD3D710(*v43);
              v199 = sub_1E5DCC3E330(v243, 1.0, 1.0);
              v200 = sub_1E5DCC3E330(&v236, 0.0, 0.0);
              sub_1E5DCDFBE70(
                v51,
                v135,
                (unsigned int)v83,
                (unsigned int)&v57,
                (__int64)v200,
                (__int64)v199,
                v126,
                v125,
                15);
            }
          }
          break;
        case 11:
          if ( (unsigned __int64)sub_1E5DCD49F00(v50 + 8) >= 3 )
          {
            sub_1E5DCC29BD0(v144);
            v45 = sub_1E5DCD49F00(v50 + 8);
            sub_1E5DCCCEF20((__int64)v144, v45);
            v149 = v50 + 8;
            v92 = (char *)sub_1E5DCC0EAB0(v50 + 8);
            v204 = (char *)bxz::detail::bz_stream_wrapper::vfunc5(v149);
            while ( v92 != v204 )
            {
              v205 = v92;
              qmemcpy(v234, v92, 0xCu);
              v46 = sub_1E5DCD3D690(&v239, v234);
              sub_1E5DCD492D0(v144, v46);
              v92 += 12;
            }
            v80 = *(float *)(v50 + 124);
            v78 = *(float *)(v50 + 136);
            if ( *(float *)(v50 + 136) > 0.0 )
            {
              if ( *(_BYTE *)(v50 + 128) )
                v79 = sub_1E5DCD3D770(v78);
              else
                LODWORD(v79) = sub_1E5DCD3D740(v80, v78).m128_u32[0];
              v128 = v79;
              v129 = sub_1E5DCD3D710(*(_DWORD *)(v50 + 129));
              v130 = sub_1E5DCC79490(v144);
              v206 = sub_1E5DCC0EAB0((__int64)v144);
              sub_1E5DCDF7B00(v51, v206, v130, v129, 1, LODWORD(v128));
            }
            if ( *(_BYTE *)(v50 + 128) )
            {
              v207 = v50 + 32;
              v47 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
              v131 = sub_1E5DCD3D710(*v47);
              v132 = sub_1E5DCC79490(v144);
              v208 = sub_1E5DCC0EAB0((__int64)v144);
              sub_1E5DCDF8A20(v51, v208, v132, v131);
            }
            else
            {
              v209 = v50 + 32;
              v48 = (int *)sub_1E5DCD49DA0(v50 + 32, 0);
              v133 = sub_1E5DCD3D710(*v48);
              v134 = sub_1E5DCC79490(v144);
              v210 = sub_1E5DCC0EAB0((__int64)v144);
              sub_1E5DCDF7B00(v51, v210, v134, v133, 1, LODWORD(v80));
            }
            sub_1E5DCC0E9C0((__int64)v144);
          }
          break;
        default:
          break;
      }
    }
    v90 += 152;
  }
  sub_1E5DCDD3120(v2);
  return sub_1E5DCD49CE0(v242);
}

