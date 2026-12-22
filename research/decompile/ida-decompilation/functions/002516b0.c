// RVA 0x2516B0  EA 0x1E5DCE516B0  size 18404
// name sub_1E5DCE516B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *sub_1E5DCE516B0()
{
  __int64 v0; // rbx
  __int128 v1; // xmm0
  __int64 *v2; // rax
  __int64 *v3; // rax
  __int64 *v4; // rax
  __int128 v5; // xmm0
  __int64 *v6; // rax
  __int64 *v7; // rbx
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rbx
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rbx
  __int64 *v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // rax
  __int64 *v27; // rax
  __int64 v28; // rbx
  __int64 *v29; // rax
  __int64 *v30; // rax
  __int64 *v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // rax
  __int64 *v34; // rax
  __int64 *v35; // rax
  __int64 *v36; // rax
  __int64 *v37; // rax
  __int64 *v38; // rax
  __int64 *v39; // rax
  __int64 *v40; // rax
  __int64 *v41; // rax
  __int64 *v42; // rax
  __int64 *v43; // rax
  __int64 *v44; // rax
  __int64 *v45; // rax
  __int64 *v46; // rax
  __int64 *v47; // rax
  __int64 *v48; // rax
  __int64 *v49; // rax
  __int64 *v50; // rax
  __int64 *v51; // rax
  __int64 *v52; // rax
  __int64 v53; // rbx
  __int64 *v54; // rax
  __int64 *v55; // rax
  __int64 *v56; // rax
  __int64 *v57; // rax
  __int64 *v58; // rax
  __int64 *v59; // rax
  __int64 *v60; // rax
  __int64 *v61; // rax
  __int64 *v62; // rax
  __int64 *v63; // rax
  __int64 *v64; // rax
  __int64 *v65; // rax
  __int64 *v66; // rax
  __int64 *v67; // rax
  __int64 *v68; // rax
  __int64 *v69; // rax
  __int64 *v70; // rax
  __int64 *v71; // rax
  __int64 v72; // rbx
  __int64 *v73; // rax
  __int64 *v74; // rax
  __int64 v75; // rbx
  __int64 *v76; // rax
  __int64 *v77; // rax
  __int64 *v78; // rax
  __int64 *v79; // rax
  __int64 *v80; // rax
  __int64 *v81; // rax
  __int64 *v82; // rax
  __int64 *v83; // rax
  __int64 v84; // rbx
  __int64 *v85; // rax
  __int64 *v86; // rax
  __int64 *v87; // rax
  __int64 *v88; // rax
  __int64 *v89; // rax
  __int64 *v90; // rax
  __int64 *v91; // rax
  __int64 *v92; // rax
  __int64 *v93; // rax
  __int64 *v94; // rax
  __int64 *v95; // rax
  __int64 *v96; // rax
  __int64 v97; // rbx
  __int64 *v98; // rax
  __int64 *v99; // rax
  __int64 v100; // rbx
  __int64 *v101; // rax
  __int64 *v102; // rax
  __int64 *v103; // rax
  __int64 *v104; // rax
  __int64 *v105; // rax
  __int64 *v106; // rax
  __int64 *v107; // rax
  __int64 *v108; // rax
  __int64 v109; // rbx
  __int64 *v110; // rax
  __int64 *v111; // rax
  __int64 v112; // rbx
  __int64 *v113; // rax
  __int64 *v115; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 *v116; // [rsp+28h] [rbp-D8h]
  __int128 v117; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  _BYTE v119[6]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v120; // [rsp+56h] [rbp-AAh]
  __int16 v121; // [rsp+5Eh] [rbp-A2h]
  __m128i v122; // [rsp+60h] [rbp-A0h]
  __int64 v123; // [rsp+70h] [rbp-90h] BYREF
  __int64 v124; // [rsp+78h] [rbp-88h]
  __m128i v125; // [rsp+80h] [rbp-80h]
  _OWORD v126[2]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v127[2]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v128[2]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v129[4]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v130[2]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v131[6]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v132; // [rsp+136h] [rbp+36h]
  __int16 v133; // [rsp+13Eh] [rbp+3Eh]
  __m128i v134; // [rsp+140h] [rbp+40h]
  __int64 v135; // [rsp+150h] [rbp+50h]
  __int64 v136; // [rsp+158h] [rbp+58h]
  __m128i v137; // [rsp+160h] [rbp+60h]
  __int128 v138; // [rsp+170h] [rbp+70h]
  __m128i v139; // [rsp+180h] [rbp+80h]
  __int128 v140; // [rsp+190h] [rbp+90h] BYREF
  __m128i v141; // [rsp+1A0h] [rbp+A0h]
  _OWORD v142[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v143[6]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v144; // [rsp+1D6h] [rbp+D6h]
  __int16 v145; // [rsp+1DEh] [rbp+DEh]
  __m128i v146; // [rsp+1E0h] [rbp+E0h]
  _BYTE v147[6]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v148; // [rsp+1F6h] [rbp+F6h]
  __int16 v149; // [rsp+1FEh] [rbp+FEh]
  __m128i v150; // [rsp+200h] [rbp+100h]
  _OWORD v151[2]; // [rsp+210h] [rbp+110h] BYREF
  __int128 v152; // [rsp+230h] [rbp+130h]
  __m128i v153; // [rsp+240h] [rbp+140h]
  __int128 v154; // [rsp+250h] [rbp+150h]
  __m128i v155; // [rsp+260h] [rbp+160h]
  _BYTE v156[6]; // [rsp+270h] [rbp+170h] BYREF
  __int64 v157; // [rsp+276h] [rbp+176h]
  __int16 v158; // [rsp+27Eh] [rbp+17Eh]
  __m128i v159; // [rsp+280h] [rbp+180h]
  __int128 v160; // [rsp+290h] [rbp+190h] BYREF
  __m128i v161; // [rsp+2A0h] [rbp+1A0h]
  _OWORD v162[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int128 v163; // [rsp+2D0h] [rbp+1D0h]
  __m128i v164; // [rsp+2E0h] [rbp+1E0h]
  __int128 v165; // [rsp+2F0h] [rbp+1F0h]
  __m128i v166; // [rsp+300h] [rbp+200h]
  unsigned __int64 v167[3]; // [rsp+310h] [rbp+210h] BYREF
  unsigned __int64 v168[3]; // [rsp+328h] [rbp+228h] BYREF
  unsigned __int64 v169[3]; // [rsp+340h] [rbp+240h] BYREF
  unsigned __int64 v170[3]; // [rsp+358h] [rbp+258h] BYREF
  unsigned __int64 v171[3]; // [rsp+370h] [rbp+270h] BYREF
  unsigned __int64 v172[3]; // [rsp+388h] [rbp+288h] BYREF
  unsigned __int64 v173[3]; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned __int64 v174[3]; // [rsp+3B8h] [rbp+2B8h] BYREF
  unsigned __int64 v175[3]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned __int64 v176[3]; // [rsp+3E8h] [rbp+2E8h] BYREF
  unsigned __int64 v177[3]; // [rsp+400h] [rbp+300h] BYREF
  unsigned __int64 v178[3]; // [rsp+418h] [rbp+318h] BYREF
  unsigned __int64 v179[3]; // [rsp+430h] [rbp+330h] BYREF
  unsigned __int64 v180[3]; // [rsp+448h] [rbp+348h] BYREF
  unsigned __int64 v181[3]; // [rsp+460h] [rbp+360h] BYREF
  unsigned __int64 v182[3]; // [rsp+478h] [rbp+378h] BYREF
  unsigned __int64 v183[3]; // [rsp+490h] [rbp+390h] BYREF
  unsigned __int64 v184[3]; // [rsp+4A8h] [rbp+3A8h] BYREF
  unsigned __int64 v185[3]; // [rsp+4C0h] [rbp+3C0h] BYREF
  unsigned __int64 v186[3]; // [rsp+4D8h] [rbp+3D8h] BYREF
  unsigned __int64 v187[3]; // [rsp+4F0h] [rbp+3F0h] BYREF
  unsigned __int64 v188[3]; // [rsp+508h] [rbp+408h] BYREF
  unsigned __int64 v189[3]; // [rsp+520h] [rbp+420h] BYREF
  unsigned __int64 v190[3]; // [rsp+538h] [rbp+438h] BYREF
  unsigned __int64 v191[3]; // [rsp+550h] [rbp+450h] BYREF
  unsigned __int64 v192[3]; // [rsp+568h] [rbp+468h] BYREF
  unsigned __int64 v193[3]; // [rsp+580h] [rbp+480h] BYREF
  unsigned __int64 v194[3]; // [rsp+598h] [rbp+498h] BYREF
  unsigned __int64 v195[3]; // [rsp+5B0h] [rbp+4B0h] BYREF
  unsigned __int64 v196[3]; // [rsp+5C8h] [rbp+4C8h] BYREF
  unsigned __int64 v197[3]; // [rsp+5E0h] [rbp+4E0h] BYREF
  unsigned __int64 v198[3]; // [rsp+5F8h] [rbp+4F8h] BYREF
  unsigned __int64 v199[3]; // [rsp+610h] [rbp+510h] BYREF
  unsigned __int64 v200[3]; // [rsp+628h] [rbp+528h] BYREF
  unsigned __int64 v201[3]; // [rsp+640h] [rbp+540h] BYREF
  unsigned __int64 v202[3]; // [rsp+658h] [rbp+558h] BYREF
  unsigned __int64 v203[3]; // [rsp+670h] [rbp+570h] BYREF
  unsigned __int64 v204[3]; // [rsp+688h] [rbp+588h] BYREF
  unsigned __int64 v205[3]; // [rsp+6A0h] [rbp+5A0h] BYREF
  unsigned __int64 v206[3]; // [rsp+6B8h] [rbp+5B8h] BYREF
  unsigned __int64 v207[3]; // [rsp+6D0h] [rbp+5D0h] BYREF
  unsigned __int64 v208[3]; // [rsp+6E8h] [rbp+5E8h] BYREF
  unsigned __int64 v209[3]; // [rsp+700h] [rbp+600h] BYREF
  unsigned __int64 v210[3]; // [rsp+718h] [rbp+618h] BYREF
  unsigned __int64 v211[3]; // [rsp+730h] [rbp+630h] BYREF
  unsigned __int64 v212[3]; // [rsp+748h] [rbp+648h] BYREF
  unsigned __int64 v213[3]; // [rsp+760h] [rbp+660h] BYREF
  unsigned __int64 v214[3]; // [rsp+778h] [rbp+678h] BYREF
  unsigned __int64 v215[4]; // [rsp+790h] [rbp+690h] BYREF
  _BYTE v216[32]; // [rsp+7B0h] [rbp+6B0h] BYREF
  _BYTE v217[32]; // [rsp+7D0h] [rbp+6D0h] BYREF
  _BYTE v218[32]; // [rsp+7F0h] [rbp+6F0h] BYREF
  _BYTE v219[32]; // [rsp+810h] [rbp+710h] BYREF
  _BYTE v220[32]; // [rsp+830h] [rbp+730h] BYREF
  _BYTE v221[32]; // [rsp+850h] [rbp+750h] BYREF
  _BYTE v222[32]; // [rsp+870h] [rbp+770h] BYREF
  _BYTE v223[32]; // [rsp+890h] [rbp+790h] BYREF
  _BYTE v224[32]; // [rsp+8B0h] [rbp+7B0h] BYREF
  _BYTE v225[32]; // [rsp+8D0h] [rbp+7D0h] BYREF
  _BYTE v226[32]; // [rsp+8F0h] [rbp+7F0h] BYREF
  _BYTE v227[32]; // [rsp+910h] [rbp+810h] BYREF
  _BYTE v228[32]; // [rsp+930h] [rbp+830h] BYREF
  _BYTE v229[32]; // [rsp+950h] [rbp+850h] BYREF
  _BYTE v230[32]; // [rsp+970h] [rbp+870h] BYREF
  _BYTE v231[32]; // [rsp+990h] [rbp+890h] BYREF
  _BYTE v232[32]; // [rsp+9B0h] [rbp+8B0h] BYREF
  _BYTE v233[32]; // [rsp+9D0h] [rbp+8D0h] BYREF
  _BYTE v234[32]; // [rsp+9F0h] [rbp+8F0h] BYREF
  _BYTE v235[32]; // [rsp+A10h] [rbp+910h] BYREF
  _OWORD v236[2]; // [rsp+A30h] [rbp+930h] BYREF
  __int128 v237; // [rsp+A50h] [rbp+950h]
  __m128i v238; // [rsp+A60h] [rbp+960h]
  _OWORD v239[4]; // [rsp+A70h] [rbp+970h] BYREF
  __int64 v240; // [rsp+AB0h] [rbp+9B0h]
  __int64 v241; // [rsp+AB8h] [rbp+9B8h]
  __m128i v242; // [rsp+AC0h] [rbp+9C0h]
  _BYTE v243[32]; // [rsp+AD0h] [rbp+9D0h] BYREF
  _BYTE v244[32]; // [rsp+AF0h] [rbp+9F0h] BYREF
  _BYTE v245[32]; // [rsp+B10h] [rbp+A10h] BYREF
  _BYTE v246[32]; // [rsp+B30h] [rbp+A30h] BYREF
  _BYTE v247[32]; // [rsp+B50h] [rbp+A50h] BYREF
  _BYTE v248[32]; // [rsp+B70h] [rbp+A70h] BYREF
  _BYTE v249[32]; // [rsp+B90h] [rbp+A90h] BYREF
  _BYTE v250[32]; // [rsp+BB0h] [rbp+AB0h] BYREF
  _BYTE v251[32]; // [rsp+BD0h] [rbp+AD0h] BYREF
  _BYTE v252[32]; // [rsp+BF0h] [rbp+AF0h] BYREF
  _BYTE v253[32]; // [rsp+C10h] [rbp+B10h] BYREF
  _BYTE v254[32]; // [rsp+C30h] [rbp+B30h] BYREF
  _BYTE v255[32]; // [rsp+C50h] [rbp+B50h] BYREF
  _BYTE v256[32]; // [rsp+C70h] [rbp+B70h] BYREF
  _BYTE v257[32]; // [rsp+C90h] [rbp+B90h] BYREF
  _BYTE v258[32]; // [rsp+CB0h] [rbp+BB0h] BYREF
  _BYTE v259[32]; // [rsp+CD0h] [rbp+BD0h] BYREF
  _BYTE v260[32]; // [rsp+CF0h] [rbp+BF0h] BYREF
  _BYTE v261[32]; // [rsp+D10h] [rbp+C10h] BYREF
  _BYTE v262[32]; // [rsp+D30h] [rbp+C30h] BYREF
  _BYTE v263[32]; // [rsp+D50h] [rbp+C50h] BYREF
  _BYTE v264[32]; // [rsp+D70h] [rbp+C70h] BYREF
  _BYTE v265[32]; // [rsp+D90h] [rbp+C90h] BYREF
  _BYTE v266[32]; // [rsp+DB0h] [rbp+CB0h] BYREF
  _BYTE v267[32]; // [rsp+DD0h] [rbp+CD0h] BYREF
  _BYTE v268[32]; // [rsp+DF0h] [rbp+CF0h] BYREF
  _BYTE v269[32]; // [rsp+E10h] [rbp+D10h] BYREF
  _BYTE v270[32]; // [rsp+E30h] [rbp+D30h] BYREF
  _BYTE v271[32]; // [rsp+E50h] [rbp+D50h] BYREF
  _BYTE v272[32]; // [rsp+E70h] [rbp+D70h] BYREF
  _BYTE v273[32]; // [rsp+E90h] [rbp+D90h] BYREF
  _BYTE v274[32]; // [rsp+EB0h] [rbp+DB0h] BYREF
  _BYTE v275[32]; // [rsp+ED0h] [rbp+DD0h] BYREF
  _BYTE v276[32]; // [rsp+EF0h] [rbp+DF0h] BYREF
  _BYTE v277[32]; // [rsp+F10h] [rbp+E10h] BYREF
  _BYTE v278[32]; // [rsp+F30h] [rbp+E30h] BYREF
  _BYTE v279[32]; // [rsp+F50h] [rbp+E50h] BYREF
  _BYTE v280[32]; // [rsp+F70h] [rbp+E70h] BYREF
  _BYTE v281[32]; // [rsp+F90h] [rbp+E90h] BYREF
  _BYTE v282[32]; // [rsp+FB0h] [rbp+EB0h] BYREF
  _BYTE v283[32]; // [rsp+FD0h] [rbp+ED0h] BYREF
  _BYTE v284[32]; // [rsp+FF0h] [rbp+EF0h] BYREF
  _BYTE v285[32]; // [rsp+1010h] [rbp+F10h] BYREF
  _BYTE v286[32]; // [rsp+1030h] [rbp+F30h] BYREF
  _BYTE v287[32]; // [rsp+1050h] [rbp+F50h] BYREF
  _BYTE v288[32]; // [rsp+1070h] [rbp+F70h] BYREF
  _BYTE v289[32]; // [rsp+1090h] [rbp+F90h] BYREF
  _BYTE v290[32]; // [rsp+10B0h] [rbp+FB0h] BYREF
  _BYTE v291[32]; // [rsp+10D0h] [rbp+FD0h] BYREF
  _BYTE v292[32]; // [rsp+10F0h] [rbp+FF0h] BYREF
  _BYTE v293[32]; // [rsp+1110h] [rbp+1010h] BYREF
  _BYTE v294[32]; // [rsp+1130h] [rbp+1030h] BYREF
  _BYTE v295[32]; // [rsp+1150h] [rbp+1050h] BYREF
  _BYTE v296[32]; // [rsp+1170h] [rbp+1070h] BYREF
  _BYTE v297[32]; // [rsp+1190h] [rbp+1090h] BYREF
  _BYTE v298[32]; // [rsp+11B0h] [rbp+10B0h] BYREF
  _BYTE v299[32]; // [rsp+11D0h] [rbp+10D0h] BYREF
  _BYTE v300[32]; // [rsp+11F0h] [rbp+10F0h] BYREF
  _BYTE v301[32]; // [rsp+1210h] [rbp+1110h] BYREF
  _BYTE v302[32]; // [rsp+1230h] [rbp+1130h] BYREF
  _BYTE v303[32]; // [rsp+1250h] [rbp+1150h] BYREF
  _BYTE v304[32]; // [rsp+1270h] [rbp+1170h] BYREF
  _BYTE v305[32]; // [rsp+1290h] [rbp+1190h] BYREF
  _BYTE v306[32]; // [rsp+12B0h] [rbp+11B0h] BYREF
  _BYTE v307[32]; // [rsp+12D0h] [rbp+11D0h] BYREF
  _BYTE v308[32]; // [rsp+12F0h] [rbp+11F0h] BYREF
  _BYTE v309[32]; // [rsp+1310h] [rbp+1210h] BYREF
  _BYTE v310[32]; // [rsp+1330h] [rbp+1230h] BYREF
  _BYTE v311[32]; // [rsp+1350h] [rbp+1250h] BYREF
  _BYTE v312[32]; // [rsp+1370h] [rbp+1270h] BYREF
  _BYTE v313[32]; // [rsp+1390h] [rbp+1290h] BYREF
  _BYTE v314[32]; // [rsp+13B0h] [rbp+12B0h] BYREF
  _BYTE v315[32]; // [rsp+13D0h] [rbp+12D0h] BYREF
  _BYTE v316[32]; // [rsp+13F0h] [rbp+12F0h] BYREF
  _BYTE v317[32]; // [rsp+1410h] [rbp+1310h] BYREF
  _BYTE v318[32]; // [rsp+1430h] [rbp+1330h] BYREF
  _BYTE v319[32]; // [rsp+1450h] [rbp+1350h] BYREF
  _BYTE v320[32]; // [rsp+1470h] [rbp+1370h] BYREF
  _BYTE v321[32]; // [rsp+1490h] [rbp+1390h] BYREF
  _BYTE v322[32]; // [rsp+14B0h] [rbp+13B0h] BYREF
  _BYTE v323[32]; // [rsp+14D0h] [rbp+13D0h] BYREF
  _BYTE v324[32]; // [rsp+14F0h] [rbp+13F0h] BYREF
  _BYTE v325[32]; // [rsp+1510h] [rbp+1410h] BYREF
  _BYTE v326[32]; // [rsp+1530h] [rbp+1430h] BYREF
  _BYTE v327[32]; // [rsp+1550h] [rbp+1450h] BYREF
  _BYTE v328[32]; // [rsp+1570h] [rbp+1470h] BYREF
  _BYTE v329[32]; // [rsp+1590h] [rbp+1490h] BYREF
  _BYTE v330[32]; // [rsp+15B0h] [rbp+14B0h] BYREF
  _BYTE v331[32]; // [rsp+15D0h] [rbp+14D0h] BYREF
  _BYTE v332[32]; // [rsp+15F0h] [rbp+14F0h] BYREF
  _BYTE v333[32]; // [rsp+1610h] [rbp+1510h] BYREF
  _BYTE v334[32]; // [rsp+1630h] [rbp+1530h] BYREF
  _BYTE v335[32]; // [rsp+1650h] [rbp+1550h] BYREF
  _BYTE v336[32]; // [rsp+1670h] [rbp+1570h] BYREF
  _BYTE v337[32]; // [rsp+1690h] [rbp+1590h] BYREF
  _BYTE v338[32]; // [rsp+16B0h] [rbp+15B0h] BYREF
  _BYTE v339[32]; // [rsp+16D0h] [rbp+15D0h] BYREF
  _BYTE v340[32]; // [rsp+16F0h] [rbp+15F0h] BYREF
  _BYTE v341[32]; // [rsp+1710h] [rbp+1610h] BYREF
  _BYTE v342[32]; // [rsp+1730h] [rbp+1630h] BYREF
  _BYTE v343[32]; // [rsp+1750h] [rbp+1650h] BYREF
  _BYTE v344[32]; // [rsp+1770h] [rbp+1670h] BYREF
  _BYTE v345[32]; // [rsp+1790h] [rbp+1690h] BYREF
  _BYTE v346[32]; // [rsp+17B0h] [rbp+16B0h] BYREF
  _BYTE v347[32]; // [rsp+17D0h] [rbp+16D0h] BYREF
  _BYTE v348[32]; // [rsp+17F0h] [rbp+16F0h] BYREF
  _BYTE v349[32]; // [rsp+1810h] [rbp+1710h] BYREF
  _BYTE v350[32]; // [rsp+1830h] [rbp+1730h] BYREF
  _BYTE v351[32]; // [rsp+1850h] [rbp+1750h] BYREF
  _BYTE v352[32]; // [rsp+1870h] [rbp+1770h] BYREF
  _BYTE v353[32]; // [rsp+1890h] [rbp+1790h] BYREF
  _BYTE v354[32]; // [rsp+18B0h] [rbp+17B0h] BYREF
  _BYTE v355[32]; // [rsp+18D0h] [rbp+17D0h] BYREF
  _BYTE v356[32]; // [rsp+18F0h] [rbp+17F0h] BYREF
  _BYTE v357[32]; // [rsp+1910h] [rbp+1810h] BYREF
  _BYTE v358[32]; // [rsp+1930h] [rbp+1830h] BYREF
  _BYTE v359[32]; // [rsp+1950h] [rbp+1850h] BYREF
  _BYTE v360[32]; // [rsp+1970h] [rbp+1870h] BYREF
  _BYTE v361[32]; // [rsp+1990h] [rbp+1890h] BYREF
  _BYTE v362[32]; // [rsp+19B0h] [rbp+18B0h] BYREF
  _BYTE v363[32]; // [rsp+19D0h] [rbp+18D0h] BYREF
  _BYTE v364[32]; // [rsp+19F0h] [rbp+18F0h] BYREF
  _BYTE v365[32]; // [rsp+1A10h] [rbp+1910h] BYREF
  _BYTE v366[32]; // [rsp+1A30h] [rbp+1930h] BYREF
  _BYTE v367[32]; // [rsp+1A50h] [rbp+1950h] BYREF
  _BYTE v368[32]; // [rsp+1A70h] [rbp+1970h] BYREF
  _BYTE v369[32]; // [rsp+1A90h] [rbp+1990h] BYREF
  _BYTE v370[32]; // [rsp+1AB0h] [rbp+19B0h] BYREF
  _BYTE v371[32]; // [rsp+1AD0h] [rbp+19D0h] BYREF
  _BYTE v372[32]; // [rsp+1AF0h] [rbp+19F0h] BYREF
  _BYTE v373[32]; // [rsp+1B10h] [rbp+1A10h] BYREF
  _BYTE v374[32]; // [rsp+1B30h] [rbp+1A30h] BYREF
  _BYTE v375[32]; // [rsp+1B50h] [rbp+1A50h] BYREF
  _BYTE v376[32]; // [rsp+1B70h] [rbp+1A70h] BYREF
  _BYTE v377[32]; // [rsp+1B90h] [rbp+1A90h] BYREF
  _BYTE v378[32]; // [rsp+1BB0h] [rbp+1AB0h] BYREF
  _BYTE v379[32]; // [rsp+1BD0h] [rbp+1AD0h] BYREF
  _BYTE v380[32]; // [rsp+1BF0h] [rbp+1AF0h] BYREF
  _BYTE v381[32]; // [rsp+1C10h] [rbp+1B10h] BYREF
  _BYTE v382[32]; // [rsp+1C30h] [rbp+1B30h] BYREF
  _BYTE v383[32]; // [rsp+1C50h] [rbp+1B50h] BYREF
  _BYTE v384[32]; // [rsp+1C70h] [rbp+1B70h] BYREF
  _BYTE v385[32]; // [rsp+1C90h] [rbp+1B90h] BYREF
  _BYTE v386[32]; // [rsp+1CB0h] [rbp+1BB0h] BYREF
  _BYTE v387[32]; // [rsp+1CD0h] [rbp+1BD0h] BYREF
  _BYTE v388[32]; // [rsp+1CF0h] [rbp+1BF0h] BYREF
  _BYTE v389[32]; // [rsp+1D10h] [rbp+1C10h] BYREF
  _BYTE v390[32]; // [rsp+1D30h] [rbp+1C30h] BYREF
  _BYTE v391[32]; // [rsp+1D50h] [rbp+1C50h] BYREF
  _BYTE v392[32]; // [rsp+1D70h] [rbp+1C70h] BYREF
  _BYTE v393[32]; // [rsp+1D90h] [rbp+1C90h] BYREF
  _BYTE v394[32]; // [rsp+1DB0h] [rbp+1CB0h] BYREF
  _BYTE v395[32]; // [rsp+1DD0h] [rbp+1CD0h] BYREF
  _BYTE v396[32]; // [rsp+1DF0h] [rbp+1CF0h] BYREF
  _BYTE v397[32]; // [rsp+1E10h] [rbp+1D10h] BYREF
  _BYTE v398[32]; // [rsp+1E30h] [rbp+1D30h] BYREF
  _BYTE v399[32]; // [rsp+1E50h] [rbp+1D50h] BYREF
  _BYTE v400[32]; // [rsp+1E70h] [rbp+1D70h] BYREF
  _BYTE v401[32]; // [rsp+1E90h] [rbp+1D90h] BYREF
  _BYTE v402[32]; // [rsp+1EB0h] [rbp+1DB0h] BYREF
  _BYTE v403[32]; // [rsp+1ED0h] [rbp+1DD0h] BYREF
  _BYTE v404[32]; // [rsp+1EF0h] [rbp+1DF0h] BYREF
  _BYTE v405[32]; // [rsp+1F10h] [rbp+1E10h] BYREF
  _BYTE v406[32]; // [rsp+1F30h] [rbp+1E30h] BYREF
  _BYTE v407[32]; // [rsp+1F50h] [rbp+1E50h] BYREF
  _BYTE v408[32]; // [rsp+1F70h] [rbp+1E70h] BYREF
  _BYTE v409[32]; // [rsp+1F90h] [rbp+1E90h] BYREF
  _BYTE v410[32]; // [rsp+1FB0h] [rbp+1EB0h] BYREF
  _BYTE v411[32]; // [rsp+1FD0h] [rbp+1ED0h] BYREF
  _BYTE v412[32]; // [rsp+1FF0h] [rbp+1EF0h] BYREF
  _BYTE v413[32]; // [rsp+2010h] [rbp+1F10h] BYREF
  _BYTE v414[32]; // [rsp+2030h] [rbp+1F30h] BYREF
  _BYTE v415[32]; // [rsp+2050h] [rbp+1F50h] BYREF
  _BYTE v416[32]; // [rsp+2070h] [rbp+1F70h] BYREF
  _BYTE v417[32]; // [rsp+2090h] [rbp+1F90h] BYREF
  _BYTE v418[32]; // [rsp+20B0h] [rbp+1FB0h] BYREF
  _BYTE v419[32]; // [rsp+20D0h] [rbp+1FD0h] BYREF
  _BYTE v420[32]; // [rsp+20F0h] [rbp+1FF0h] BYREF
  _BYTE v421[32]; // [rsp+2110h] [rbp+2010h] BYREF
  _BYTE v422[32]; // [rsp+2130h] [rbp+2030h] BYREF
  _BYTE v423[32]; // [rsp+2150h] [rbp+2050h] BYREF
  _BYTE v424[32]; // [rsp+2170h] [rbp+2070h] BYREF
  _BYTE v425[32]; // [rsp+2190h] [rbp+2090h] BYREF
  _BYTE v426[32]; // [rsp+21B0h] [rbp+20B0h] BYREF
  _BYTE v427[32]; // [rsp+21D0h] [rbp+20D0h] BYREF
  _BYTE v428[32]; // [rsp+21F0h] [rbp+20F0h] BYREF
  _BYTE v429[32]; // [rsp+2210h] [rbp+2110h] BYREF
  _BYTE v430[32]; // [rsp+2230h] [rbp+2130h] BYREF
  _BYTE v431[32]; // [rsp+2250h] [rbp+2150h] BYREF
  _BYTE v432[32]; // [rsp+2270h] [rbp+2170h] BYREF
  _BYTE v433[32]; // [rsp+2290h] [rbp+2190h] BYREF
  _BYTE v434[32]; // [rsp+22B0h] [rbp+21B0h] BYREF
  _BYTE v435[32]; // [rsp+22D0h] [rbp+21D0h] BYREF
  _BYTE v436[32]; // [rsp+22F0h] [rbp+21F0h] BYREF
  _BYTE v437[32]; // [rsp+2310h] [rbp+2210h] BYREF
  _BYTE v438[32]; // [rsp+2330h] [rbp+2230h] BYREF
  _BYTE v439[32]; // [rsp+2350h] [rbp+2250h] BYREF
  _BYTE v440[32]; // [rsp+2370h] [rbp+2270h] BYREF
  _BYTE v441[32]; // [rsp+2390h] [rbp+2290h] BYREF
  _BYTE v442[32]; // [rsp+23B0h] [rbp+22B0h] BYREF
  _BYTE v443[32]; // [rsp+23D0h] [rbp+22D0h] BYREF
  _BYTE v444[32]; // [rsp+23F0h] [rbp+22F0h] BYREF
  _BYTE v445[32]; // [rsp+2410h] [rbp+2310h] BYREF
  _BYTE v446[32]; // [rsp+2430h] [rbp+2330h] BYREF
  _BYTE v447[32]; // [rsp+2450h] [rbp+2350h] BYREF
  _BYTE v448[32]; // [rsp+2470h] [rbp+2370h] BYREF
  _BYTE v449[32]; // [rsp+2490h] [rbp+2390h] BYREF
  _BYTE v450[32]; // [rsp+24B0h] [rbp+23B0h] BYREF
  _BYTE v451[32]; // [rsp+24D0h] [rbp+23D0h] BYREF
  _BYTE v452[32]; // [rsp+24F0h] [rbp+23F0h] BYREF
  _BYTE v453[32]; // [rsp+2510h] [rbp+2410h] BYREF
  _BYTE v454[32]; // [rsp+2530h] [rbp+2430h] BYREF
  _BYTE v455[32]; // [rsp+2550h] [rbp+2450h] BYREF
  _BYTE v456[32]; // [rsp+2570h] [rbp+2470h] BYREF
  _BYTE v457[32]; // [rsp+2590h] [rbp+2490h] BYREF
  _BYTE v458[32]; // [rsp+25B0h] [rbp+24B0h] BYREF
  _BYTE v459[32]; // [rsp+25D0h] [rbp+24D0h] BYREF
  _BYTE v460[32]; // [rsp+25F0h] [rbp+24F0h] BYREF
  _BYTE v461[32]; // [rsp+2610h] [rbp+2510h] BYREF
  _BYTE v462[32]; // [rsp+2630h] [rbp+2530h] BYREF
  _BYTE v463[32]; // [rsp+2650h] [rbp+2550h] BYREF
  _BYTE v464[32]; // [rsp+2670h] [rbp+2570h] BYREF
  _BYTE v465[32]; // [rsp+2690h] [rbp+2590h] BYREF
  _BYTE v466[32]; // [rsp+26B0h] [rbp+25B0h] BYREF
  _BYTE v467[32]; // [rsp+26D0h] [rbp+25D0h] BYREF
  _BYTE v468[32]; // [rsp+26F0h] [rbp+25F0h] BYREF
  _BYTE v469[32]; // [rsp+2710h] [rbp+2610h] BYREF
  _BYTE v470[32]; // [rsp+2730h] [rbp+2630h] BYREF
  _BYTE v471[32]; // [rsp+2750h] [rbp+2650h] BYREF
  _BYTE v472[32]; // [rsp+2770h] [rbp+2670h] BYREF
  _BYTE v473[32]; // [rsp+2790h] [rbp+2690h] BYREF
  _BYTE v474[32]; // [rsp+27B0h] [rbp+26B0h] BYREF
  _BYTE v475[32]; // [rsp+27D0h] [rbp+26D0h] BYREF
  _BYTE v476[32]; // [rsp+27F0h] [rbp+26F0h] BYREF
  _BYTE v477[32]; // [rsp+2810h] [rbp+2710h] BYREF
  _BYTE v478[32]; // [rsp+2830h] [rbp+2730h] BYREF
  _BYTE v479[32]; // [rsp+2850h] [rbp+2750h] BYREF
  _BYTE v480[32]; // [rsp+2870h] [rbp+2770h] BYREF
  _BYTE v481[32]; // [rsp+2890h] [rbp+2790h] BYREF
  _BYTE v482[32]; // [rsp+28B0h] [rbp+27B0h] BYREF
  _BYTE v483[32]; // [rsp+28D0h] [rbp+27D0h] BYREF
  _BYTE v484[32]; // [rsp+28F0h] [rbp+27F0h] BYREF
  _BYTE v485[32]; // [rsp+2910h] [rbp+2810h] BYREF
  _BYTE v486[32]; // [rsp+2930h] [rbp+2830h] BYREF
  _BYTE v487[32]; // [rsp+2950h] [rbp+2850h] BYREF
  _BYTE v488[32]; // [rsp+2970h] [rbp+2870h] BYREF
  _BYTE v489[32]; // [rsp+2990h] [rbp+2890h] BYREF
  _BYTE v490[32]; // [rsp+29B0h] [rbp+28B0h] BYREF
  _BYTE v491[32]; // [rsp+29D0h] [rbp+28D0h] BYREF
  _BYTE v492[32]; // [rsp+29F0h] [rbp+28F0h] BYREF
  _BYTE v493[32]; // [rsp+2A10h] [rbp+2910h] BYREF
  _BYTE v494[32]; // [rsp+2A30h] [rbp+2930h] BYREF
  _BYTE v495[32]; // [rsp+2A50h] [rbp+2950h] BYREF
  _BYTE v496[32]; // [rsp+2A70h] [rbp+2970h] BYREF
  _BYTE v497[32]; // [rsp+2A90h] [rbp+2990h] BYREF
  _BYTE v498[32]; // [rsp+2AB0h] [rbp+29B0h] BYREF
  _BYTE v499[32]; // [rsp+2AD0h] [rbp+29D0h] BYREF
  _BYTE v500[32]; // [rsp+2AF0h] [rbp+29F0h] BYREF
  _BYTE v501[32]; // [rsp+2B10h] [rbp+2A10h] BYREF
  _BYTE v502[32]; // [rsp+2B30h] [rbp+2A30h] BYREF
  _BYTE v503[32]; // [rsp+2B50h] [rbp+2A50h] BYREF
  _BYTE v504[32]; // [rsp+2B70h] [rbp+2A70h] BYREF
  _BYTE v505[32]; // [rsp+2B90h] [rbp+2A90h] BYREF
  _BYTE v506[32]; // [rsp+2BB0h] [rbp+2AB0h] BYREF
  _BYTE v507[32]; // [rsp+2BD0h] [rbp+2AD0h] BYREF
  _BYTE v508[32]; // [rsp+2BF0h] [rbp+2AF0h] BYREF
  _BYTE v509[32]; // [rsp+2C10h] [rbp+2B10h] BYREF
  _BYTE v510[32]; // [rsp+2C30h] [rbp+2B30h] BYREF
  _BYTE v511[32]; // [rsp+2C50h] [rbp+2B50h] BYREF
  _BYTE v512[32]; // [rsp+2C70h] [rbp+2B70h] BYREF
  _BYTE v513[32]; // [rsp+2C90h] [rbp+2B90h] BYREF
  _BYTE v514[32]; // [rsp+2CB0h] [rbp+2BB0h] BYREF
  _BYTE v515[32]; // [rsp+2CD0h] [rbp+2BD0h] BYREF
  _BYTE v516[32]; // [rsp+2CF0h] [rbp+2BF0h] BYREF
  _BYTE v517[32]; // [rsp+2D10h] [rbp+2C10h] BYREF
  _BYTE v518[32]; // [rsp+2D30h] [rbp+2C30h] BYREF
  _BYTE v519[32]; // [rsp+2D50h] [rbp+2C50h] BYREF
  _BYTE v520[32]; // [rsp+2D70h] [rbp+2C70h] BYREF
  _BYTE v521[32]; // [rsp+2D90h] [rbp+2C90h] BYREF
  _BYTE v522[32]; // [rsp+2DB0h] [rbp+2CB0h] BYREF
  _BYTE v523[32]; // [rsp+2DD0h] [rbp+2CD0h] BYREF
  _BYTE v524[32]; // [rsp+2DF0h] [rbp+2CF0h] BYREF
  _BYTE v525[32]; // [rsp+2E10h] [rbp+2D10h] BYREF
  _BYTE v526[32]; // [rsp+2E30h] [rbp+2D30h] BYREF
  _BYTE v527[32]; // [rsp+2E50h] [rbp+2D50h] BYREF
  _BYTE v528[32]; // [rsp+2E70h] [rbp+2D70h] BYREF
  _BYTE v529[32]; // [rsp+2E90h] [rbp+2D90h] BYREF
  _BYTE v530[32]; // [rsp+2EB0h] [rbp+2DB0h] BYREF
  _BYTE v531[32]; // [rsp+2ED0h] [rbp+2DD0h] BYREF
  _BYTE v532[32]; // [rsp+2EF0h] [rbp+2DF0h] BYREF
  _BYTE v533[32]; // [rsp+2F10h] [rbp+2E10h] BYREF
  _BYTE v534[32]; // [rsp+2F30h] [rbp+2E30h] BYREF
  _BYTE v535[32]; // [rsp+2F50h] [rbp+2E50h] BYREF
  _BYTE v536[32]; // [rsp+2F70h] [rbp+2E70h] BYREF
  _BYTE v537[32]; // [rsp+2F90h] [rbp+2E90h] BYREF
  _BYTE v538[32]; // [rsp+2FB0h] [rbp+2EB0h] BYREF
  _BYTE v539[32]; // [rsp+2FD0h] [rbp+2ED0h] BYREF
  _BYTE v540[32]; // [rsp+2FF0h] [rbp+2EF0h] BYREF
  _BYTE v541[32]; // [rsp+3010h] [rbp+2F10h] BYREF
  _BYTE v542[32]; // [rsp+3030h] [rbp+2F30h] BYREF
  _BYTE v543[32]; // [rsp+3050h] [rbp+2F50h] BYREF
  _BYTE v544[32]; // [rsp+3070h] [rbp+2F70h] BYREF
  _BYTE v545[32]; // [rsp+3090h] [rbp+2F90h] BYREF
  _BYTE v546[32]; // [rsp+30B0h] [rbp+2FB0h] BYREF
  _BYTE v547[32]; // [rsp+30D0h] [rbp+2FD0h] BYREF
  _BYTE v548[32]; // [rsp+30F0h] [rbp+2FF0h] BYREF
  _BYTE v549[32]; // [rsp+3110h] [rbp+3010h] BYREF
  _BYTE v550[32]; // [rsp+3130h] [rbp+3030h] BYREF
  _BYTE v551[32]; // [rsp+3150h] [rbp+3050h] BYREF
  _BYTE v552[32]; // [rsp+3170h] [rbp+3070h] BYREF
  _BYTE v553[32]; // [rsp+3190h] [rbp+3090h] BYREF
  _BYTE v554[32]; // [rsp+31B0h] [rbp+30B0h] BYREF
  _BYTE v555[32]; // [rsp+31D0h] [rbp+30D0h] BYREF
  _BYTE v556[32]; // [rsp+31F0h] [rbp+30F0h] BYREF
  _BYTE v557[32]; // [rsp+3210h] [rbp+3110h] BYREF
  _BYTE v558[32]; // [rsp+3230h] [rbp+3130h] BYREF
  _BYTE v559[32]; // [rsp+3250h] [rbp+3150h] BYREF
  _BYTE v560[32]; // [rsp+3270h] [rbp+3170h] BYREF
  _BYTE v561[32]; // [rsp+3290h] [rbp+3190h] BYREF
  _BYTE v562[32]; // [rsp+32B0h] [rbp+31B0h] BYREF
  _BYTE v563[32]; // [rsp+32D0h] [rbp+31D0h] BYREF
  _BYTE v564[32]; // [rsp+32F0h] [rbp+31F0h] BYREF
  _BYTE v565[32]; // [rsp+3310h] [rbp+3210h] BYREF
  _BYTE v566[32]; // [rsp+3330h] [rbp+3230h] BYREF
  _BYTE v567[32]; // [rsp+3350h] [rbp+3250h] BYREF
  _BYTE v568[32]; // [rsp+3370h] [rbp+3270h] BYREF
  _BYTE v569[32]; // [rsp+3390h] [rbp+3290h] BYREF
  _BYTE v570[32]; // [rsp+33B0h] [rbp+32B0h] BYREF
  _BYTE v571[32]; // [rsp+33D0h] [rbp+32D0h] BYREF
  _BYTE v572[32]; // [rsp+33F0h] [rbp+32F0h] BYREF
  _BYTE v573[32]; // [rsp+3410h] [rbp+3310h] BYREF
  _BYTE v574[32]; // [rsp+3430h] [rbp+3330h] BYREF
  _BYTE v575[32]; // [rsp+3450h] [rbp+3350h] BYREF
  _BYTE v576[32]; // [rsp+3470h] [rbp+3370h] BYREF
  _BYTE v577[32]; // [rsp+3490h] [rbp+3390h] BYREF
  _BYTE v578[32]; // [rsp+34B0h] [rbp+33B0h] BYREF
  _BYTE v579[120]; // [rsp+34D0h] [rbp+33D0h] BYREF
  char v580; // [rsp+3548h] [rbp+3448h] BYREF
  _BYTE v581[120]; // [rsp+3550h] [rbp+3450h] BYREF
  char v582; // [rsp+35C8h] [rbp+34C8h] BYREF
  _BYTE v583[120]; // [rsp+35D0h] [rbp+34D0h] BYREF
  char v584; // [rsp+3648h] [rbp+3548h] BYREF
  _BYTE v585[120]; // [rsp+3650h] [rbp+3550h] BYREF
  char v586; // [rsp+36C8h] [rbp+35C8h] BYREF
  _BYTE v587[32]; // [rsp+36D0h] [rbp+35D0h] BYREF
  _BYTE v588[32]; // [rsp+36F0h] [rbp+35F0h] BYREF
  _BYTE v589[32]; // [rsp+3710h] [rbp+3610h] BYREF
  _BYTE v590[32]; // [rsp+3730h] [rbp+3630h] BYREF
  _BYTE v591[32]; // [rsp+3750h] [rbp+3650h] BYREF
  _BYTE v592[32]; // [rsp+3770h] [rbp+3670h] BYREF
  _BYTE v593[32]; // [rsp+3790h] [rbp+3690h] BYREF
  _BYTE v594[32]; // [rsp+37B0h] [rbp+36B0h] BYREF
  _BYTE v595[32]; // [rsp+37D0h] [rbp+36D0h] BYREF
  _BYTE v596[32]; // [rsp+37F0h] [rbp+36F0h] BYREF
  _BYTE v597[32]; // [rsp+3810h] [rbp+3710h] BYREF
  _BYTE v598[32]; // [rsp+3830h] [rbp+3730h] BYREF
  _BYTE v599[32]; // [rsp+3850h] [rbp+3750h] BYREF
  _BYTE v600[32]; // [rsp+3870h] [rbp+3770h] BYREF
  _BYTE v601[32]; // [rsp+3890h] [rbp+3790h] BYREF
  _BYTE v602[32]; // [rsp+38B0h] [rbp+37B0h] BYREF
  _BYTE v603[32]; // [rsp+38D0h] [rbp+37D0h] BYREF
  _BYTE v604[32]; // [rsp+38F0h] [rbp+37F0h] BYREF
  _BYTE v605[32]; // [rsp+3910h] [rbp+3810h] BYREF
  _BYTE v606[32]; // [rsp+3930h] [rbp+3830h] BYREF
  _BYTE v607[32]; // [rsp+3950h] [rbp+3850h] BYREF
  _BYTE v608[32]; // [rsp+3970h] [rbp+3870h] BYREF
  _BYTE v609[32]; // [rsp+3990h] [rbp+3890h] BYREF
  _BYTE v610[32]; // [rsp+39B0h] [rbp+38B0h] BYREF
  _BYTE v611[32]; // [rsp+39D0h] [rbp+38D0h] BYREF
  _BYTE v612[32]; // [rsp+39F0h] [rbp+38F0h] BYREF
  _BYTE v613[32]; // [rsp+3A10h] [rbp+3910h] BYREF
  _BYTE v614[32]; // [rsp+3A30h] [rbp+3930h] BYREF
  _BYTE v615[32]; // [rsp+3A50h] [rbp+3950h] BYREF
  _BYTE v616[32]; // [rsp+3A70h] [rbp+3970h] BYREF
  _BYTE v617[32]; // [rsp+3A90h] [rbp+3990h] BYREF
  _BYTE v618[32]; // [rsp+3AB0h] [rbp+39B0h] BYREF
  _BYTE v619[32]; // [rsp+3AD0h] [rbp+39D0h] BYREF
  _BYTE v620[32]; // [rsp+3AF0h] [rbp+39F0h] BYREF
  _BYTE v621[32]; // [rsp+3B10h] [rbp+3A10h] BYREF
  _BYTE v622[32]; // [rsp+3B30h] [rbp+3A30h] BYREF
  _BYTE v623[32]; // [rsp+3B50h] [rbp+3A50h] BYREF
  _BYTE v624[32]; // [rsp+3B70h] [rbp+3A70h] BYREF
  _BYTE v625[32]; // [rsp+3B90h] [rbp+3A90h] BYREF
  _BYTE v626[32]; // [rsp+3BB0h] [rbp+3AB0h] BYREF
  _BYTE v627[32]; // [rsp+3BD0h] [rbp+3AD0h] BYREF
  _BYTE v628[32]; // [rsp+3BF0h] [rbp+3AF0h] BYREF
  _BYTE v629[32]; // [rsp+3C10h] [rbp+3B10h] BYREF
  _BYTE v630[32]; // [rsp+3C30h] [rbp+3B30h] BYREF
  _BYTE v631[32]; // [rsp+3C50h] [rbp+3B50h] BYREF
  _BYTE v632[32]; // [rsp+3C70h] [rbp+3B70h] BYREF
  _BYTE v633[32]; // [rsp+3C90h] [rbp+3B90h] BYREF
  _BYTE v634[32]; // [rsp+3CB0h] [rbp+3BB0h] BYREF
  _BYTE v635[32]; // [rsp+3CD0h] [rbp+3BD0h] BYREF
  _BYTE v636[32]; // [rsp+3CF0h] [rbp+3BF0h] BYREF
  _BYTE v637[32]; // [rsp+3D10h] [rbp+3C10h] BYREF
  _BYTE v638[32]; // [rsp+3D30h] [rbp+3C30h] BYREF
  _BYTE v639[32]; // [rsp+3D50h] [rbp+3C50h] BYREF
  _BYTE v640[32]; // [rsp+3D70h] [rbp+3C70h] BYREF
  _BYTE v641[32]; // [rsp+3D90h] [rbp+3C90h] BYREF
  _BYTE v642[32]; // [rsp+3DB0h] [rbp+3CB0h] BYREF
  _BYTE v643[32]; // [rsp+3DD0h] [rbp+3CD0h] BYREF
  _BYTE v644[32]; // [rsp+3DF0h] [rbp+3CF0h] BYREF
  _BYTE v645[32]; // [rsp+3E10h] [rbp+3D10h] BYREF
  _BYTE v646[32]; // [rsp+3E30h] [rbp+3D30h] BYREF
  _BYTE v647[32]; // [rsp+3E50h] [rbp+3D50h] BYREF
  _BYTE v648[32]; // [rsp+3E70h] [rbp+3D70h] BYREF
  _BYTE v649[32]; // [rsp+3E90h] [rbp+3D90h] BYREF
  _BYTE v650[32]; // [rsp+3EB0h] [rbp+3DB0h] BYREF
  _BYTE v651[32]; // [rsp+3ED0h] [rbp+3DD0h] BYREF
  _BYTE v652[32]; // [rsp+3EF0h] [rbp+3DF0h] BYREF
  _BYTE v653[32]; // [rsp+3F10h] [rbp+3E10h] BYREF
  _BYTE v654[32]; // [rsp+3F30h] [rbp+3E30h] BYREF
  _BYTE v655[32]; // [rsp+3F50h] [rbp+3E50h] BYREF
  _BYTE v656[32]; // [rsp+3F70h] [rbp+3E70h] BYREF
  _BYTE v657[32]; // [rsp+3F90h] [rbp+3E90h] BYREF
  _BYTE v658[32]; // [rsp+3FB0h] [rbp+3EB0h] BYREF
  _BYTE v659[32]; // [rsp+3FD0h] [rbp+3ED0h] BYREF
  _BYTE v660[32]; // [rsp+3FF0h] [rbp+3EF0h] BYREF
  _BYTE v661[32]; // [rsp+4010h] [rbp+3F10h] BYREF
  _BYTE v662[32]; // [rsp+4030h] [rbp+3F30h] BYREF
  _BYTE v663[32]; // [rsp+4050h] [rbp+3F50h] BYREF
  _BYTE v664[32]; // [rsp+4070h] [rbp+3F70h] BYREF
  _BYTE v665[32]; // [rsp+4090h] [rbp+3F90h] BYREF
  _BYTE v666[32]; // [rsp+40B0h] [rbp+3FB0h] BYREF
  _BYTE v667[32]; // [rsp+40D0h] [rbp+3FD0h] BYREF
  _BYTE v668[32]; // [rsp+40F0h] [rbp+3FF0h] BYREF
  _BYTE v669[32]; // [rsp+4110h] [rbp+4010h] BYREF
  _BYTE v670[32]; // [rsp+4130h] [rbp+4030h] BYREF
  _BYTE v671[32]; // [rsp+4150h] [rbp+4050h] BYREF
  _BYTE v672[32]; // [rsp+4170h] [rbp+4070h] BYREF
  _BYTE v673[32]; // [rsp+4190h] [rbp+4090h] BYREF
  _BYTE v674[32]; // [rsp+41B0h] [rbp+40B0h] BYREF
  _BYTE v675[32]; // [rsp+41D0h] [rbp+40D0h] BYREF
  _BYTE v676[32]; // [rsp+41F0h] [rbp+40F0h] BYREF
  _BYTE v677[32]; // [rsp+4210h] [rbp+4110h] BYREF
  _BYTE v678[32]; // [rsp+4230h] [rbp+4130h] BYREF
  _BYTE v679[32]; // [rsp+4250h] [rbp+4150h] BYREF
  _BYTE v680[32]; // [rsp+4270h] [rbp+4170h] BYREF
  _BYTE v681[32]; // [rsp+4290h] [rbp+4190h] BYREF
  _BYTE v682[32]; // [rsp+42B0h] [rbp+41B0h] BYREF
  _BYTE v683[32]; // [rsp+42D0h] [rbp+41D0h] BYREF
  _BYTE v684[32]; // [rsp+42F0h] [rbp+41F0h] BYREF
  _BYTE v685[32]; // [rsp+4310h] [rbp+4210h] BYREF
  _BYTE v686[32]; // [rsp+4330h] [rbp+4230h] BYREF
  _BYTE v687[32]; // [rsp+4350h] [rbp+4250h] BYREF
  _BYTE v688[32]; // [rsp+4370h] [rbp+4270h] BYREF
  _BYTE v689[32]; // [rsp+4390h] [rbp+4290h] BYREF
  _BYTE v690[32]; // [rsp+43B0h] [rbp+42B0h] BYREF
  _BYTE v691[32]; // [rsp+43D0h] [rbp+42D0h] BYREF
  _BYTE v692[32]; // [rsp+43F0h] [rbp+42F0h] BYREF
  _BYTE v693[32]; // [rsp+4410h] [rbp+4310h] BYREF
  _BYTE v694[64]; // [rsp+4430h] [rbp+4330h] BYREF
  _BYTE v695[64]; // [rsp+4470h] [rbp+4370h] BYREF
  _BYTE v696[64]; // [rsp+44B0h] [rbp+43B0h] BYREF
  _BYTE v697[64]; // [rsp+44F0h] [rbp+43F0h] BYREF
  _BYTE v698[64]; // [rsp+4530h] [rbp+4430h] BYREF
  _BYTE v699[64]; // [rsp+4570h] [rbp+4470h] BYREF
  _BYTE v700[64]; // [rsp+45B0h] [rbp+44B0h] BYREF
  _BYTE v701[64]; // [rsp+45F0h] [rbp+44F0h] BYREF
  _BYTE v702[64]; // [rsp+4630h] [rbp+4530h] BYREF
  _BYTE v703[64]; // [rsp+4670h] [rbp+4570h] BYREF
  _BYTE v704[64]; // [rsp+46B0h] [rbp+45B0h] BYREF
  __int64 v705[11]; // [rsp+46F0h] [rbp+45F0h] BYREF
  __int64 v706[11]; // [rsp+4748h] [rbp+4648h] BYREF
  __int64 v707[11]; // [rsp+47A0h] [rbp+46A0h] BYREF
  __int64 v708[11]; // [rsp+47F8h] [rbp+46F8h] BYREF
  __int64 v709[11]; // [rsp+4850h] [rbp+4750h] BYREF
  __int64 v710[11]; // [rsp+48A8h] [rbp+47A8h] BYREF
  __int64 v711[11]; // [rsp+4900h] [rbp+4800h] BYREF
  __int64 v712[11]; // [rsp+4958h] [rbp+4858h] BYREF
  __int64 v713[11]; // [rsp+49B0h] [rbp+48B0h] BYREF
  __int64 v714[11]; // [rsp+4A08h] [rbp+4908h] BYREF
  __int64 v715[11]; // [rsp+4A60h] [rbp+4960h] BYREF
  __int64 v716[11]; // [rsp+4AB8h] [rbp+49B8h] BYREF
  __int64 v717[11]; // [rsp+4B10h] [rbp+4A10h] BYREF
  __int64 v718[11]; // [rsp+4B68h] [rbp+4A68h] BYREF
  __int64 v719[11]; // [rsp+4BC0h] [rbp+4AC0h] BYREF
  __int64 v720[11]; // [rsp+4C18h] [rbp+4B18h] BYREF
  __int64 v721[11]; // [rsp+4C70h] [rbp+4B70h] BYREF
  __int64 v722[11]; // [rsp+4CC8h] [rbp+4BC8h] BYREF
  __int64 v723[11]; // [rsp+4D20h] [rbp+4C20h] BYREF
  __int64 v724[11]; // [rsp+4D78h] [rbp+4C78h] BYREF
  __int64 v725[11]; // [rsp+4DD0h] [rbp+4CD0h] BYREF
  __int64 v726[11]; // [rsp+4E28h] [rbp+4D28h] BYREF
  __int64 v727[11]; // [rsp+4E80h] [rbp+4D80h] BYREF
  __int64 v728[11]; // [rsp+4ED8h] [rbp+4DD8h] BYREF
  __int64 v729[11]; // [rsp+4F30h] [rbp+4E30h] BYREF
  __int64 v730[11]; // [rsp+4F88h] [rbp+4E88h] BYREF
  __int64 v731[11]; // [rsp+4FE0h] [rbp+4EE0h] BYREF
  __int64 v732[11]; // [rsp+5038h] [rbp+4F38h] BYREF
  __int64 v733[11]; // [rsp+5090h] [rbp+4F90h] BYREF
  __int64 v734[11]; // [rsp+50E8h] [rbp+4FE8h] BYREF
  __int64 v735[11]; // [rsp+5140h] [rbp+5040h] BYREF
  __int64 v736[11]; // [rsp+5198h] [rbp+5098h] BYREF
  __int64 v737[11]; // [rsp+51F0h] [rbp+50F0h] BYREF
  __int64 v738[11]; // [rsp+5248h] [rbp+5148h] BYREF
  __int64 v739[11]; // [rsp+52A0h] [rbp+51A0h] BYREF
  __int64 v740[11]; // [rsp+52F8h] [rbp+51F8h] BYREF
  __int64 v741[11]; // [rsp+5350h] [rbp+5250h] BYREF
  __int64 v742[11]; // [rsp+53A8h] [rbp+52A8h] BYREF
  __int64 v743[11]; // [rsp+5400h] [rbp+5300h] BYREF
  __int64 v744[11]; // [rsp+5458h] [rbp+5358h] BYREF
  __int64 v745[11]; // [rsp+54B0h] [rbp+53B0h] BYREF
  __int64 v746[11]; // [rsp+5508h] [rbp+5408h] BYREF
  __int64 v747[11]; // [rsp+5560h] [rbp+5460h] BYREF
  __int64 v748[11]; // [rsp+55B8h] [rbp+54B8h] BYREF
  __int64 v749[11]; // [rsp+5610h] [rbp+5510h] BYREF
  __int64 v750[11]; // [rsp+5668h] [rbp+5568h] BYREF
  __int64 v751[11]; // [rsp+56C0h] [rbp+55C0h] BYREF
  __int64 v752[11]; // [rsp+5718h] [rbp+5618h] BYREF
  __int64 v753[12]; // [rsp+5770h] [rbp+5670h] BYREF
  _BYTE v754[120]; // [rsp+57D0h] [rbp+56D0h] BYREF
  _BYTE v755[120]; // [rsp+5848h] [rbp+5748h] BYREF
  _BYTE v756[120]; // [rsp+58C0h] [rbp+57C0h] BYREF
  _BYTE v757[120]; // [rsp+5938h] [rbp+5838h] BYREF
  _BYTE v758[120]; // [rsp+59B0h] [rbp+58B0h] BYREF
  char v759; // [rsp+5A28h] [rbp+5928h] BYREF
  _BYTE v760[120]; // [rsp+5A30h] [rbp+5930h] BYREF
  _BYTE v761[120]; // [rsp+5AA8h] [rbp+59A8h] BYREF
  _BYTE v762[120]; // [rsp+5B20h] [rbp+5A20h] BYREF
  char v763; // [rsp+5B98h] [rbp+5A98h] BYREF
  __int64 v764; // [rsp+5BA0h] [rbp+5AA0h] BYREF
  __int64 v765; // [rsp+5BA8h] [rbp+5AA8h]
  __m128i v766; // [rsp+5BB0h] [rbp+5AB0h]
  _QWORD v767[11]; // [rsp+5BC0h] [rbp+5AC0h] BYREF
  __int128 v768; // [rsp+5C18h] [rbp+5B18h] BYREF
  __int64 v769; // [rsp+5C28h] [rbp+5B28h]
  __int64 v770; // [rsp+5C30h] [rbp+5B30h]
  _QWORD v771[11]; // [rsp+5C38h] [rbp+5B38h] BYREF
  _OWORD v772[2]; // [rsp+5C90h] [rbp+5B90h] BYREF
  _BYTE v773[88]; // [rsp+5CB0h] [rbp+5BB0h] BYREF
  _BYTE v774[120]; // [rsp+5D08h] [rbp+5C08h] BYREF
  _BYTE v775[120]; // [rsp+5D80h] [rbp+5C80h] BYREF
  _BYTE v776[120]; // [rsp+5DF8h] [rbp+5CF8h] BYREF
  _BYTE v777[120]; // [rsp+5E70h] [rbp+5D70h] BYREF
  _BYTE v778[120]; // [rsp+5EE8h] [rbp+5DE8h] BYREF
  _BYTE v779[120]; // [rsp+5F60h] [rbp+5E60h] BYREF
  _BYTE v780[120]; // [rsp+5FD8h] [rbp+5ED8h] BYREF
  _BYTE v781[120]; // [rsp+6050h] [rbp+5F50h] BYREF
  _BYTE v782[120]; // [rsp+60C8h] [rbp+5FC8h] BYREF
  _BYTE v783[120]; // [rsp+6140h] [rbp+6040h] BYREF
  _BYTE v784[120]; // [rsp+61B8h] [rbp+60B8h] BYREF
  _BYTE v785[120]; // [rsp+6230h] [rbp+6130h] BYREF
  _BYTE v786[120]; // [rsp+62A8h] [rbp+61A8h] BYREF
  _BYTE v787[120]; // [rsp+6320h] [rbp+6220h] BYREF
  _BYTE v788[120]; // [rsp+6398h] [rbp+6298h] BYREF
  _BYTE v789[120]; // [rsp+6410h] [rbp+6310h] BYREF
  _BYTE v790[120]; // [rsp+6488h] [rbp+6388h] BYREF
  _BYTE v791[120]; // [rsp+6500h] [rbp+6400h] BYREF
  _BYTE v792[120]; // [rsp+6578h] [rbp+6478h] BYREF
  _BYTE v793[120]; // [rsp+65F0h] [rbp+64F0h] BYREF
  _BYTE v794[120]; // [rsp+6668h] [rbp+6568h] BYREF
  _BYTE v795[120]; // [rsp+66E0h] [rbp+65E0h] BYREF
  _BYTE v796[120]; // [rsp+6758h] [rbp+6658h] BYREF
  _BYTE v797[120]; // [rsp+67D0h] [rbp+66D0h] BYREF
  _BYTE v798[120]; // [rsp+6848h] [rbp+6748h] BYREF
  _BYTE v799[120]; // [rsp+68C0h] [rbp+67C0h] BYREF
  _BYTE v800[120]; // [rsp+6938h] [rbp+6838h] BYREF
  _BYTE v801[120]; // [rsp+69B0h] [rbp+68B0h] BYREF
  _BYTE v802[120]; // [rsp+6A28h] [rbp+6928h] BYREF
  _BYTE v803[120]; // [rsp+6AA0h] [rbp+69A0h] BYREF
  char v804; // [rsp+6B18h] [rbp+6A18h] BYREF
  _BYTE v805[120]; // [rsp+6B20h] [rbp+6A20h] BYREF
  _BYTE v806[120]; // [rsp+6B98h] [rbp+6A98h] BYREF
  _BYTE v807[120]; // [rsp+6C10h] [rbp+6B10h] BYREF
  _BYTE v808[120]; // [rsp+6C88h] [rbp+6B88h] BYREF
  _BYTE v809[120]; // [rsp+6D00h] [rbp+6C00h] BYREF
  _BYTE v810[120]; // [rsp+6D78h] [rbp+6C78h] BYREF
  _BYTE v811[120]; // [rsp+6DF0h] [rbp+6CF0h] BYREF
  _BYTE v812[120]; // [rsp+6E68h] [rbp+6D68h] BYREF
  _BYTE v813[120]; // [rsp+6EE0h] [rbp+6DE0h] BYREF
  _BYTE v814[120]; // [rsp+6F58h] [rbp+6E58h] BYREF
  _BYTE v815[120]; // [rsp+6FD0h] [rbp+6ED0h] BYREF
  char v816; // [rsp+7048h] [rbp+6F48h] BYREF

  v0 = 8LL * (unsigned int)TlsIndex;
  if ( dword_1E5DD76EAC0 > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v0) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EAC0);
    if ( dword_1E5DD76EAC0 == -1 )
    {
      v117 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
      LOWORD(v117) = *(_WORD *)"add";
      WORD1(v117) = (unsigned __int8)aAdd[2];
      v121 = 0;
      v122 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
      qmemcpy(v119, "connec", sizeof(v119));
      v120 = (unsigned __int8)aConnect[6];
      v125 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
      v123 = *(_QWORD *)"connection";
      v124 = *(unsigned __int16 *)"on";
      BYTE2(v124) = 0;
      v1 = 0;
      v126[1] = v125;
      *(_QWORD *)&v1 = *(_QWORD *)"disconnect";
      v126[0] = v1;
      WORD4(v126[0]) = *(_WORD *)"ct";
      BYTE10(v126[0]) = 0;
      v127[0] = 0;
      v127[1] = si128;
      LOWORD(v127[0]) = *(_WORD *)"get";
      WORD1(v127[0]) = (unsigned __int8)aGet_2[2];
      v128[0] = 0;
      v128[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
      strcpy((char *)v128, "remove");
      v115 = (__int64 *)&v117;
      v116 = v129;
      v2 = (__int64 *)sub_1E5DCC7E590(v129, (__int64 *)&v115);
      sub_1E5DCE49AF0(qword_1E5DD76EC80, v2);
      sub_1E5DD09C2C4(&v117, 32, 6, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C278(sub_1E5DD18C150);
      sub_1E5DD09BDFC(&dword_1E5DD76EAC0);
    }
  }
  if ( dword_1E5DD76EDC8 > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v0) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EDC8);
    if ( dword_1E5DD76EDC8 == -1 )
    {
      v145 = 0;
      v146 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
      qmemcpy(v143, "compil", sizeof(v143));
      v144 = (unsigned __int8)aCompile[6];
      v149 = 0;
      v150 = v146;
      qmemcpy(v147, "execut", sizeof(v147));
      v148 = (unsigned __int8)aExecute[6];
      v151[0] = 0;
      v151[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838B0);
      strcpy((char *)v151, "is");
      v152 = 0;
      v153 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
      LOWORD(v152) = *(_WORD *)"get";
      WORD1(v152) = (unsigned __int8)aGet_2[2];
      v154 = 0;
      v155 = v153;
      LOWORD(v154) = *(_WORD *)"all";
      WORD1(v154) = (unsigned __int8)aAll[2];
      v158 = 0;
      v159 = v146;
      qmemcpy(v156, "curren", sizeof(v156));
      v157 = (unsigned __int8)aCurrent[6];
      v160 = 0;
      v161 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
      strcpy((char *)&v160, "name");
      v162[0] = 0;
      v162[1] = v161;
      strcpy((char *)v162, "open");
      v163 = 0;
      v164 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
      LODWORD(v163) = *(_DWORD *)"close";
      WORD2(v163) = (unsigned __int8)aClose[4];
      v165 = 0;
      v166 = v164;
      LODWORD(v165) = *(_DWORD *)"stack";
      WORD2(v165) = (unsigned __int8)aStack[4];
      v115 = (__int64 *)v143;
      v116 = v167;
      v3 = (__int64 *)sub_1E5DCC7E590(v129, (__int64 *)&v115);
      v4 = sub_1E5DCE49AF0(v719, v3);
      v766 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
      v764 = *(_QWORD *)"reflection";
      v765 = *(unsigned __int16 *)"on";
      BYTE2(v765) = 0;
      sub_1E5DCE49CD0(v767, v4);
      v130[0] = 0;
      v130[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
      LOWORD(v130[0]) = *(_WORD *)"add";
      WORD1(v130[0]) = (unsigned __int8)aAdd[2];
      v133 = 0;
      v134 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
      qmemcpy(v131, "connec", sizeof(v131));
      v132 = (unsigned __int8)aConnect[6];
      v137 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
      v135 = *(_QWORD *)"connection";
      v136 = *(unsigned __int16 *)"on";
      BYTE2(v136) = 0;
      v5 = 0;
      v139 = v137;
      *(_QWORD *)&v5 = *(_QWORD *)"disconnect";
      v138 = v5;
      WORD4(v138) = *(_WORD *)"ct";
      BYTE10(v138) = 0;
      v140 = 0;
      v141 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
      strcpy((char *)&v140, "call");
      v142[0] = 0;
      v142[1] = v141;
      strcpy((char *)v142, "fire");
      v115 = (__int64 *)v130;
      v116 = (unsigned __int64 *)v143;
      v6 = (__int64 *)sub_1E5DCC7E590(v213, (__int64 *)&v115);
      v7 = sub_1E5DCE49AF0(v713, v6);
      v768 = 0;
      v769 = 0;
      v770 = 0;
      sub_1E5DCC0CA90((__int64 *)&v768, (__int64)"signal", 6u);
      sub_1E5DCE49CD0(v771, v7);
      memset(v772, 0, sizeof(v772));
      sub_1E5DCC0CA90((__int64 *)v772, (__int64)"listener", 8u);
      sub_1E5DCE65650(v773, qword_1E5DD76EC80);
      v236[0] = 0;
      v236[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
      strcpy((char *)v236, "read");
      v237 = 0;
      v238 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
      LODWORD(v237) = *(_DWORD *)"write";
      WORD2(v237) = (unsigned __int8)aWrite[4];
      v239[0] = 0;
      v239[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
      strcpy((char *)v239, "isfile");
      v239[3] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
      v239[2] = 0x7265646C6F667369uLL;
      v242 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
      v240 = *(_QWORD *)"listfiles";
      v241 = (unsigned __int8)aListfiles[8];
      BYTE1(v241) = 0;
      sub_1E5DCC0CA20((__int64)v243, (__int64)"makefolder");
      sub_1E5DCC0CA20((__int64)v244, (__int64)"delfolder");
      sub_1E5DCC0CA20((__int64)v245, (__int64)"delfile");
      sub_1E5DCC0CA20((__int64)v246, (__int64)"append");
      sub_1E5DCC0CA20((__int64)v247, (__int64)"sanitize");
      sub_1E5DCC0CA20((__int64)v248, (__int64)"extname");
      sub_1E5DCC0CA20((__int64)v249, (__int64)"filename");
      sub_1E5DCC0CA20((__int64)v250, (__int64)"dirname");
      sub_1E5DCC0CA20((__int64)v251, (__int64)"join");
      sub_1E5DCC0CA20((__int64)v252, (__int64)"forward");
      sub_1E5DCC0CA20((__int64)v253, (__int64)"backward");
      v115 = (__int64 *)v236;
      v116 = (unsigned __int64 *)v254;
      v8 = (__int64 *)sub_1E5DCC7E590(v214, (__int64 *)&v115);
      v9 = sub_1E5DCE49AF0(v712, v8);
      sub_1E5DCE654E0(v774, "fs", v9);
      sub_1E5DCC0CA20((__int64)v228, (__int64)"ida");
      sub_1E5DCC0CA20((__int64)v229, (__int64)"hex");
      v115 = (__int64 *)v228;
      v116 = (unsigned __int64 *)v230;
      v10 = (__int64 *)sub_1E5DCC7E590(v215, (__int64 *)&v115);
      v11 = sub_1E5DCE49AF0(v711, v10);
      sub_1E5DCE654E0(v760, "aob", v11);
      sub_1E5DCC0CA20((__int64)v454, (__int64)"bool");
      sub_1E5DCC0CA20((__int64)v455, (__int64)"char");
      sub_1E5DCC0CA20((__int64)v456, (__int64)"uchar");
      sub_1E5DCC0CA20((__int64)v457, (__int64)"short");
      sub_1E5DCC0CA20((__int64)v458, (__int64)"ushort");
      sub_1E5DCC0CA20((__int64)v459, (__int64)"int");
      sub_1E5DCC0CA20((__int64)v460, (__int64)"uint");
      sub_1E5DCC0CA20((__int64)v461, (__int64)"long");
      sub_1E5DCC0CA20((__int64)v462, (__int64)"ulong");
      sub_1E5DCC0CA20((__int64)v463, (__int64)"float");
      sub_1E5DCC0CA20((__int64)v464, (__int64)"double");
      sub_1E5DCC0CA20((__int64)v465, (__int64)"sequence");
      sub_1E5DCC0CA20((__int64)v466, (__int64)"address");
      v115 = (__int64 *)v454;
      v116 = (unsigned __int64 *)v467;
      v12 = (__int64 *)sub_1E5DCC7E590(v167, (__int64 *)&v115);
      v13 = sub_1E5DCE49AF0(v710, v12);
      sub_1E5DCE654E0(v761, "read", v13);
      sub_1E5DCC0CA20((__int64)v441, (__int64)"bool");
      sub_1E5DCC0CA20((__int64)v442, (__int64)"char");
      sub_1E5DCC0CA20((__int64)v443, (__int64)"uchar");
      sub_1E5DCC0CA20((__int64)v444, (__int64)"short");
      sub_1E5DCC0CA20((__int64)v445, (__int64)"ushort");
      sub_1E5DCC0CA20((__int64)v446, (__int64)"int");
      sub_1E5DCC0CA20((__int64)v447, (__int64)"uint");
      sub_1E5DCC0CA20((__int64)v448, (__int64)"long");
      sub_1E5DCC0CA20((__int64)v449, (__int64)"ulong");
      sub_1E5DCC0CA20((__int64)v450, (__int64)"float");
      sub_1E5DCC0CA20((__int64)v451, (__int64)"double");
      sub_1E5DCC0CA20((__int64)v452, (__int64)"sequence");
      sub_1E5DCC0CA20((__int64)v453, (__int64)"address");
      v115 = (__int64 *)v441;
      v116 = (unsigned __int64 *)v454;
      v14 = (__int64 *)sub_1E5DCC7E590(v168, (__int64 *)&v115);
      v15 = sub_1E5DCE49AF0(v709, v14);
      sub_1E5DCE654E0(v762, "write", v15);
      v115 = (__int64 *)v760;
      v116 = (unsigned __int64 *)&v763;
      v16 = sub_1E5DCE65800(v704, &v115);
      sub_1E5DCC0CA20((__int64)v428, (__int64)"address");
      sub_1E5DCC0CA20((__int64)v429, (__int64)"modules");
      sub_1E5DCC0CA20((__int64)v430, (__int64)"module");
      sub_1E5DCC0CA20((__int64)v431, (__int64)"base");
      sub_1E5DCC0CA20((__int64)v432, (__int64)"fetch");
      sub_1E5DCC0CA20((__int64)v433, (__int64)"vtable");
      sub_1E5DCC0CA20((__int64)v434, (__int64)"index");
      sub_1E5DCC0CA20((__int64)v435, (__int64)"interface");
      sub_1E5DCC0CA20((__int64)v436, (__int64)"aob");
      sub_1E5DCC0CA20((__int64)v437, (__int64)"offset");
      sub_1E5DCC0CA20((__int64)v438, (__int64)"relative");
      sub_1E5DCC0CA20((__int64)v439, (__int64)"read");
      sub_1E5DCC0CA20((__int64)v440, (__int64)"write");
      v115 = (__int64 *)v428;
      v116 = (unsigned __int64 *)v441;
      v17 = (__int64 *)sub_1E5DCC7E590(v169, (__int64 *)&v115);
      v18 = sub_1E5DCE49E30(v708, v17, v16);
      sub_1E5DCE654E0(v775, "memory", v18);
      sub_1E5DCC0CA20((__int64)&v117, (__int64)"z");
      sub_1E5DCC0CA20((__int64)v119, (__int64)"zstd");
      sub_1E5DCC0CA20((__int64)&v123, (__int64)"bz2");
      sub_1E5DCC0CA20((__int64)v126, (__int64)"lzma");
      sub_1E5DCC0CA20((__int64)v127, (__int64)"glzma");
      v115 = (__int64 *)&v117;
      v116 = (unsigned __int64 *)v128;
      v19 = (__int64 *)sub_1E5DCC7E590(v170, (__int64 *)&v115);
      v20 = sub_1E5DCE49AF0(v707, v19);
      sub_1E5DCE654E0(v754, "encode", v20);
      sub_1E5DCC0CA20((__int64)v270, (__int64)"z");
      sub_1E5DCC0CA20((__int64)v271, (__int64)"zstd");
      sub_1E5DCC0CA20((__int64)v272, (__int64)"bz2");
      sub_1E5DCC0CA20((__int64)v273, (__int64)"lzma");
      sub_1E5DCC0CA20((__int64)v274, (__int64)"glzma");
      v115 = (__int64 *)v270;
      v116 = (unsigned __int64 *)v275;
      v21 = (__int64 *)sub_1E5DCC7E590(v171, (__int64 *)&v115);
      v22 = sub_1E5DCE49AF0(v706, v21);
      sub_1E5DCE654E0(v755, "decode", v22);
      v115 = (__int64 *)v754;
      v116 = (unsigned __int64 *)v756;
      v23 = sub_1E5DCE65800(v703, &v115);
      sub_1E5DCC0CA20((__int64)v226, (__int64)"encode");
      sub_1E5DCC0CA20((__int64)v227, (__int64)"decode");
      v115 = (__int64 *)v226;
      v116 = (unsigned __int64 *)v228;
      v24 = (__int64 *)sub_1E5DCC7E590(v172, (__int64 *)&v115);
      v25 = sub_1E5DCE49E30(v705, v24, v23);
      sub_1E5DCE654E0(v776, "lxz", v25);
      sub_1E5DCC0CA20((__int64)v328, (__int64)"get");
      sub_1E5DCC0CA20((__int64)v329, (__int64)"head");
      sub_1E5DCC0CA20((__int64)v330, (__int64)"post");
      sub_1E5DCC0CA20((__int64)v331, (__int64)"put");
      sub_1E5DCC0CA20((__int64)v332, (__int64)"delete");
      sub_1E5DCC0CA20((__int64)v333, (__int64)"option");
      sub_1E5DCC0CA20((__int64)v334, (__int64)"patch");
      v115 = (__int64 *)v328;
      v116 = (unsigned __int64 *)v335;
      v26 = (__int64 *)sub_1E5DCC7E590(v173, (__int64 *)&v115);
      v27 = sub_1E5DCE49AF0(v753, v26);
      sub_1E5DCE654E0(v581, "method", v27);
      v115 = (__int64 *)v581;
      v116 = (unsigned __int64 *)&v582;
      v28 = sub_1E5DCE65800(v702, &v115);
      sub_1E5DCC0CA20((__int64)v415, (__int64)"http");
      sub_1E5DCC0CA20((__int64)v416, (__int64)"stream");
      sub_1E5DCC0CA20((__int64)v417, (__int64)"socket");
      sub_1E5DCC0CA20((__int64)v418, (__int64)"serve");
      sub_1E5DCC0CA20((__int64)v419, (__int64)"method");
      sub_1E5DCC0CA20((__int64)v420, (__int64)"opcode");
      sub_1E5DCC0CA20((__int64)v421, (__int64)"get");
      sub_1E5DCC0CA20((__int64)v422, (__int64)"head");
      sub_1E5DCC0CA20((__int64)v423, (__int64)"post");
      sub_1E5DCC0CA20((__int64)v424, (__int64)"put");
      sub_1E5DCC0CA20((__int64)v425, (__int64)"delete");
      sub_1E5DCC0CA20((__int64)v426, (__int64)"option");
      sub_1E5DCC0CA20((__int64)v427, (__int64)"patch");
      v115 = (__int64 *)v415;
      v116 = (unsigned __int64 *)v428;
      v29 = (__int64 *)sub_1E5DCC7E590(v174, (__int64 *)&v115);
      v30 = sub_1E5DCE49E30(v752, v29, v28);
      sub_1E5DCE654E0(v777, "iot", v30);
      sub_1E5DCC0CA20((__int64)v224, (__int64)&dword_1E5DD266764);
      sub_1E5DCC0CA20((__int64)v225, (__int64)"pop");
      v115 = (__int64 *)v224;
      v116 = (unsigned __int64 *)v226;
      v31 = (__int64 *)sub_1E5DCC7E590(v175, (__int64 *)&v115);
      v32 = sub_1E5DCE49AF0(v751, v31);
      sub_1E5DCE654E0(v805, "stack", v32);
      sub_1E5DCC0CA20((__int64)v254, (__int64)"vector2");
      sub_1E5DCC0CA20((__int64)v255, (__int64)"vector3");
      sub_1E5DCC0CA20((__int64)v256, (__int64)"to2d");
      v115 = (__int64 *)v254;
      v116 = (unsigned __int64 *)v257;
      v33 = (__int64 *)sub_1E5DCC7E590(v176, (__int64 *)&v115);
      v34 = sub_1E5DCE49AF0(v750, v33);
      sub_1E5DCE654E0(v806, "point", v34);
      sub_1E5DCC0CA20((__int64)v275, (__int64)"rgb");
      sub_1E5DCC0CA20((__int64)v276, (__int64)"rgba");
      sub_1E5DCC0CA20((__int64)v277, (__int64)"hex");
      sub_1E5DCC0CA20((__int64)v278, (__int64)"hsv");
      sub_1E5DCC0CA20((__int64)v279, (__int64)"hsl");
      v115 = (__int64 *)v275;
      v116 = (unsigned __int64 *)v280;
      v35 = (__int64 *)sub_1E5DCC7E590(v177, (__int64 *)&v115);
      v36 = sub_1E5DCE49AF0(v749, v35);
      sub_1E5DCE654E0(v807, "color", v36);
      sub_1E5DCC0CA20((__int64)v222, (__int64)"filled");
      sub_1E5DCC0CA20((__int64)v223, (__int64)"hollow");
      v115 = (__int64 *)v222;
      v116 = (unsigned __int64 *)v224;
      v37 = (__int64 *)sub_1E5DCC7E590(v178, (__int64 *)&v115);
      v38 = sub_1E5DCE49AF0(v748, v37);
      sub_1E5DCE654E0(v808, "circle", v38);
      sub_1E5DCC0CA20((__int64)v220, (__int64)"filled");
      sub_1E5DCC0CA20((__int64)v221, (__int64)"hollow");
      v115 = (__int64 *)v220;
      v116 = (unsigned __int64 *)v222;
      v39 = (__int64 *)sub_1E5DCC7E590(v179, (__int64 *)&v115);
      v40 = sub_1E5DCE49AF0(v746, v39);
      sub_1E5DCE654E0(v809, "tri", v40);
      sub_1E5DCC0CA20((__int64)v280, (__int64)"filled");
      sub_1E5DCC0CA20((__int64)v281, (__int64)"hollow");
      sub_1E5DCC0CA20((__int64)v282, (__int64)"gradient");
      sub_1E5DCC0CA20((__int64)v283, (__int64)"rfilled");
      sub_1E5DCC0CA20((__int64)v284, (__int64)"rhollow");
      v115 = (__int64 *)v280;
      v116 = (unsigned __int64 *)v285;
      v41 = (__int64 *)sub_1E5DCC7E590(v180, (__int64 *)&v115);
      v42 = sub_1E5DCE49AF0(v745, v41);
      sub_1E5DCE654E0(v810, "rect", v42);
      sub_1E5DCC0CA20((__int64)v218, (__int64)"filled");
      sub_1E5DCC0CA20((__int64)v219, (__int64)"hollow");
      v115 = (__int64 *)v218;
      v116 = (unsigned __int64 *)v220;
      v43 = (__int64 *)sub_1E5DCC7E590(v181, (__int64 *)&v115);
      v44 = sub_1E5DCE49AF0(v744, v43);
      sub_1E5DCE654E0(v811, "qrot", v44);
      sub_1E5DCC0CA20((__int64)v216, (__int64)"filled");
      sub_1E5DCC0CA20((__int64)v217, (__int64)"hollow");
      v115 = (__int64 *)v216;
      v116 = (unsigned __int64 *)v218;
      v45 = (__int64 *)sub_1E5DCC7E590(v182, (__int64 *)&v115);
      v46 = sub_1E5DCE49AF0(v743, v45);
      sub_1E5DCE654E0(v812, "quad", v46);
      sub_1E5DCC0CA20((__int64)v367, (__int64)"left");
      sub_1E5DCC0CA20((__int64)v368, (__int64)"center");
      sub_1E5DCC0CA20((__int64)v369, (__int64)"right");
      sub_1E5DCC0CA20((__int64)v370, (__int64)"bake");
      sub_1E5DCC0CA20((__int64)v371, (__int64)"unbake");
      sub_1E5DCC0CA20((__int64)v372, (__int64)"isbaked");
      sub_1E5DCC0CA20((__int64)v373, (__int64)"font");
      sub_1E5DCC0CA20((__int64)v374, (__int64)"get_size");
      v115 = (__int64 *)v367;
      v116 = (unsigned __int64 *)v375;
      v47 = (__int64 *)sub_1E5DCC7E590(v183, (__int64 *)&v115);
      v48 = sub_1E5DCE49AF0(v742, v47);
      sub_1E5DCE654E0(v813, "text", v48);
      sub_1E5DCC0CA20((__int64)v257, (__int64)"bake");
      sub_1E5DCC0CA20((__int64)v258, (__int64)"normal");
      sub_1E5DCC0CA20((__int64)v259, (__int64)"round");
      v115 = (__int64 *)v257;
      v116 = (unsigned __int64 *)v260;
      v49 = (__int64 *)sub_1E5DCC7E590(v184, (__int64 *)&v115);
      v50 = sub_1E5DCE49AF0(v741, v49);
      sub_1E5DCE654E0(v814, "image", v50);
      sub_1E5DCC0CA20((__int64)v232, (__int64)"filled");
      sub_1E5DCC0CA20((__int64)v233, (__int64)"hollow");
      v115 = (__int64 *)v232;
      v116 = (unsigned __int64 *)v234;
      v51 = (__int64 *)sub_1E5DCC7E590(v185, (__int64 *)&v115);
      v52 = sub_1E5DCE49AF0(v740, v51);
      sub_1E5DCE654E0(v815, "poly", v52);
      v115 = (__int64 *)v805;
      v116 = (unsigned __int64 *)&v816;
      v53 = sub_1E5DCE65800(v701, &v115);
      sub_1E5DCC0CA20((__int64)v481, (__int64)"stack");
      sub_1E5DCC0CA20((__int64)v482, (__int64)"point");
      sub_1E5DCC0CA20((__int64)v483, (__int64)"color");
      sub_1E5DCC0CA20((__int64)v484, (__int64)"line");
      sub_1E5DCC0CA20((__int64)v485, (__int64)"circle");
      sub_1E5DCC0CA20((__int64)v486, (__int64)"tri");
      sub_1E5DCC0CA20((__int64)v487, (__int64)"rect");
      sub_1E5DCC0CA20((__int64)v488, (__int64)"qrot");
      sub_1E5DCC0CA20((__int64)v489, (__int64)"quad");
      sub_1E5DCC0CA20((__int64)v490, (__int64)"text");
      sub_1E5DCC0CA20((__int64)v491, (__int64)"image");
      sub_1E5DCC0CA20((__int64)v492, (__int64)"poly");
      sub_1E5DCC0CA20((__int64)v493, (__int64)"add");
      sub_1E5DCC0CA20((__int64)v494, (__int64)"connect");
      sub_1E5DCC0CA20((__int64)v495, (__int64)"connection");
      sub_1E5DCC0CA20((__int64)v496, (__int64)"disconnect");
      sub_1E5DCC0CA20((__int64)v497, (__int64)"get");
      sub_1E5DCC0CA20((__int64)v498, (__int64)"remove");
      v115 = (__int64 *)v481;
      v116 = (unsigned __int64 *)v499;
      v54 = (__int64 *)sub_1E5DCC7E590(v186, (__int64 *)&v115);
      v55 = sub_1E5DCE49E30(v739, v54, v53);
      sub_1E5DCE654E0(v778, "paint", v55);
      sub_1E5DCC0CA20((__int64)v234, (__int64)"encode");
      sub_1E5DCC0CA20((__int64)v235, (__int64)"decode");
      v115 = (__int64 *)v234;
      v116 = (unsigned __int64 *)v236;
      v56 = (__int64 *)sub_1E5DCC7E590(v187, (__int64 *)&v115);
      v57 = sub_1E5DCE49AF0(v737, v56);
      sub_1E5DCE654E0(v791, "hex", v57);
      sub_1E5DCC0CA20((__int64)v266, (__int64)"encode");
      sub_1E5DCC0CA20((__int64)v267, (__int64)"decode");
      sub_1E5DCC0CA20((__int64)v268, (__int64)"xencode");
      sub_1E5DCC0CA20((__int64)v269, (__int64)"xdecode");
      v115 = (__int64 *)v266;
      v116 = (unsigned __int64 *)v270;
      v58 = (__int64 *)sub_1E5DCC7E590(v188, (__int64 *)&v115);
      v59 = sub_1E5DCE49AF0(v736, v58);
      sub_1E5DCE654E0(v792, "base64", v59);
      sub_1E5DCC0CA20((__int64)v260, (__int64)"key");
      sub_1E5DCC0CA20((__int64)v261, (__int64)"encode");
      sub_1E5DCC0CA20((__int64)v262, (__int64)"decode");
      v115 = (__int64 *)v260;
      v116 = (unsigned __int64 *)v263;
      v60 = (__int64 *)sub_1E5DCC7E590(v189, (__int64 *)&v115);
      v61 = sub_1E5DCE49AF0(v735, v60);
      sub_1E5DCE654E0(v793, "signature", v61);
      sub_1E5DCC0CA20((__int64)v230, (__int64)"enc256");
      sub_1E5DCC0CA20((__int64)v231, (__int64)"enc512");
      v115 = (__int64 *)v230;
      v116 = (unsigned __int64 *)v232;
      v62 = (__int64 *)sub_1E5DCC7E590(v190, (__int64 *)&v115);
      v63 = sub_1E5DCE49AF0(v734, v62);
      sub_1E5DCE654E0(v794, "hash", v63);
      sub_1E5DCC0CA20((__int64)v308, (__int64)"key256");
      sub_1E5DCC0CA20((__int64)v309, (__int64)"enc256");
      sub_1E5DCC0CA20((__int64)v310, (__int64)"key512");
      sub_1E5DCC0CA20((__int64)v311, (__int64)"enc512");
      sub_1E5DCC0CA20((__int64)v312, (__int64)"key512256");
      sub_1E5DCC0CA20((__int64)v313, (__int64)"enc512256");
      v115 = (__int64 *)v308;
      v116 = (unsigned __int64 *)v314;
      v64 = (__int64 *)sub_1E5DCC7E590(v191, (__int64 *)&v115);
      v65 = sub_1E5DCE49AF0(v733, v64);
      sub_1E5DCE654E0(v795, "hmac", v65);
      sub_1E5DCC0CA20((__int64)v302, (__int64)"nonce");
      sub_1E5DCC0CA20((__int64)v303, (__int64)"key");
      sub_1E5DCC0CA20((__int64)v304, (__int64)"encode");
      sub_1E5DCC0CA20((__int64)v305, (__int64)"decode");
      sub_1E5DCC0CA20((__int64)v306, (__int64)"encrypt");
      sub_1E5DCC0CA20((__int64)v307, (__int64)"decrypt");
      v115 = (__int64 *)v302;
      v116 = (unsigned __int64 *)v308;
      v66 = (__int64 *)sub_1E5DCC7E590(v192, (__int64 *)&v115);
      v67 = sub_1E5DCE49AF0(v732, v66);
      sub_1E5DCE654E0(v756, "chachapoly", v67);
      sub_1E5DCC0CA20((__int64)v296, (__int64)"nonce");
      sub_1E5DCC0CA20((__int64)v297, (__int64)"key");
      sub_1E5DCC0CA20((__int64)v298, (__int64)"encode");
      sub_1E5DCC0CA20((__int64)v299, (__int64)"decode");
      sub_1E5DCC0CA20((__int64)v300, (__int64)"encrypt");
      sub_1E5DCC0CA20((__int64)v301, (__int64)"decrypt");
      v115 = (__int64 *)v296;
      v116 = (unsigned __int64 *)v302;
      v68 = (__int64 *)sub_1E5DCC7E590(v193, (__int64 *)&v115);
      v69 = sub_1E5DCE49AF0(v731, v68);
      sub_1E5DCE654E0(v757, "gcm", v69);
      sub_1E5DCC0CA20((__int64)v290, (__int64)"nonce");
      sub_1E5DCC0CA20((__int64)v291, (__int64)"key");
      sub_1E5DCC0CA20((__int64)v292, (__int64)"encode");
      sub_1E5DCC0CA20((__int64)v293, (__int64)"decode");
      sub_1E5DCC0CA20((__int64)v294, (__int64)"encrypt");
      sub_1E5DCC0CA20((__int64)v295, (__int64)"decrypt");
      v115 = (__int64 *)v290;
      v116 = (unsigned __int64 *)v296;
      v70 = (__int64 *)sub_1E5DCC7E590(v194, (__int64 *)&v115);
      v71 = sub_1E5DCE49AF0(v730, v70);
      sub_1E5DCE654E0(v758, "aegis", v71);
      v115 = (__int64 *)v756;
      v116 = (unsigned __int64 *)&v759;
      v72 = sub_1E5DCE65800(v700, &v115);
      sub_1E5DCC0CA20((__int64)v263, (__int64)"chachapoly");
      sub_1E5DCC0CA20((__int64)v264, (__int64)"gcm");
      sub_1E5DCC0CA20((__int64)v265, (__int64)"aegis");
      v115 = (__int64 *)v263;
      v116 = (unsigned __int64 *)v266;
      v73 = (__int64 *)sub_1E5DCC7E590(v195, (__int64 *)&v115);
      v74 = sub_1E5DCE49E30(v728, v73, v72);
      sub_1E5DCE654E0(v796, "aead", v74);
      v115 = (__int64 *)v791;
      v116 = (unsigned __int64 *)v797;
      v75 = sub_1E5DCE65800(v699, &v115);
      sub_1E5DCC0CA20((__int64)v359, (__int64)"version");
      sub_1E5DCC0CA20((__int64)v360, (__int64)"random");
      sub_1E5DCC0CA20((__int64)v361, (__int64)"hex");
      sub_1E5DCC0CA20((__int64)v362, (__int64)"base64");
      sub_1E5DCC0CA20((__int64)v363, (__int64)"signature");
      sub_1E5DCC0CA20((__int64)v364, (__int64)"hash");
      sub_1E5DCC0CA20((__int64)v365, (__int64)"hmac");
      sub_1E5DCC0CA20((__int64)v366, (__int64)"aead");
      v115 = (__int64 *)v359;
      v116 = (unsigned __int64 *)v367;
      v76 = (__int64 *)sub_1E5DCC7E590(v196, (__int64 *)&v115);
      v77 = sub_1E5DCE49E30(v747, v76, v75);
      sub_1E5DCE654E0(v779, &dword_1E5DD26BC68, v77);
      sub_1E5DCE65600(v797);
      sub_1E5DCE656F0(v798, "listener");
      sub_1E5DCE65740(v799);
      sub_1E5DCE656F0(v800, "override");
      sub_1E5DCC0CA20((__int64)v467, (__int64)"GetList");
      sub_1E5DCC0CA20((__int64)v468, (__int64)"IDToString");
      sub_1E5DCC0CA20((__int64)v469, (__int64)"StringToID");
      sub_1E5DCC0CA20((__int64)v470, (__int64)"Start");
      sub_1E5DCC0CA20((__int64)v471, (__int64)"SendToServer");
      sub_1E5DCC0CA20((__int64)v472, (__int64)"WriteBit");
      sub_1E5DCC0CA20((__int64)v473, (__int64)"WriteUInt");
      sub_1E5DCC0CA20((__int64)v474, (__int64)"WriteInt");
      sub_1E5DCC0CA20((__int64)v475, (__int64)"WriteFloat");
      sub_1E5DCC0CA20((__int64)v476, (__int64)"WriteDouble");
      sub_1E5DCC0CA20((__int64)v477, (__int64)"WriteVector");
      sub_1E5DCC0CA20((__int64)v478, (__int64)"WriteAngle");
      sub_1E5DCC0CA20((__int64)v479, (__int64)"WriteString");
      sub_1E5DCC0CA20((__int64)v480, (__int64)"WriteData");
      v115 = (__int64 *)v467;
      v116 = (unsigned __int64 *)v481;
      v78 = (__int64 *)sub_1E5DCC7E590(v197, (__int64 *)&v115);
      v79 = sub_1E5DCE49AF0(v738, v78);
      sub_1E5DCE654E0(v801, "net", v79);
      sub_1E5DCC0CA20((__int64)v351, (__int64)"GetList");
      sub_1E5DCC0CA20((__int64)v352, (__int64)"GetBool");
      sub_1E5DCC0CA20((__int64)v353, (__int64)"GetInt");
      sub_1E5DCC0CA20((__int64)v354, (__int64)"GetFloat");
      sub_1E5DCC0CA20((__int64)v355, (__int64)"GetString");
      sub_1E5DCC0CA20((__int64)v356, (__int64)"GetVector");
      sub_1E5DCC0CA20((__int64)v357, (__int64)"GetAngle");
      sub_1E5DCC0CA20((__int64)v358, (__int64)"GetEntity");
      v115 = (__int64 *)v351;
      v116 = (unsigned __int64 *)v359;
      v80 = (__int64 *)sub_1E5DCC7E590(v198, (__int64 *)&v115);
      v81 = sub_1E5DCE49AF0(v714, v80);
      sub_1E5DCE654E0(v802, &unk_1E5DD263F58, v81);
      sub_1E5DCC0CA20((__int64)v314, (__int64)"GetBool");
      sub_1E5DCC0CA20((__int64)v315, (__int64)"GetInt");
      sub_1E5DCC0CA20((__int64)v316, (__int64)"GetFloat");
      sub_1E5DCC0CA20((__int64)v317, (__int64)"GetString");
      sub_1E5DCC0CA20((__int64)v318, (__int64)"GetVector");
      sub_1E5DCC0CA20((__int64)v319, (__int64)"GetAngle");
      sub_1E5DCC0CA20((__int64)v320, (__int64)"GetEntity");
      v115 = (__int64 *)v314;
      v116 = (unsigned __int64 *)v321;
      v82 = (__int64 *)sub_1E5DCC7E590(v199, (__int64 *)&v115);
      v83 = sub_1E5DCE49AF0(v715, v82);
      sub_1E5DCE654E0(v803, "nvar", v83);
      v115 = (__int64 *)v797;
      v116 = (unsigned __int64 *)&v804;
      v84 = sub_1E5DCE65800(v698, &v115);
      sub_1E5DCC0CA20((__int64)v392, (__int64)"meta");
      sub_1E5DCC0CA20((__int64)v393, (__int64)"global");
      sub_1E5DCC0CA20((__int64)v394, (__int64)"isolate");
      sub_1E5DCC0CA20((__int64)v395, (__int64)"getpool");
      sub_1E5DCC0CA20((__int64)v396, (__int64)"hook");
      sub_1E5DCC0CA20((__int64)v397, (__int64)"listener");
      sub_1E5DCC0CA20((__int64)v398, (__int64)"blocker");
      sub_1E5DCC0CA20((__int64)v399, (__int64)"override");
      sub_1E5DCC0CA20((__int64)v400, (__int64)"net");
      sub_1E5DCC0CA20((__int64)v401, (__int64)&unk_1E5DD263F58);
      sub_1E5DCC0CA20((__int64)v402, (__int64)"nvar");
      v115 = (__int64 *)v392;
      v116 = (unsigned __int64 *)v403;
      v85 = (__int64 *)sub_1E5DCC7E590(v200, (__int64 *)&v115);
      v86 = sub_1E5DCE49E30(v716, v85, v84);
      sub_1E5DCE654E0(v780, "linker", v86);
      sub_1E5DCC0CA20((__int64)v624, (__int64)"create_checkbox");
      sub_1E5DCC0CA20((__int64)v625, (__int64)"create_button");
      sub_1E5DCC0CA20((__int64)v626, (__int64)"create_hotkey");
      sub_1E5DCC0CA20((__int64)v627, (__int64)"create_colorpicker");
      sub_1E5DCC0CA20((__int64)v628, (__int64)"create_inputbox");
      sub_1E5DCC0CA20((__int64)v629, (__int64)"create_slider");
      sub_1E5DCC0CA20((__int64)v630, (__int64)"create_dropdown");
      sub_1E5DCC0CA20((__int64)v631, (__int64)"create_groupbox");
      sub_1E5DCC0CA20((__int64)v632, (__int64)"create_playerlist_text");
      sub_1E5DCC0CA20((__int64)v633, (__int64)"create_playerlist_button");
      sub_1E5DCC0CA20((__int64)v634, (__int64)"clear_elements");
      sub_1E5DCC0CA20((__int64)v635, (__int64)"update");
      sub_1E5DCC0CA20((__int64)v636, (__int64)"remove");
      sub_1E5DCC0CA20((__int64)v637, (__int64)"update_groupbox");
      sub_1E5DCC0CA20((__int64)v638, (__int64)"remove_groupbox");
      sub_1E5DCC0CA20((__int64)v639, (__int64)"menu_open");
      sub_1E5DCC0CA20((__int64)v640, (__int64)"console_open");
      sub_1E5DCC0CA20((__int64)v641, (__int64)"notify");
      sub_1E5DCC0CA20((__int64)v642, (__int64)"is_keybind_active");
      sub_1E5DCC0CA20((__int64)v643, (__int64)"window_register");
      sub_1E5DCC0CA20((__int64)v644, (__int64)"window_bind_draw");
      sub_1E5DCC0CA20((__int64)v645, (__int64)"window_remove");
      sub_1E5DCC0CA20((__int64)v646, (__int64)"window_exists");
      sub_1E5DCC0CA20((__int64)v647, (__int64)"window_set_visible");
      sub_1E5DCC0CA20((__int64)v648, (__int64)"window_set_open");
      sub_1E5DCC0CA20((__int64)v649, (__int64)"window_get_open");
      sub_1E5DCC0CA20((__int64)v650, (__int64)"window_set_options");
      sub_1E5DCC0CA20((__int64)v651, (__int64)"window_set_style");
      sub_1E5DCC0CA20((__int64)v652, (__int64)"window_clear_style");
      sub_1E5DCC0CA20((__int64)v653, (__int64)"window_set_color");
      sub_1E5DCC0CA20((__int64)v654, (__int64)"window_clear_colors");
      sub_1E5DCC0CA20((__int64)v655, (__int64)"window_clear_all");
      sub_1E5DCC0CA20((__int64)v656, (__int64)"text");
      sub_1E5DCC0CA20((__int64)v657, (__int64)"text_colored");
      sub_1E5DCC0CA20((__int64)v658, (__int64)"button");
      sub_1E5DCC0CA20((__int64)v659, (__int64)"checkbox");
      sub_1E5DCC0CA20((__int64)v660, (__int64)"toggle");
      sub_1E5DCC0CA20((__int64)v661, (__int64)"hotkey");
      sub_1E5DCC0CA20((__int64)v662, (__int64)"hotkey_inline");
      sub_1E5DCC0CA20((__int64)v663, (__int64)"slider_float");
      sub_1E5DCC0CA20((__int64)v664, (__int64)"slider_int");
      sub_1E5DCC0CA20((__int64)v665, (__int64)"input_text");
      sub_1E5DCC0CA20((__int64)v666, (__int64)"combo");
      sub_1E5DCC0CA20((__int64)v667, (__int64)"combo_simple");
      sub_1E5DCC0CA20((__int64)v668, (__int64)"tabs");
      sub_1E5DCC0CA20((__int64)v669, (__int64)"color_edit4");
      sub_1E5DCC0CA20((__int64)v670, (__int64)"color_picker");
      sub_1E5DCC0CA20((__int64)v671, (__int64)"color_picker_inline");
      sub_1E5DCC0CA20((__int64)v672, (__int64)"tooltip");
      sub_1E5DCC0CA20((__int64)v673, (__int64)"help_marker_inline");
      sub_1E5DCC0CA20((__int64)v674, (__int64)"separator");
      sub_1E5DCC0CA20((__int64)v675, (__int64)"spacing");
      sub_1E5DCC0CA20((__int64)v676, (__int64)"same_line");
      sub_1E5DCC0CA20((__int64)v677, (__int64)"begin_group");
      sub_1E5DCC0CA20((__int64)v678, (__int64)"end_group");
      sub_1E5DCC0CA20((__int64)v679, (__int64)"begin_child");
      sub_1E5DCC0CA20((__int64)v680, (__int64)"end_child");
      sub_1E5DCC0CA20((__int64)v681, (__int64)"push_color");
      sub_1E5DCC0CA20((__int64)v682, (__int64)"pop_color");
      sub_1E5DCC0CA20((__int64)v683, (__int64)"push_style_var");
      sub_1E5DCC0CA20((__int64)v684, (__int64)"pop_style_var");
      sub_1E5DCC0CA20((__int64)v685, (__int64)"draw_line");
      sub_1E5DCC0CA20((__int64)v686, (__int64)"draw_rect");
      sub_1E5DCC0CA20((__int64)v687, (__int64)"draw_rect_filled");
      sub_1E5DCC0CA20((__int64)v688, (__int64)"draw_circle");
      sub_1E5DCC0CA20((__int64)v689, (__int64)"draw_circle_filled");
      sub_1E5DCC0CA20((__int64)v690, (__int64)"draw_text");
      sub_1E5DCC0CA20((__int64)v691, (__int64)"get_cursor_pos");
      sub_1E5DCC0CA20((__int64)v692, (__int64)"set_cursor_pos");
      sub_1E5DCC0CA20((__int64)v693, (__int64)"get_window_size");
      v115 = (__int64 *)v624;
      v116 = (unsigned __int64 *)v694;
      v87 = (__int64 *)sub_1E5DCC7E590(v201, (__int64 *)&v115);
      v88 = sub_1E5DCE49AF0(v717, v87);
      sub_1E5DCE654E0(v781, "ui", v88);
      sub_1E5DCC0CA20((__int64)v321, (__int64)"get");
      sub_1E5DCC0CA20((__int64)v322, (__int64)"set");
      sub_1E5DCC0CA20((__int64)v323, (__int64)"load");
      sub_1E5DCC0CA20((__int64)v324, (__int64)"save");
      sub_1E5DCC0CA20((__int64)v325, (__int64)"list");
      sub_1E5DCC0CA20((__int64)v326, (__int64)"directory");
      sub_1E5DCC0CA20((__int64)v327, (__int64)"type");
      v115 = (__int64 *)v321;
      v116 = (unsigned __int64 *)v328;
      v89 = (__int64 *)sub_1E5DCC7E590(v202, (__int64 *)&v115);
      v90 = sub_1E5DCE49AF0(v718, v89);
      sub_1E5DCE654E0(v782, "config", v90);
      sub_1E5DCC0CA20((__int64)v343, (__int64)"add_friend");
      sub_1E5DCC0CA20((__int64)v344, (__int64)"remove_friend");
      sub_1E5DCC0CA20((__int64)v345, (__int64)"is_friend");
      sub_1E5DCC0CA20((__int64)v346, (__int64)"add_priority");
      sub_1E5DCC0CA20((__int64)v347, (__int64)"remove_priority");
      sub_1E5DCC0CA20((__int64)v348, (__int64)"is_priority");
      sub_1E5DCC0CA20((__int64)v349, (__int64)"get_secret_username");
      sub_1E5DCC0CA20((__int64)v350, (__int64)"is_secret_user");
      v115 = (__int64 *)v343;
      v116 = (unsigned __int64 *)v351;
      v91 = (__int64 *)sub_1E5DCC7E590(v203, (__int64 *)&v115);
      v92 = sub_1E5DCE49AF0(v729, v91);
      sub_1E5DCE654E0(v783, "playerlist", v92);
      sub_1E5DCC0CA20((__int64)v375, (__int64)"invite_friend");
      sub_1E5DCC0CA20((__int64)v376, (__int64)"set_presence");
      sub_1E5DCC0CA20((__int64)v377, (__int64)"award_achievement");
      sub_1E5DCC0CA20((__int64)v378, (__int64)"set_name");
      sub_1E5DCC0CA20((__int64)v379, (__int64)"get_name");
      sub_1E5DCC0CA20((__int64)v380, (__int64)"get_id64");
      sub_1E5DCC0CA20((__int64)v381, (__int64)"get_id3");
      sub_1E5DCC0CA20((__int64)v382, (__int64)"get_id");
      v115 = (__int64 *)v375;
      v116 = (unsigned __int64 *)v383;
      v93 = (__int64 *)sub_1E5DCC7E590(v204, (__int64 *)&v115);
      v94 = sub_1E5DCE49AF0(v720, v93);
      sub_1E5DCE654E0(v784, "steam", v94);
      sub_1E5DCC0CA20((__int64)v403, (__int64)"choked");
      sub_1E5DCC0CA20((__int64)v404, (__int64)"bsendpacket");
      sub_1E5DCC0CA20((__int64)v405, (__int64)"setcvar");
      sub_1E5DCC0CA20((__int64)v406, (__int64)"stringcmd");
      sub_1E5DCC0CA20((__int64)v407, (__int64)"disconnect");
      sub_1E5DCC0CA20((__int64)v408, (__int64)"block");
      sub_1E5DCC0CA20((__int64)v409, (__int64)"unblock");
      sub_1E5DCC0CA20((__int64)v410, (__int64)"get_latency");
      sub_1E5DCC0CA20((__int64)v411, (__int64)"server_time");
      sub_1E5DCC0CA20((__int64)v412, (__int64)"packet");
      sub_1E5DCC0CA20((__int64)v413, (__int64)"header_bits");
      sub_1E5DCC0CA20((__int64)v414, (__int64)"msg");
      v115 = (__int64 *)v403;
      v116 = (unsigned __int64 *)v415;
      v95 = (__int64 *)sub_1E5DCC7E590(v205, (__int64 *)&v115);
      v96 = sub_1E5DCE49AF0(v721, v95);
      sub_1E5DCE654E0(v785, "net", v96);
      sub_1E5DCE656F0(v579, "listener");
      v115 = (__int64 *)v579;
      v116 = (unsigned __int64 *)&v580;
      v97 = sub_1E5DCE65800(v697, &v115);
      sub_1E5DCC0CA20((__int64)v545, (__int64)"get_waypoints");
      sub_1E5DCC0CA20((__int64)v546, (__int64)"get_nodes");
      sub_1E5DCC0CA20((__int64)v547, (__int64)"get_current_step_index");
      sub_1E5DCC0CA20((__int64)v548, (__int64)"signal");
      sub_1E5DCC0CA20((__int64)v549, (__int64)"jump_to_step");
      sub_1E5DCC0CA20((__int64)v550, (__int64)"get_crosshair_trace_end");
      sub_1E5DCC0CA20((__int64)v551, (__int64)"get_current_position");
      sub_1E5DCC0CA20((__int64)v552, (__int64)"get_current_view_angles");
      sub_1E5DCC0CA20((__int64)v553, (__int64)"get_routine");
      sub_1E5DCC0CA20((__int64)v554, (__int64)"set_routine");
      sub_1E5DCC0CA20((__int64)v555, (__int64)"add_event");
      sub_1E5DCC0CA20((__int64)v556, (__int64)"clear_routine");
      sub_1E5DCC0CA20((__int64)v557, (__int64)"start_routine");
      sub_1E5DCC0CA20((__int64)v558, (__int64)"stop_routine");
      sub_1E5DCC0CA20((__int64)v559, (__int64)"is_routine_running");
      sub_1E5DCC0CA20((__int64)v560, (__int64)"start_pathfinder");
      sub_1E5DCC0CA20((__int64)v561, (__int64)"stop_pathfinder");
      sub_1E5DCC0CA20((__int64)v562, (__int64)"is_pathfinder_active");
      sub_1E5DCC0CA20((__int64)v563, (__int64)"save_routine");
      sub_1E5DCC0CA20((__int64)v564, (__int64)"load_routine");
      sub_1E5DCC0CA20((__int64)v565, (__int64)"run_routine");
      sub_1E5DCC0CA20((__int64)v566, (__int64)"list_routines");
      sub_1E5DCC0CA20((__int64)v567, (__int64)"export_routine");
      sub_1E5DCC0CA20((__int64)v568, (__int64)"import_routine");
      sub_1E5DCC0CA20((__int64)v569, (__int64)"get_link_to_next");
      sub_1E5DCC0CA20((__int64)v570, (__int64)"set_link_to_next");
      sub_1E5DCC0CA20((__int64)v571, (__int64)"list_lua_files");
      sub_1E5DCC0CA20((__int64)v572, (__int64)"insert_event");
      sub_1E5DCC0CA20((__int64)v573, (__int64)"remove_event");
      sub_1E5DCC0CA20((__int64)v574, (__int64)"event_type");
      sub_1E5DCC0CA20((__int64)v575, (__int64)"buttons");
      sub_1E5DCC0CA20((__int64)v576, (__int64)"listener");
      sub_1E5DCC0CA20((__int64)v577, (__int64)"STUCK_COLLISION_BLOCKED");
      sub_1E5DCC0CA20((__int64)v578, (__int64)"STUCK_NO_PROGRESS");
      v115 = (__int64 *)v545;
      v116 = (unsigned __int64 *)v579;
      v98 = (__int64 *)sub_1E5DCC7E590(v206, (__int64 *)&v115);
      v99 = sub_1E5DCE49E30(v722, v98, v97);
      sub_1E5DCE654E0(v786, "automation", v99);
      sub_1E5DCE656F0(v585, "listener");
      v115 = (__int64 *)v585;
      v116 = (unsigned __int64 *)&v586;
      v100 = sub_1E5DCE65800(v696, &v115);
      sub_1E5DCC0CA20((__int64)v335, (__int64)"open");
      sub_1E5DCC0CA20((__int64)v336, (__int64)"close");
      sub_1E5DCC0CA20((__int64)v337, (__int64)"active");
      sub_1E5DCC0CA20((__int64)v338, (__int64)"title");
      sub_1E5DCC0CA20((__int64)v339, (__int64)"message");
      sub_1E5DCC0CA20((__int64)v340, (__int64)"add");
      sub_1E5DCC0CA20((__int64)v341, (__int64)"remove");
      sub_1E5DCC0CA20((__int64)v342, (__int64)"listener");
      v115 = (__int64 *)v335;
      v116 = (unsigned __int64 *)v343;
      v101 = (__int64 *)sub_1E5DCC7E590(v207, (__int64 *)&v115);
      v102 = sub_1E5DCE49E30(v723, v101, v100);
      sub_1E5DCE654E0(v787, "ec", v102);
      sub_1E5DCC0CA20((__int64)v285, (__int64)"log");
      sub_1E5DCC0CA20((__int64)v286, (__int64)"add_command");
      sub_1E5DCC0CA20((__int64)v287, (__int64)"execute_command");
      sub_1E5DCC0CA20((__int64)v288, (__int64)"get_command_list");
      sub_1E5DCC0CA20((__int64)v289, (__int64)"remove_command");
      v115 = (__int64 *)v285;
      v116 = (unsigned __int64 *)v290;
      v103 = (__int64 *)sub_1E5DCC7E590(v208, (__int64 *)&v115);
      v104 = sub_1E5DCE49AF0(v724, v103);
      sub_1E5DCE654E0(v788, "console", v104);
      sub_1E5DCC0CA20((__int64)v499, (__int64)"get_username");
      sub_1E5DCC0CA20((__int64)v500, (__int64)"in_screenshot");
      sub_1E5DCC0CA20((__int64)v501, (__int64)"get_freecam_angles");
      sub_1E5DCC0CA20((__int64)v502, (__int64)"get_freecam_pos");
      sub_1E5DCC0CA20((__int64)v503, (__int64)"get_spectating");
      sub_1E5DCC0CA20((__int64)v504, (__int64)"start_spectating");
      sub_1E5DCC0CA20((__int64)v505, (__int64)"sendmouse");
      sub_1E5DCC0CA20((__int64)v506, (__int64)"sendkey");
      sub_1E5DCC0CA20((__int64)v507, (__int64)"get_aimbot_target");
      sub_1E5DCC0CA20((__int64)v508, (__int64)"setcvar");
      sub_1E5DCC0CA20((__int64)v509, (__int64)"get_address");
      sub_1E5DCC0CA20((__int64)v510, (__int64)"is_connected");
      sub_1E5DCC0CA20((__int64)v511, (__int64)"command");
      sub_1E5DCC0CA20((__int64)v512, (__int64)"set_commandnumber");
      sub_1E5DCC0CA20((__int64)v513, (__int64)"add_to_entity_list");
      sub_1E5DCC0CA20((__int64)v514, (__int64)"get_entity_list");
      sub_1E5DCC0CA20((__int64)v515, (__int64)"desync_time");
      sub_1E5DCC0CA20((__int64)v516, (__int64)"get_random_source");
      sub_1E5DCC0CA20((__int64)v517, (__int64)"current_charge");
      v115 = (__int64 *)v499;
      v116 = (unsigned __int64 *)v518;
      v105 = (__int64 *)sub_1E5DCC7E590(v209, (__int64 *)&v115);
      v106 = sub_1E5DCE49AF0(v725, v105);
      sub_1E5DCE654E0(v789, "misc", v106);
      sub_1E5DCC0CA20((__int64)v383, (__int64)"sync");
      sub_1E5DCC0CA20((__int64)v384, (__int64)"async");
      sub_1E5DCC0CA20((__int64)v385, (__int64)"restore");
      sub_1E5DCC0CA20((__int64)v386, (__int64)"original");
      sub_1E5DCC0CA20((__int64)v387, (__int64)"is");
      sub_1E5DCC0CA20((__int64)v388, (__int64)"inside");
      sub_1E5DCC0CA20((__int64)v389, (__int64)"active");
      sub_1E5DCC0CA20((__int64)v390, (__int64)"enable");
      sub_1E5DCC0CA20((__int64)v391, (__int64)"disable");
      v115 = (__int64 *)v383;
      v116 = (unsigned __int64 *)v392;
      v107 = (__int64 *)sub_1E5DCC7E590(v210, (__int64 *)&v115);
      v108 = sub_1E5DCE49AF0(v726, v107);
      sub_1E5DCE654E0(v583, "hook", v108);
      v115 = (__int64 *)v583;
      v116 = (unsigned __int64 *)&v584;
      v109 = sub_1E5DCE65800(v694, &v115);
      sub_1E5DCC0CA20((__int64)v587, (__int64)"getregistry");
      sub_1E5DCC0CA20((__int64)v588, (__int64)"registry");
      sub_1E5DCC0CA20((__int64)v589, (__int64)"global");
      sub_1E5DCC0CA20((__int64)v590, (__int64)"env");
      sub_1E5DCC0CA20((__int64)v591, (__int64)"dump");
      sub_1E5DCC0CA20((__int64)v592, (__int64)"newcclosure");
      sub_1E5DCC0CA20((__int64)v593, (__int64)"hook");
      sub_1E5DCC0CA20((__int64)v594, (__int64)"clone");
      sub_1E5DCC0CA20((__int64)v595, (__int64)"replace");
      sub_1E5DCC0CA20((__int64)v596, (__int64)"topointer");
      sub_1E5DCC0CA20((__int64)v597, (__int64)"frompointer");
      sub_1E5DCC0CA20((__int64)v598, (__int64)"getconstant");
      sub_1E5DCC0CA20((__int64)v599, (__int64)"getconstants");
      sub_1E5DCC0CA20((__int64)v600, (__int64)"setconstant");
      sub_1E5DCC0CA20((__int64)v601, (__int64)"toproto");
      sub_1E5DCC0CA20((__int64)v602, (__int64)"fromproto");
      sub_1E5DCC0CA20((__int64)v603, (__int64)"getprotos");
      sub_1E5DCC0CA20((__int64)v604, (__int64)"tosignature");
      sub_1E5DCC0CA20((__int64)v605, (__int64)"fromsignature");
      sub_1E5DCC0CA20((__int64)v606, (__int64)"tscan");
      sub_1E5DCC0CA20((__int64)v607, (__int64)"tresolve");
      sub_1E5DCC0CA20((__int64)v608, (__int64)"iscfunction");
      sub_1E5DCC0CA20((__int64)v609, (__int64)"islfunction");
      sub_1E5DCC0CA20((__int64)v610, (__int64)"setbuiltin");
      sub_1E5DCC0CA20((__int64)v611, (__int64)"getbuiltin");
      sub_1E5DCC0CA20((__int64)v612, (__int64)"getlocal");
      sub_1E5DCC0CA20((__int64)v613, (__int64)"setlocal");
      sub_1E5DCC0CA20((__int64)v614, (__int64)"getupvalue");
      sub_1E5DCC0CA20((__int64)v615, (__int64)"setupvalue");
      sub_1E5DCC0CA20((__int64)v616, (__int64)"getupvalues");
      sub_1E5DCC0CA20((__int64)v617, (__int64)"getstack");
      sub_1E5DCC0CA20((__int64)v618, (__int64)"setstack");
      sub_1E5DCC0CA20((__int64)v619, (__int64)"getcallstack");
      sub_1E5DCC0CA20((__int64)v620, (__int64)"validlevel");
      sub_1E5DCC0CA20((__int64)v621, (__int64)"typestack");
      sub_1E5DCC0CA20((__int64)v622, (__int64)"getgc");
      sub_1E5DCC0CA20((__int64)v623, (__int64)"getbase");
      v115 = (__int64 *)v587;
      v116 = (unsigned __int64 *)v624;
      v110 = (__int64 *)sub_1E5DCC7E590(v211, (__int64 *)&v115);
      v111 = sub_1E5DCE49E30(v727, v110, v109);
      sub_1E5DCE654E0(v790, "debug", v111);
      v115 = &v764;
      v116 = (unsigned __int64 *)v791;
      v112 = sub_1E5DCE65800(v695, &v115);
      sub_1E5DCC0CA20((__int64)v518, (__int64)"reflection");
      sub_1E5DCC0CA20((__int64)v519, (__int64)"signal");
      sub_1E5DCC0CA20((__int64)v520, (__int64)"listener");
      sub_1E5DCC0CA20((__int64)v521, (__int64)"base");
      sub_1E5DCC0CA20((__int64)v522, (__int64)"coroutine");
      sub_1E5DCC0CA20((__int64)v523, (__int64)"string");
      sub_1E5DCC0CA20((__int64)v524, (__int64)"debug");
      sub_1E5DCC0CA20((__int64)v525, (__int64)&dword_1E5DD26BC80);
      sub_1E5DCC0CA20((__int64)v526, (__int64)"math");
      sub_1E5DCC0CA20((__int64)v527, (__int64)"bit");
      sub_1E5DCC0CA20((__int64)v528, (__int64)"os");
      sub_1E5DCC0CA20((__int64)v529, (__int64)"fs");
      sub_1E5DCC0CA20((__int64)v530, (__int64)"memory");
      sub_1E5DCC0CA20((__int64)v531, (__int64)"lxz");
      sub_1E5DCC0CA20((__int64)v532, (__int64)"iot");
      sub_1E5DCC0CA20((__int64)v533, (__int64)"paint");
      sub_1E5DCC0CA20((__int64)v534, (__int64)&dword_1E5DD26BC68);
      sub_1E5DCC0CA20((__int64)v535, (__int64)"linker");
      sub_1E5DCC0CA20((__int64)v536, (__int64)"ui");
      sub_1E5DCC0CA20((__int64)v537, (__int64)"config");
      sub_1E5DCC0CA20((__int64)v538, (__int64)"playerlist");
      sub_1E5DCC0CA20((__int64)v539, (__int64)"steam");
      sub_1E5DCC0CA20((__int64)v540, (__int64)"net");
      sub_1E5DCC0CA20((__int64)v541, (__int64)"automation");
      sub_1E5DCC0CA20((__int64)v542, (__int64)"ec");
      sub_1E5DCC0CA20((__int64)v543, (__int64)"console");
      sub_1E5DCC0CA20((__int64)v544, (__int64)"misc");
      v115 = (__int64 *)v518;
      v116 = (unsigned __int64 *)v545;
      v113 = (__int64 *)sub_1E5DCC7E590(v212, (__int64 *)&v115);
      sub_1E5DCE49E30(qword_1E5DD76E8F0, v113, v112);
      sub_1E5DD09C2C4(v518, 32, 27, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C2C4(&v764, 120, 20, sub_1E5DCE51690, v115, v116);
      sub_1E5DCE49C60((__int64)v727);
      sub_1E5DD09C2C4(v587, 32, 37, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C2C4(v583, 120, 1, sub_1E5DCE51690, v115, v116);
      sub_1E5DCE49C60((__int64)v726);
      sub_1E5DD09C2C4(v383, 32, 9, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v725);
      sub_1E5DD09C2C4(v499, 32, 19, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v724);
      sub_1E5DD09C2C4(v285, 32, 5, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v723);
      sub_1E5DD09C2C4(v335, 32, 8, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C2C4(v585, 120, 1, sub_1E5DCE51690, v115, v116);
      sub_1E5DCE49C60((__int64)v722);
      sub_1E5DD09C2C4(v545, 32, 34, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C2C4(v579, 120, 1, sub_1E5DCE51690, v115, v116);
      sub_1E5DCE49C60((__int64)v721);
      sub_1E5DD09C2C4(v403, 32, 12, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v720);
      sub_1E5DD09C2C4(v375, 32, 8, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v729);
      sub_1E5DD09C2C4(v343, 32, 8, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v718);
      sub_1E5DD09C2C4(v321, 32, 7, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v717);
      sub_1E5DD09C2C4(v624, 32, 70, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v716);
      sub_1E5DD09C2C4(v392, 32, 11, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C2C4(v797, 120, 7, sub_1E5DCE51690, v115, v116);
      sub_1E5DCE49C60((__int64)v715);
      sub_1E5DD09C2C4(v314, 32, 7, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v714);
      sub_1E5DD09C2C4(v351, 32, 8, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v738);
      sub_1E5DD09C2C4(v467, 32, 14, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v747);
      sub_1E5DD09C2C4(v359, 32, 8, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C2C4(v791, 120, 6, sub_1E5DCE51690, v115, v116);
      sub_1E5DCE49C60((__int64)v728);
      sub_1E5DD09C2C4(v263, 32, 3, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C2C4(v756, 120, 3, sub_1E5DCE51690, v115, v116);
      sub_1E5DCE49C60((__int64)v730);
      sub_1E5DD09C2C4(v290, 32, 6, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v731);
      sub_1E5DD09C2C4(v296, 32, 6, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v732);
      sub_1E5DD09C2C4(v302, 32, 6, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v733);
      sub_1E5DD09C2C4(v308, 32, 6, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v734);
      sub_1E5DD09C2C4(v230, 32, 2, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v735);
      sub_1E5DD09C2C4(v260, 32, 3, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v736);
      sub_1E5DD09C2C4(v266, 32, 4, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v737);
      sub_1E5DD09C2C4(v234, 32, 2, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v739);
      sub_1E5DD09C2C4(v481, 32, 18, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C2C4(v805, 120, 11, sub_1E5DCE51690, v115, v116);
      sub_1E5DCE49C60((__int64)v740);
      sub_1E5DD09C2C4(v232, 32, 2, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v741);
      sub_1E5DD09C2C4(v257, 32, 3, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v742);
      sub_1E5DD09C2C4(v367, 32, 8, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v743);
      sub_1E5DD09C2C4(v216, 32, 2, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v744);
      sub_1E5DD09C2C4(v218, 32, 2, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v745);
      sub_1E5DD09C2C4(v280, 32, 5, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v746);
      sub_1E5DD09C2C4(v220, 32, 2, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v748);
      sub_1E5DD09C2C4(v222, 32, 2, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v749);
      sub_1E5DD09C2C4(v275, 32, 5, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v750);
      sub_1E5DD09C2C4(v254, 32, 3, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v751);
      sub_1E5DD09C2C4(v224, 32, 2, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v752);
      sub_1E5DD09C2C4(v415, 32, 13, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C2C4(v581, 120, 1, sub_1E5DCE51690, v115, v116);
      sub_1E5DCE49C60((__int64)v753);
      sub_1E5DD09C2C4(v328, 32, 7, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v705);
      sub_1E5DD09C2C4(v226, 32, 2, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C2C4(v754, 120, 2, sub_1E5DCE51690, v115, v116);
      sub_1E5DCE49C60((__int64)v706);
      sub_1E5DD09C2C4(v270, 32, 5, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v707);
      sub_1E5DD09C2C4(&v117, 32, 5, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v708);
      sub_1E5DD09C2C4(v428, 32, 13, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C2C4(v760, 120, 3, sub_1E5DCE51690, v115, v116);
      sub_1E5DCE49C60((__int64)v709);
      sub_1E5DD09C2C4(v441, 32, 13, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v710);
      sub_1E5DD09C2C4(v454, 32, 13, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v711);
      sub_1E5DD09C2C4(v228, 32, 2, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v712);
      sub_1E5DD09C2C4(v236, 32, 16, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v713);
      sub_1E5DD09C2C4(v130, 32, 6, sub_1E5DCC06530, v115, v116);
      sub_1E5DCE49C60((__int64)v719);
      sub_1E5DD09C2C4(v143, 32, 10, sub_1E5DCC06530, v115, v116);
      sub_1E5DD09C278(sub_1E5DD18C110);
      sub_1E5DD09BDFC(&dword_1E5DD76EDC8);
    }
  }
  return qword_1E5DD76E8F0;
}

