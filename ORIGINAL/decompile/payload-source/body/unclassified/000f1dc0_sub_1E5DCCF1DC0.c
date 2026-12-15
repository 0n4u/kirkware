// RVA 0xf1dc0  size 7189 B  kind function
// class -
// symbol sub_1E5DCCF1DC0  category unclassified
// body is Hex-Rays output, unmodified: 000f1dc0.c
// RVA 0xF1DC0  EA 0x1E5DCCF1DC0  size 7189
// name sub_1E5DCCF1DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF1DC0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned int *v5; // rax
  __int64 v6; // rax
  _OWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  bool v19; // [rsp+40h] [rbp-1038h]
  bool v20; // [rsp+41h] [rbp-1037h]
  unsigned __int8 v21; // [rsp+42h] [rbp-1036h]
  bool v22; // [rsp+43h] [rbp-1035h]
  unsigned __int8 v23; // [rsp+44h] [rbp-1034h]
  unsigned __int8 v24; // [rsp+45h] [rbp-1033h]
  unsigned __int8 v25; // [rsp+46h] [rbp-1032h]
  unsigned int v26; // [rsp+48h] [rbp-1030h]
  char v27; // [rsp+4Ch] [rbp-102Ch] BYREF
  _BYTE v28[3]; // [rsp+4Dh] [rbp-102Bh] BYREF
  __int64 v29; // [rsp+50h] [rbp-1028h]
  BOOL v30; // [rsp+58h] [rbp-1020h]
  BOOL v31; // [rsp+5Ch] [rbp-101Ch]
  BOOL v32; // [rsp+60h] [rbp-1018h]
  __int64 v33; // [rsp+68h] [rbp-1010h] BYREF
  __int64 v34; // [rsp+70h] [rbp-1008h]
  __int64 v35; // [rsp+78h] [rbp-1000h]
  __int64 v36; // [rsp+80h] [rbp-FF8h]
  __int64 v37; // [rsp+88h] [rbp-FF0h]
  int v38; // [rsp+90h] [rbp-FE8h]
  unsigned int v39; // [rsp+94h] [rbp-FE4h]
  unsigned int v40; // [rsp+98h] [rbp-FE0h]
  unsigned int v41; // [rsp+9Ch] [rbp-FDCh]
  __int64 v42; // [rsp+A0h] [rbp-FD8h]
  __int16 *v43; // [rsp+A8h] [rbp-FD0h]
  __int16 *v44; // [rsp+B0h] [rbp-FC8h]
  __int16 *v45; // [rsp+B8h] [rbp-FC0h]
  _BYTE *v46; // [rsp+C0h] [rbp-FB8h]
  __int64 v47; // [rsp+C8h] [rbp-FB0h]
  _QWORD *v48; // [rsp+D0h] [rbp-FA8h]
  __int64 v49; // [rsp+D8h] [rbp-FA0h]
  _BYTE *v50; // [rsp+E0h] [rbp-F98h]
  __int64 v51; // [rsp+E8h] [rbp-F90h]
  _BYTE *v52; // [rsp+F0h] [rbp-F88h]
  __int64 v53; // [rsp+F8h] [rbp-F80h]
  _QWORD v54[4]; // [rsp+100h] [rbp-F78h] BYREF
  _QWORD v55[3]; // [rsp+120h] [rbp-F58h] BYREF
  _QWORD v56[4]; // [rsp+138h] [rbp-F40h] BYREF
  __int64 v57; // [rsp+158h] [rbp-F20h]
  _QWORD *v58; // [rsp+160h] [rbp-F18h]
  _QWORD *v59; // [rsp+168h] [rbp-F10h]
  __int64 v60; // [rsp+170h] [rbp-F08h]
  _QWORD *v61; // [rsp+178h] [rbp-F00h]
  __int64 v62; // [rsp+180h] [rbp-EF8h]
  __int64 v63; // [rsp+188h] [rbp-EF0h]
  __int64 v64; // [rsp+190h] [rbp-EE8h]
  __int64 v65; // [rsp+198h] [rbp-EE0h]
  __int64 v66; // [rsp+1A0h] [rbp-ED8h]
  __int64 v67; // [rsp+1A8h] [rbp-ED0h]
  __int64 v68; // [rsp+1B0h] [rbp-EC8h]
  __int64 v69; // [rsp+1B8h] [rbp-EC0h]
  __int64 v70; // [rsp+1C0h] [rbp-EB8h]
  _BYTE *v71; // [rsp+1C8h] [rbp-EB0h]
  _QWORD *v72; // [rsp+1D0h] [rbp-EA8h]
  _QWORD *v73; // [rsp+1D8h] [rbp-EA0h]
  __int64 v74; // [rsp+1E0h] [rbp-E98h]
  double (__fastcall *v75)(_QWORD, _QWORD, _QWORD); // [rsp+1E8h] [rbp-E90h]
  _BYTE *v76; // [rsp+1F0h] [rbp-E88h]
  _QWORD *v77; // [rsp+1F8h] [rbp-E80h]
  _QWORD *v78; // [rsp+200h] [rbp-E78h]
  __int64 v79; // [rsp+208h] [rbp-E70h]
  double (__fastcall *v80)(_QWORD, _QWORD, _QWORD); // [rsp+210h] [rbp-E68h]
  _BYTE *v81; // [rsp+218h] [rbp-E60h]
  _QWORD *v82; // [rsp+220h] [rbp-E58h]
  _QWORD *v83; // [rsp+228h] [rbp-E50h]
  __int64 v84; // [rsp+230h] [rbp-E48h]
  double (__fastcall *v85)(_QWORD, _QWORD, _QWORD); // [rsp+238h] [rbp-E40h]
  _BYTE *v86; // [rsp+240h] [rbp-E38h]
  _QWORD *v87; // [rsp+248h] [rbp-E30h]
  _QWORD *v88; // [rsp+250h] [rbp-E28h]
  __int64 v89; // [rsp+258h] [rbp-E20h]
  double (__fastcall *v90)(_QWORD, _QWORD, _QWORD); // [rsp+260h] [rbp-E18h]
  __int64 v91; // [rsp+268h] [rbp-E10h]
  _BYTE *v92; // [rsp+270h] [rbp-E08h]
  _QWORD *v93; // [rsp+278h] [rbp-E00h]
  _QWORD *v94; // [rsp+280h] [rbp-DF8h]
  __int64 v95; // [rsp+288h] [rbp-DF0h]
  _BYTE *v96; // [rsp+290h] [rbp-DE8h]
  _QWORD *v97; // [rsp+298h] [rbp-DE0h]
  _QWORD *v98; // [rsp+2A0h] [rbp-DD8h]
  __int64 v99; // [rsp+2A8h] [rbp-DD0h]
  double (__fastcall *v100)(_QWORD, _QWORD, _QWORD); // [rsp+2B0h] [rbp-DC8h]
  _BYTE *v101; // [rsp+2B8h] [rbp-DC0h]
  _QWORD *v102; // [rsp+2C0h] [rbp-DB8h]
  _QWORD *v103; // [rsp+2C8h] [rbp-DB0h]
  __int64 v104; // [rsp+2D0h] [rbp-DA8h]
  _BYTE *v105; // [rsp+2D8h] [rbp-DA0h]
  __int64 v106; // [rsp+2E0h] [rbp-D98h]
  __int64 v107; // [rsp+2E8h] [rbp-D90h]
  __int64 v108; // [rsp+2F0h] [rbp-D88h]
  double (__fastcall *v109)(_QWORD, _QWORD, _QWORD); // [rsp+2F8h] [rbp-D80h]
  _BYTE *v110; // [rsp+300h] [rbp-D78h]
  __int64 v111; // [rsp+308h] [rbp-D70h]
  __int64 v112; // [rsp+310h] [rbp-D68h]
  __int64 v113; // [rsp+318h] [rbp-D60h]
  __int64 (__fastcall *v114)(_QWORD, _QWORD); // [rsp+320h] [rbp-D58h]
  __int64 v115; // [rsp+328h] [rbp-D50h]
  __int64 v116; // [rsp+330h] [rbp-D48h]
  _QWORD *v117; // [rsp+338h] [rbp-D40h]
  _QWORD *v118; // [rsp+340h] [rbp-D38h]
  __int64 v119; // [rsp+348h] [rbp-D30h]
  _QWORD *v120; // [rsp+350h] [rbp-D28h]
  _QWORD *v121; // [rsp+358h] [rbp-D20h]
  _BYTE *v122; // [rsp+360h] [rbp-D18h]
  _QWORD *v123; // [rsp+368h] [rbp-D10h]
  _QWORD *v124; // [rsp+370h] [rbp-D08h]
  _BYTE *v125; // [rsp+378h] [rbp-D00h]
  const void **v126; // [rsp+380h] [rbp-CF8h]
  _QWORD *v127; // [rsp+388h] [rbp-CF0h]
  const void **v128; // [rsp+390h] [rbp-CE8h]
  _BYTE *v129; // [rsp+398h] [rbp-CE0h]
  __int16 *v130; // [rsp+3A0h] [rbp-CD8h]
  __int16 *v131; // [rsp+3A8h] [rbp-CD0h]
  __int16 *v132; // [rsp+3B0h] [rbp-CC8h]
  __int64 v133; // [rsp+3B8h] [rbp-CC0h]
  _BYTE *v134; // [rsp+3C0h] [rbp-CB8h]
  __int64 v135; // [rsp+3C8h] [rbp-CB0h]
  char *v136; // [rsp+3D0h] [rbp-CA8h]
  __int64 v137; // [rsp+3D8h] [rbp-CA0h]
  __int64 v138; // [rsp+3E0h] [rbp-C98h]
  __int64 v139; // [rsp+3E8h] [rbp-C90h]
  _BYTE *v140; // [rsp+3F0h] [rbp-C88h]
  __int64 v141; // [rsp+3F8h] [rbp-C80h]
  __int64 v142; // [rsp+400h] [rbp-C78h]
  _BYTE *v143; // [rsp+408h] [rbp-C70h]
  __int64 v144; // [rsp+410h] [rbp-C68h]
  __int64 v145; // [rsp+418h] [rbp-C60h]
  __int64 v146; // [rsp+420h] [rbp-C58h]
  _BYTE *v147; // [rsp+428h] [rbp-C50h]
  __int64 v148; // [rsp+430h] [rbp-C48h]
  __int64 v149; // [rsp+438h] [rbp-C40h]
  __int64 v150; // [rsp+440h] [rbp-C38h]
  __int64 v151; // [rsp+448h] [rbp-C30h]
  _QWORD *v152; // [rsp+450h] [rbp-C28h]
  _QWORD *v153; // [rsp+458h] [rbp-C20h]
  __int64 v154; // [rsp+460h] [rbp-C18h]
  _QWORD *v155; // [rsp+468h] [rbp-C10h]
  _QWORD *v156; // [rsp+470h] [rbp-C08h]
  _BYTE *v157; // [rsp+478h] [rbp-C00h]
  _QWORD *v158; // [rsp+480h] [rbp-BF8h]
  _QWORD *v159; // [rsp+488h] [rbp-BF0h]
  _BYTE *v160; // [rsp+490h] [rbp-BE8h]
  const void **v161; // [rsp+498h] [rbp-BE0h]
  _QWORD *v162; // [rsp+4A0h] [rbp-BD8h]
  const void **v163; // [rsp+4A8h] [rbp-BD0h]
  _BYTE *v164; // [rsp+4B0h] [rbp-BC8h]
  __int16 *v165; // [rsp+4B8h] [rbp-BC0h]
  __int16 *v166; // [rsp+4C0h] [rbp-BB8h]
  __int16 *v167; // [rsp+4C8h] [rbp-BB0h]
  __int64 v168; // [rsp+4D0h] [rbp-BA8h]
  _BYTE *v169; // [rsp+4D8h] [rbp-BA0h]
  __int64 v170; // [rsp+4E0h] [rbp-B98h]
  char *v171; // [rsp+4E8h] [rbp-B90h]
  __int64 v172; // [rsp+4F0h] [rbp-B88h]
  __int64 v173; // [rsp+4F8h] [rbp-B80h]
  __int64 v174; // [rsp+500h] [rbp-B78h]
  _BYTE *v175; // [rsp+508h] [rbp-B70h]
  __int64 v176; // [rsp+510h] [rbp-B68h]
  __int64 v177; // [rsp+518h] [rbp-B60h]
  _BYTE *v178; // [rsp+520h] [rbp-B58h]
  __int64 v179; // [rsp+528h] [rbp-B50h]
  __int64 v180; // [rsp+530h] [rbp-B48h]
  __int64 v181; // [rsp+538h] [rbp-B40h]
  _BYTE *v182; // [rsp+540h] [rbp-B38h]
  __int64 v183; // [rsp+548h] [rbp-B30h]
  __int64 v184; // [rsp+550h] [rbp-B28h]
  _QWORD *v185; // [rsp+558h] [rbp-B20h]
  _QWORD *v186; // [rsp+560h] [rbp-B18h]
  _BYTE *v187; // [rsp+568h] [rbp-B10h]
  _QWORD *v188; // [rsp+570h] [rbp-B08h]
  _QWORD *v189; // [rsp+578h] [rbp-B00h]
  _BYTE *v190; // [rsp+580h] [rbp-AF8h]
  const void **v191; // [rsp+588h] [rbp-AF0h]
  _QWORD *v192; // [rsp+590h] [rbp-AE8h]
  const void **v193; // [rsp+598h] [rbp-AE0h]
  _BYTE *v194; // [rsp+5A0h] [rbp-AD8h]
  __int16 *v195; // [rsp+5A8h] [rbp-AD0h]
  __int16 *v196; // [rsp+5B0h] [rbp-AC8h]
  __int16 *v197; // [rsp+5B8h] [rbp-AC0h]
  __int64 v198; // [rsp+5C0h] [rbp-AB8h]
  _BYTE *v199; // [rsp+5C8h] [rbp-AB0h]
  __int64 v200; // [rsp+5D0h] [rbp-AA8h]
  char *v201; // [rsp+5D8h] [rbp-AA0h]
  __int64 v202; // [rsp+5E0h] [rbp-A98h]
  __int64 v203; // [rsp+5E8h] [rbp-A90h]
  __int64 v204; // [rsp+5F0h] [rbp-A88h]
  _BYTE *v205; // [rsp+5F8h] [rbp-A80h]
  __int64 v206; // [rsp+600h] [rbp-A78h]
  __int64 v207; // [rsp+608h] [rbp-A70h]
  _BYTE *v208; // [rsp+610h] [rbp-A68h]
  __int64 v209; // [rsp+618h] [rbp-A60h]
  __int64 v210; // [rsp+620h] [rbp-A58h]
  __int64 v211; // [rsp+628h] [rbp-A50h]
  _BYTE *v212; // [rsp+630h] [rbp-A48h]
  __int64 v213; // [rsp+638h] [rbp-A40h]
  __int64 v214; // [rsp+640h] [rbp-A38h]
  __int64 v215; // [rsp+648h] [rbp-A30h]
  int v216; // [rsp+650h] [rbp-A28h]
  int v217; // [rsp+654h] [rbp-A24h]
  _QWORD *v218; // [rsp+658h] [rbp-A20h]
  _BYTE v219[16]; // [rsp+660h] [rbp-A18h] BYREF
  _BYTE v220[16]; // [rsp+670h] [rbp-A08h] BYREF
  _BYTE v221[16]; // [rsp+680h] [rbp-9F8h] BYREF
  _BYTE v222[16]; // [rsp+690h] [rbp-9E8h] BYREF
  _BYTE v223[32]; // [rsp+6A0h] [rbp-9D8h] BYREF
  _BYTE v224[32]; // [rsp+6C0h] [rbp-9B8h] BYREF
  __int64 v225; // [rsp+6E0h] [rbp-998h] BYREF
  __int64 v226; // [rsp+6E8h] [rbp-990h] BYREF
  __int64 v227; // [rsp+6F0h] [rbp-988h] BYREF
  __int64 v228; // [rsp+6F8h] [rbp-980h] BYREF
  __int64 v229; // [rsp+700h] [rbp-978h] BYREF
  __int64 v230; // [rsp+708h] [rbp-970h] BYREF
  __int64 v231; // [rsp+710h] [rbp-968h] BYREF
  __int64 v232; // [rsp+718h] [rbp-960h] BYREF
  __int64 v233; // [rsp+720h] [rbp-958h] BYREF
  __int64 v234; // [rsp+728h] [rbp-950h] BYREF
  __int64 v235; // [rsp+730h] [rbp-948h] BYREF
  _BYTE v236[8]; // [rsp+740h] [rbp-938h] BYREF
  __int16 v237; // [rsp+748h] [rbp-930h] BYREF
  _BYTE v238[32]; // [rsp+750h] [rbp-928h] BYREF
  _BYTE v239[24]; // [rsp+770h] [rbp-908h] BYREF
  _BYTE v240[40]; // [rsp+788h] [rbp-8F0h] BYREF
  _QWORD v241[4]; // [rsp+7B0h] [rbp-8C8h] BYREF
  _QWORD v242[4]; // [rsp+7D0h] [rbp-8A8h] BYREF
  _BYTE v243[32]; // [rsp+7F0h] [rbp-888h] BYREF
  _QWORD v244[4]; // [rsp+810h] [rbp-868h] BYREF
  _BYTE v245[32]; // [rsp+830h] [rbp-848h] BYREF
  _BYTE v246[8]; // [rsp+850h] [rbp-828h] BYREF
  __int16 v247; // [rsp+858h] [rbp-820h]
  _BYTE v248[32]; // [rsp+860h] [rbp-818h] BYREF
  _BYTE v249[24]; // [rsp+880h] [rbp-7F8h] BYREF
  _BYTE v250[40]; // [rsp+898h] [rbp-7E0h] BYREF
  _BYTE v251[8]; // [rsp+8C0h] [rbp-7B8h] BYREF
  __int16 v252; // [rsp+8C8h] [rbp-7B0h]
  _BYTE v253[32]; // [rsp+8D0h] [rbp-7A8h] BYREF
  _BYTE v254[24]; // [rsp+8F0h] [rbp-788h] BYREF
  _BYTE v255[40]; // [rsp+908h] [rbp-770h] BYREF
  __int64 v256; // [rsp+930h] [rbp-748h] BYREF
  __int64 v257; // [rsp+940h] [rbp-738h] BYREF
  __int128 v258; // [rsp+950h] [rbp-728h] BYREF
  __int128 v259; // [rsp+960h] [rbp-718h] BYREF
  _BYTE v260[32]; // [rsp+970h] [rbp-708h] BYREF
  _BYTE v261[32]; // [rsp+990h] [rbp-6E8h] BYREF
  _BYTE v262[32]; // [rsp+9B0h] [rbp-6C8h] BYREF
  _BYTE v263[32]; // [rsp+9D0h] [rbp-6A8h] BYREF
  _BYTE v264[32]; // [rsp+9F0h] [rbp-688h] BYREF
  _BYTE v265[32]; // [rsp+A10h] [rbp-668h] BYREF
  _BYTE v266[32]; // [rsp+A30h] [rbp-648h] BYREF
  _BYTE v267[32]; // [rsp+A50h] [rbp-628h] BYREF
  _BYTE v268[32]; // [rsp+A70h] [rbp-608h] BYREF
  _BYTE v269[32]; // [rsp+A90h] [rbp-5E8h] BYREF
  _BYTE v270[32]; // [rsp+AB0h] [rbp-5C8h] BYREF
  _BYTE v271[32]; // [rsp+AD0h] [rbp-5A8h] BYREF
  _BYTE v272[32]; // [rsp+AF0h] [rbp-588h] BYREF
  _BYTE v273[32]; // [rsp+B10h] [rbp-568h] BYREF
  _BYTE v274[32]; // [rsp+B30h] [rbp-548h] BYREF
  _BYTE v275[32]; // [rsp+B50h] [rbp-528h] BYREF
  _BYTE v276[32]; // [rsp+B70h] [rbp-508h] BYREF
  _BYTE v277[32]; // [rsp+B90h] [rbp-4E8h] BYREF
  _BYTE v278[32]; // [rsp+BB0h] [rbp-4C8h] BYREF
  _BYTE v279[32]; // [rsp+BD0h] [rbp-4A8h] BYREF
  _BYTE v280[32]; // [rsp+BF0h] [rbp-488h] BYREF
  _BYTE v281[32]; // [rsp+C10h] [rbp-468h] BYREF
  _BYTE v282[32]; // [rsp+C30h] [rbp-448h] BYREF
  _QWORD v283[20]; // [rsp+C50h] [rbp-428h] BYREF
  _BYTE v284[32]; // [rsp+CF0h] [rbp-388h] BYREF
  _BYTE v285[32]; // [rsp+D10h] [rbp-368h] BYREF
  _BYTE v286[32]; // [rsp+D30h] [rbp-348h] BYREF
  _QWORD v287[20]; // [rsp+D50h] [rbp-328h] BYREF
  _QWORD v288[20]; // [rsp+DF0h] [rbp-288h] BYREF
  __int16 v289; // [rsp+E90h] [rbp-1E8h] BYREF
  _BYTE v290[32]; // [rsp+E98h] [rbp-1E0h] BYREF
  __int16 v291; // [rsp+EB8h] [rbp-1C0h] BYREF
  _BYTE v292[32]; // [rsp+EC0h] [rbp-1B8h] BYREF
  __int16 v293; // [rsp+EE0h] [rbp-198h] BYREF
  _BYTE v294[32]; // [rsp+EE8h] [rbp-190h] BYREF
  char v295; // [rsp+F08h] [rbp-170h] BYREF
  char v296; // [rsp+F40h] [rbp-138h] BYREF
  char v297; // [rsp+F78h] [rbp-100h] BYREF
  _BYTE v298[64]; // [rsp+FB0h] [rbp-C8h] BYREF
  _BYTE v299[64]; // [rsp+FF0h] [rbp-88h] BYREF
  _BYTE v300[72]; // [rsp+1030h] [rbp-48h] BYREF

  v216 = 0;
  v57 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)&v27);
  v2 = sub_1E5DCC0EAB0(a2);
  v218 = (_QWORD *)sub_1E5DCCE3190(v2);
  v58 = sub_1E5DCCDE140(v218, &v256);
  sub_1E5DCCFE220(v56, v58, v57);
  v60 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v28);
  v3 = sub_1E5DCC0EAB0(a2);
  v59 = (_QWORD *)sub_1E5DCCE3190(v3);
  v61 = sub_1E5DCCDE160(v59, &v257);
  sub_1E5DCCFE220(v224, v61, v60);
  v4 = sub_1E5DCC0EAB0(a2);
  v62 = sub_1E5DCCE3190(v4);
  v5 = (unsigned int *)sub_1E5DCCDE130(v62, &v258);
  v217 = sub_1E5DCC93440(v5);
  v6 = sub_1E5DCC0EAB0(a2);
  v63 = sub_1E5DCCE3190(v6);
  v7 = sub_1E5DCCDE130(v63, &v259);
  v8 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v7);
  sub_1E5DCC0CA20((__int64)v54, v8);
  v9 = sub_1E5DCC0EAB0(a2);
  v10 = sub_1E5DCD03BF0(v9);
  sub_1E5DCC0F400((__int64)v223, v10);
  sub_1E5DCC29BD0(v55);
  v11 = sub_1E5DCC0EAB0(a2);
  v64 = sub_1E5DCCE3190(v11);
  sub_1E5DCC0E870(v64, &v33);
  while ( 1 )
  {
    v12 = sub_1E5DCC0EAB0(a2);
    v65 = sub_1E5DCCE3190(v12);
    v13 = sub_1E5DCCDDD40(v65, &v233);
    if ( sub_1E5DCC0E860(&v33, v13) )
      break;
    v14 = sub_1E5DCC0EAB0((__int64)&v33);
    v66 = sub_1E5DCC5FAC0(v14);
    v15 = sub_1E5DCC0EAB0((__int64)&v33);
    v67 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v15);
    v68 = sub_1E5DCCFFA00(v260, v67, v66);
    v69 = v68;
    sub_1E5DCCFFA40(v55, v68);
    std::string::_string(v261);
    std::string::_string(v260);
    sub_1E5DCD041E0(&v33);
  }
  v70 = a1 + 196;
  v38 = sub_1E5DCC79070((volatile signed __int32 *)(a1 + 196));
  while ( 1 )
  {
    v16 = sub_1E5DCC794A0((unsigned int *)(a1 + 188));
    if ( v16 == v38 && (unsigned __int8)sub_1E5DCD04850(a1 + 185) && !(unsigned __int8)sub_1E5DCD04850(a1 + 192) )
      break;
    j_SwitchToThread();
  }
  LOBYTE(v17) = 1;
  sub_1E5DCD04860(a1 + 192, v17);
  sub_1E5DCD033E0(a1, a2);
  sub_1E5DCC55E50(*(_QWORD *)(a1 + 80));
  v71 = v282;
  v72 = (_QWORD *)sub_1E5DCC0F400((__int64)v282, (__int64)v56);
  v73 = v72;
  v74 = *(_QWORD *)(a1 + 80);
  sub_1E5DCC55850(v74, v72);
  v75 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "path");
  v76 = v284;
  v77 = (_QWORD *)sub_1E5DCC0F400((__int64)v284, (__int64)v224);
  v78 = v77;
  v79 = *(_QWORD *)(a1 + 80);
  sub_1E5DCC55850(v79, v77);
  v80 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "query");
  v81 = v285;
  v82 = (_QWORD *)sub_1E5DCC0F400((__int64)v285, (__int64)v54);
  v83 = v82;
  v84 = *(_QWORD *)(a1 + 80);
  sub_1E5DCC55850(v84, v82);
  v85 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "method");
  v86 = v286;
  v87 = (_QWORD *)sub_1E5DCC0F400((__int64)v286, (__int64)v223);
  v88 = v87;
  v89 = *(_QWORD *)(a1 + 80);
  sub_1E5DCC55850(v89, v87);
  v90 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "body");
  sub_1E5DCC55E50(*(_QWORD *)(a1 + 80));
  v48 = v55;
  v34 = sub_1E5DCC0EAB0((__int64)v55);
  v91 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v48);
  while ( v34 != v91 )
  {
    v49 = v34;
    v92 = v262;
    v93 = (_QWORD *)sub_1E5DCC0F400((__int64)v262, v34 + 32);
    v94 = v93;
    v95 = *(_QWORD *)(a1 + 80);
    sub_1E5DCC55850(v95, v93);
    v96 = v263;
    v97 = (_QWORD *)sub_1E5DCC0F400((__int64)v263, v49);
    v98 = v97;
    v99 = *(_QWORD *)(a1 + 80);
    sub_1E5DCC55A20(v99, -2, v97);
    v34 += 64;
  }
  v100 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "headers");
  v101 = v264;
  v102 = (_QWORD *)sub_1E5DCC0CA20((__int64)v264, (__int64)"serve.request");
  v103 = v102;
  v104 = *(_QWORD *)(a1 + 80);
  if ( !(unsigned __int8)sub_1E5DCC57680(v104, v102) )
  {
    v105 = v265;
    v106 = sub_1E5DCC0CA20((__int64)v265, (__int64)"serve.request");
    v107 = v106;
    v108 = *(_QWORD *)(a1 + 80);
    sub_1E5DCC57A60(v108, v106);
    sub_1E5DCC55E50(*(_QWORD *)(a1 + 80));
    v109 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "__index");
    sub_1E5DCC55E80(*(_QWORD *)(a1 + 80), 1u);
  }
  v110 = v266;
  v111 = sub_1E5DCC0CA20((__int64)v266, (__int64)"serve.request");
  v112 = v111;
  v113 = *(_QWORD *)(a1 + 80);
  if ( (unsigned __int8)sub_1E5DCC57D70(v113, v111) )
  {
    v114 = qword_1E5DD3EA530;
    qword_1E5DD3EA530(*(_QWORD *)(a1 + 80), 4294967294LL);
  }
  v26 = sub_1E5DCC53060(*(_QWORD *)(a1 + 80), -1);
  v115 = a1 + 88;
  sub_1E5DCC0CA20((__int64)v241, (__int64)"ANY");
  v118 = sub_1E5DCC0EDE0(v115, &v234, v241);
  v116 = a1 + 88;
  v117 = sub_1E5DCC0E870(a1 + 88, &v235);
  v30 = !sub_1E5DCC0E860(v118, v117);
  v19 = v30;
  std::string::_string(v241);
  if ( v19 )
  {
    v119 = a1 + 88;
    v42 = sub_1E5DCD02BB0(a1 + 88, v54);
    sub_1E5DCC0CA20((__int64)v242, (__int64)"ANY");
    v121 = sub_1E5DCC0EDE0(v42, &v232, v242);
    v120 = sub_1E5DCC0E870(v42, &v225);
    v31 = !sub_1E5DCC0E860(v121, v120);
    v20 = v31;
    std::string::_string(v242);
    if ( v20 )
    {
      sub_1E5DCC0CA20((__int64)v243, (__int64)"ANY");
      v39 = *(_DWORD *)sub_1E5DCC0F280(v42, (__int64)v243);
      std::string::_string(v243);
      v122 = v267;
      v123 = (_QWORD *)sub_1E5DCC0CA20((__int64)v267, (__int64)"ANY");
      v124 = v123;
      v127 = v123;
      v125 = v268;
      v126 = (const void **)sub_1E5DCC0CA20((__int64)v268, (__int64)"ANY");
      v128 = v126;
      sub_1E5DCCF12D0(a1, (__int64)v236, a2, v39, v26, v126, v127);
      if ( v236[0] )
      {
        v133 = sub_1E5DCC0EAB0(a2);
        v43 = &v293;
        v293 = v237;
        v129 = v294;
        sub_1E5DCC0F400((__int64)v294, (__int64)v238);
        v130 = v43;
        v131 = v43;
        v132 = v43;
        sub_1E5DCCF39E0(v133, v287, v43);
        v136 = &v295;
        v134 = v269;
        v135 = sub_1E5DCC0F400((__int64)v269, (__int64)v240);
        v137 = sub_1E5DCCFE360(v136, v135);
        v138 = v137;
        sub_1E5DCCE0A00(v287, v137);
        v50 = v239;
        v35 = sub_1E5DCC0EAB0((__int64)v239);
        v139 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v50);
        while ( v35 != v139 )
        {
          v51 = v35;
          v140 = v270;
          v141 = sub_1E5DCC0F400((__int64)v270, v35 + 32);
          v142 = v141;
          v145 = v141;
          v143 = v271;
          v144 = sub_1E5DCC0F400((__int64)v271, v51);
          v146 = v144;
          sub_1E5DCD03D40(v287, v144, v145);
          v35 += 64;
        }
        v147 = v300;
        v148 = sub_1E5DCCCF550((__int64)v300);
        sub_1E5DCCE0AA0((__int64)v287, v148);
        sub_1E5DCC530D0(*(_QWORD *)(a1 + 80), v26);
        sub_1E5DCD03B90(v219, 0);
        sub_1E5DCD03AF0(a1, v219);
        sub_1E5DCC7C950((__int64)v219);
        v149 = a1 + 188;
        sub_1E5DCC79070((volatile signed __int32 *)(a1 + 188));
        sub_1E5DCD04860(a1 + 192, 0);
        v21 = BaseFeature::vfunc0();
        sub_1E5DCCF4260(v287);
        std::string::_string(v240);
        sub_1E5DCD01A70(v239);
        sub_1E5DCC07670((__int64)&v237);
        sub_1E5DCD01A70(v55);
        std::string::_string(v223);
        std::string::_string(v54);
        std::string::_string(v224);
        std::string::_string(v56);
        return v21;
      }
      std::string::_string(v240);
      sub_1E5DCD01A70(v239);
      sub_1E5DCC07670((__int64)&v237);
    }
  }
  v150 = a1 + 88;
  v153 = sub_1E5DCC0EDE0(a1 + 88, &v226, v54);
  v151 = a1 + 88;
  v152 = sub_1E5DCC0E870(a1 + 88, &v227);
  if ( sub_1E5DCC0E860(v153, v152) )
    goto LABEL_39;
  v154 = a1 + 88;
  v29 = sub_1E5DCD02BB0(a1 + 88, v54);
  sub_1E5DCC0CA20((__int64)v244, (__int64)"ANY");
  v156 = sub_1E5DCC0EDE0(v29, &v228, v244);
  v155 = sub_1E5DCC0E870(v29, &v229);
  v32 = !sub_1E5DCC0E860(v156, v155);
  v22 = v32;
  std::string::_string(v244);
  if ( v22 )
  {
    sub_1E5DCC0CA20((__int64)v245, (__int64)"ANY");
    v40 = *(_DWORD *)sub_1E5DCC0F280(v29, (__int64)v245);
    std::string::_string(v245);
    v157 = v272;
    v158 = (_QWORD *)sub_1E5DCC0CA20((__int64)v272, (__int64)"ANY");
    v159 = v158;
    v162 = v158;
    v160 = v273;
    v161 = (const void **)sub_1E5DCC0F400((__int64)v273, (__int64)v54);
    v163 = v161;
    sub_1E5DCCF12D0(a1, (__int64)v246, a2, v40, v26, v161, v162);
    if ( v246[0] )
    {
      v168 = sub_1E5DCC0EAB0(a2);
      v44 = &v289;
      v289 = v247;
      v164 = v290;
      sub_1E5DCC0F400((__int64)v290, (__int64)v248);
      v165 = v44;
      v166 = v44;
      v167 = v44;
      sub_1E5DCCF39E0(v168, v288, v44);
      v171 = &v296;
      v169 = v274;
      v170 = sub_1E5DCC0F400((__int64)v274, (__int64)v250);
      v172 = sub_1E5DCCFE360(v171, v170);
      v173 = v172;
      sub_1E5DCCE0A00(v288, v172);
      v52 = v249;
      v36 = sub_1E5DCC0EAB0((__int64)v249);
      v174 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v52);
      while ( v36 != v174 )
      {
        v53 = v36;
        v175 = v275;
        v176 = sub_1E5DCC0F400((__int64)v275, v36 + 32);
        v177 = v176;
        v180 = v176;
        v178 = v276;
        v179 = sub_1E5DCC0F400((__int64)v276, v53);
        v181 = v179;
        sub_1E5DCD03D40(v288, v179, v180);
        v36 += 64;
      }
      v182 = v298;
      v183 = sub_1E5DCCCF550((__int64)v298);
      sub_1E5DCCE0AA0((__int64)v288, v183);
      sub_1E5DCC530D0(*(_QWORD *)(a1 + 80), v26);
      sub_1E5DCD03B90(v220, 0);
      sub_1E5DCD03AF0(a1, v220);
      sub_1E5DCC7C950((__int64)v220);
      v184 = a1 + 188;
      sub_1E5DCC79070((volatile signed __int32 *)(a1 + 188));
      sub_1E5DCD04860(a1 + 192, 0);
      v23 = BaseFeature::vfunc0();
      sub_1E5DCCF4260(v288);
      sub_1E5DCCF4060(v246);
      sub_1E5DCD01A70(v55);
      std::string::_string(v223);
      std::string::_string(v54);
      std::string::_string(v224);
      std::string::_string(v56);
      return v23;
    }
    sub_1E5DCCF4060(v246);
  }
  v186 = sub_1E5DCC0EDE0(v29, &v230, v56);
  v185 = sub_1E5DCC0E870(v29, &v231);
  if ( sub_1E5DCC0E860(v186, v185) )
  {
LABEL_39:
    sub_1E5DCC530D0(*(_QWORD *)(a1 + 80), v26);
    sub_1E5DCD03B90(v222, 0);
    sub_1E5DCD03AF0(a1, v222);
    sub_1E5DCC7C950((__int64)v222);
    v215 = a1 + 188;
    sub_1E5DCC79070((volatile signed __int32 *)(a1 + 188));
    sub_1E5DCD04860(a1 + 192, 0);
    v25 = sub_1E5DCCD9D80();
    sub_1E5DCD01A70(v55);
    std::string::_string(v223);
    std::string::_string(v54);
    std::string::_string(v224);
    std::string::_string(v56);
    return v25;
  }
  v41 = *(_DWORD *)sub_1E5DCC0F260(v29, (__int64)v56);
  v187 = v277;
  v188 = (_QWORD *)sub_1E5DCC0F400((__int64)v277, (__int64)v56);
  v189 = v188;
  v192 = v188;
  v190 = v278;
  v191 = (const void **)sub_1E5DCC0F400((__int64)v278, (__int64)v54);
  v193 = v191;
  sub_1E5DCCF12D0(a1, (__int64)v251, a2, v41, v26, v191, v192);
  if ( !v251[0] )
  {
    sub_1E5DCCF4060(v251);
    goto LABEL_39;
  }
  v198 = sub_1E5DCC0EAB0(a2);
  v45 = &v291;
  v291 = v252;
  v194 = v292;
  sub_1E5DCC0F400((__int64)v292, (__int64)v253);
  v195 = v45;
  v196 = v45;
  v197 = v45;
  sub_1E5DCCF39E0(v198, v283, v45);
  v201 = &v297;
  v199 = v279;
  v200 = sub_1E5DCC0F400((__int64)v279, (__int64)v255);
  v202 = sub_1E5DCCFE360(v201, v200);
  v203 = v202;
  sub_1E5DCCE0A00(v283, v202);
  v46 = v254;
  v37 = sub_1E5DCC0EAB0((__int64)v254);
  v204 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v46);
  while ( v37 != v204 )
  {
    v47 = v37;
    v205 = v280;
    v206 = sub_1E5DCC0F400((__int64)v280, v37 + 32);
    v207 = v206;
    v210 = v206;
    v208 = v281;
    v209 = sub_1E5DCC0F400((__int64)v281, v47);
    v211 = v209;
    sub_1E5DCD03D40(v283, v209, v210);
    v37 += 64;
  }
  v212 = v299;
  v213 = sub_1E5DCCCF550((__int64)v299);
  sub_1E5DCCE0AA0((__int64)v283, v213);
  sub_1E5DCC530D0(*(_QWORD *)(a1 + 80), v26);
  sub_1E5DCD03B90(v221, 0);
  sub_1E5DCD03AF0(a1, v221);
  sub_1E5DCC7C950((__int64)v221);
  v214 = a1 + 188;
  sub_1E5DCC79070((volatile signed __int32 *)(a1 + 188));
  sub_1E5DCD04860(a1 + 192, 0);
  v24 = BaseFeature::vfunc0();
  sub_1E5DCCF4260(v283);
  sub_1E5DCCF4060(v251);
  sub_1E5DCD01A70(v55);
  std::string::_string(v223);
  std::string::_string(v54);
  std::string::_string(v224);
  std::string::_string(v56);
  return v24;
}

