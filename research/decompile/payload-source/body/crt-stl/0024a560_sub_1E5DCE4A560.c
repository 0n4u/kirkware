// RVA 0x24a560  size 3835 B  kind function
// class -
// symbol sub_1E5DCE4A560  category crt-stl
// body is Hex-Rays output, unmodified: 0024a560.c
// RVA 0x24A560  EA 0x1E5DCE4A560  size 3835
// name sub_1E5DCE4A560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DCE4A560()
{
  __int128 v1; // xmm0
  __int128 v2; // xmm0
  _QWORD v3[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v4; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  char v6[16]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v7; // [rsp+60h] [rbp-A0h]
  _OWORD v8[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v9; // [rsp+90h] [rbp-70h]
  __m128i v10; // [rsp+A0h] [rbp-60h]
  __int64 v11; // [rsp+B0h] [rbp-50h]
  __int64 v12; // [rsp+B8h] [rbp-48h]
  __m128i v13; // [rsp+C0h] [rbp-40h]
  _OWORD v14[3]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v15; // [rsp+100h] [rbp+0h]
  __int128 v16; // [rsp+110h] [rbp+10h] BYREF
  __m128i v17; // [rsp+120h] [rbp+20h]
  __int128 v18; // [rsp+130h] [rbp+30h]
  __m128i v19; // [rsp+140h] [rbp+40h]
  _OWORD v20[2]; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v21[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v22[2]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v23; // [rsp+1B0h] [rbp+B0h]
  __m128i v24; // [rsp+1C0h] [rbp+C0h]
  __int128 v25; // [rsp+1D0h] [rbp+D0h]
  __m128i v26; // [rsp+1E0h] [rbp+E0h]
  _OWORD v27[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _OWORD v28[2]; // [rsp+210h] [rbp+110h] BYREF
  _OWORD v29[2]; // [rsp+230h] [rbp+130h] BYREF
  _OWORD v30[2]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v31; // [rsp+270h] [rbp+170h]
  __int64 v32; // [rsp+278h] [rbp+178h]
  __m128i v33; // [rsp+280h] [rbp+180h]
  __int128 v34; // [rsp+290h] [rbp+190h]
  __m128i v35; // [rsp+2A0h] [rbp+1A0h]
  __int128 v36; // [rsp+2B0h] [rbp+1B0h]
  __m128i v37; // [rsp+2C0h] [rbp+1C0h]
  _OWORD v38[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _OWORD v39[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int128 v40; // [rsp+310h] [rbp+210h] BYREF
  __m128i v41; // [rsp+320h] [rbp+220h]
  __int128 v42; // [rsp+330h] [rbp+230h]
  __m128i v43; // [rsp+340h] [rbp+240h]
  __int128 v44; // [rsp+350h] [rbp+250h]
  __m128i v45; // [rsp+360h] [rbp+260h]
  _OWORD v46[2]; // [rsp+370h] [rbp+270h] BYREF
  _OWORD v47[2]; // [rsp+390h] [rbp+290h] BYREF
  _OWORD v48[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _OWORD v49[4]; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int128 v50; // [rsp+410h] [rbp+310h]
  __m128i v51; // [rsp+420h] [rbp+320h]
  _OWORD v52[2]; // [rsp+430h] [rbp+330h] BYREF
  _OWORD v53[2]; // [rsp+450h] [rbp+350h] BYREF
  __int128 v54; // [rsp+470h] [rbp+370h]
  __m128i v55; // [rsp+480h] [rbp+380h]
  _OWORD v56[2]; // [rsp+490h] [rbp+390h] BYREF
  _OWORD v57[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _BYTE v58[32]; // [rsp+4D0h] [rbp+3D0h] BYREF
  _BYTE v59[32]; // [rsp+4F0h] [rbp+3F0h] BYREF
  _BYTE v60[32]; // [rsp+510h] [rbp+410h] BYREF
  _BYTE v61[32]; // [rsp+530h] [rbp+430h] BYREF
  _BYTE v62[32]; // [rsp+550h] [rbp+450h] BYREF
  _BYTE v63[32]; // [rsp+570h] [rbp+470h] BYREF
  _BYTE v64[32]; // [rsp+590h] [rbp+490h] BYREF
  _BYTE v65[32]; // [rsp+5B0h] [rbp+4B0h] BYREF
  _BYTE v66[32]; // [rsp+5D0h] [rbp+4D0h] BYREF
  _BYTE v67[32]; // [rsp+5F0h] [rbp+4F0h] BYREF
  _BYTE v68[32]; // [rsp+610h] [rbp+510h] BYREF
  _BYTE v69[32]; // [rsp+630h] [rbp+530h] BYREF
  _BYTE v70[32]; // [rsp+650h] [rbp+550h] BYREF
  _BYTE v71[32]; // [rsp+670h] [rbp+570h] BYREF
  _BYTE v72[32]; // [rsp+690h] [rbp+590h] BYREF
  _BYTE v73[32]; // [rsp+6B0h] [rbp+5B0h] BYREF
  _BYTE v74[32]; // [rsp+6D0h] [rbp+5D0h] BYREF
  _BYTE v75[32]; // [rsp+6F0h] [rbp+5F0h] BYREF
  _BYTE v76[32]; // [rsp+710h] [rbp+610h] BYREF
  _BYTE v77[32]; // [rsp+730h] [rbp+630h] BYREF
  _BYTE v78[32]; // [rsp+750h] [rbp+650h] BYREF
  _BYTE v79[32]; // [rsp+770h] [rbp+670h] BYREF
  _BYTE v80[32]; // [rsp+790h] [rbp+690h] BYREF
  _BYTE v81[32]; // [rsp+7B0h] [rbp+6B0h] BYREF
  _BYTE v82[32]; // [rsp+7D0h] [rbp+6D0h] BYREF
  _BYTE v83[32]; // [rsp+7F0h] [rbp+6F0h] BYREF
  _BYTE v84[32]; // [rsp+810h] [rbp+710h] BYREF
  _BYTE v85[32]; // [rsp+830h] [rbp+730h] BYREF
  _BYTE v86[32]; // [rsp+850h] [rbp+750h] BYREF
  _BYTE v87[32]; // [rsp+870h] [rbp+770h] BYREF
  _BYTE v88[32]; // [rsp+890h] [rbp+790h] BYREF
  _BYTE v89[32]; // [rsp+8B0h] [rbp+7B0h] BYREF
  _BYTE v90[32]; // [rsp+8D0h] [rbp+7D0h] BYREF
  _BYTE v91[32]; // [rsp+8F0h] [rbp+7F0h] BYREF
  _BYTE v92[32]; // [rsp+910h] [rbp+810h] BYREF
  _BYTE v93[32]; // [rsp+930h] [rbp+830h] BYREF
  _BYTE v94[32]; // [rsp+950h] [rbp+850h] BYREF
  _BYTE v95[32]; // [rsp+970h] [rbp+870h] BYREF
  _BYTE v96[32]; // [rsp+990h] [rbp+890h] BYREF
  _BYTE v97[32]; // [rsp+9B0h] [rbp+8B0h] BYREF
  _BYTE v98[32]; // [rsp+9D0h] [rbp+8D0h] BYREF
  _BYTE v99[32]; // [rsp+9F0h] [rbp+8F0h] BYREF
  _BYTE v100[32]; // [rsp+A10h] [rbp+910h] BYREF
  _BYTE v101[32]; // [rsp+A30h] [rbp+930h] BYREF
  _BYTE v102[32]; // [rsp+A50h] [rbp+950h] BYREF
  _BYTE v103[32]; // [rsp+A70h] [rbp+970h] BYREF
  _BYTE v104[32]; // [rsp+A90h] [rbp+990h] BYREF
  _BYTE v105[32]; // [rsp+AB0h] [rbp+9B0h] BYREF
  _BYTE v106[32]; // [rsp+AD0h] [rbp+9D0h] BYREF
  _BYTE v107[32]; // [rsp+AF0h] [rbp+9F0h] BYREF
  _BYTE v108[32]; // [rsp+B10h] [rbp+A10h] BYREF
  _BYTE v109[32]; // [rsp+B30h] [rbp+A30h] BYREF
  _BYTE v110[32]; // [rsp+B50h] [rbp+A50h] BYREF
  _BYTE v111[32]; // [rsp+B70h] [rbp+A70h] BYREF
  _BYTE v112[32]; // [rsp+B90h] [rbp+A90h] BYREF
  _BYTE v113[32]; // [rsp+BB0h] [rbp+AB0h] BYREF
  _BYTE v114[32]; // [rsp+BD0h] [rbp+AD0h] BYREF
  _BYTE v115[32]; // [rsp+BF0h] [rbp+AF0h] BYREF
  _BYTE v116[32]; // [rsp+C10h] [rbp+B10h] BYREF
  _BYTE v117[32]; // [rsp+C30h] [rbp+B30h] BYREF
  _BYTE v118[32]; // [rsp+C50h] [rbp+B50h] BYREF
  _BYTE v119[32]; // [rsp+C70h] [rbp+B70h] BYREF
  _BYTE v120[32]; // [rsp+C90h] [rbp+B90h] BYREF
  _BYTE v121[32]; // [rsp+CB0h] [rbp+BB0h] BYREF
  _BYTE v122[32]; // [rsp+CD0h] [rbp+BD0h] BYREF
  _BYTE v123[32]; // [rsp+CF0h] [rbp+BF0h] BYREF
  _BYTE v124[32]; // [rsp+D10h] [rbp+C10h] BYREF
  _BYTE v125[32]; // [rsp+D30h] [rbp+C30h] BYREF
  _BYTE v126[32]; // [rsp+D50h] [rbp+C50h] BYREF
  _BYTE v127[32]; // [rsp+D70h] [rbp+C70h] BYREF
  _BYTE v128[32]; // [rsp+D90h] [rbp+C90h] BYREF
  _BYTE v129[32]; // [rsp+DB0h] [rbp+CB0h] BYREF
  _BYTE v130[32]; // [rsp+DD0h] [rbp+CD0h] BYREF
  _BYTE v131[32]; // [rsp+DF0h] [rbp+CF0h] BYREF
  _BYTE v132[32]; // [rsp+E10h] [rbp+D10h] BYREF
  _BYTE v133[32]; // [rsp+E30h] [rbp+D30h] BYREF
  _BYTE v134[32]; // [rsp+E50h] [rbp+D50h] BYREF
  _BYTE v135[32]; // [rsp+E70h] [rbp+D70h] BYREF
  _BYTE v136[32]; // [rsp+E90h] [rbp+D90h] BYREF
  _BYTE v137[32]; // [rsp+EB0h] [rbp+DB0h] BYREF
  _BYTE v138[32]; // [rsp+ED0h] [rbp+DD0h] BYREF
  _BYTE v139[32]; // [rsp+EF0h] [rbp+DF0h] BYREF
  _BYTE v140[32]; // [rsp+F10h] [rbp+E10h] BYREF
  _BYTE v141[32]; // [rsp+F30h] [rbp+E30h] BYREF
  _BYTE v142[32]; // [rsp+F50h] [rbp+E50h] BYREF
  _BYTE v143[32]; // [rsp+F70h] [rbp+E70h] BYREF
  _BYTE v144[32]; // [rsp+F90h] [rbp+E90h] BYREF
  _BYTE v145[32]; // [rsp+FB0h] [rbp+EB0h] BYREF
  _BYTE v146[32]; // [rsp+FD0h] [rbp+ED0h] BYREF
  _BYTE v147[32]; // [rsp+FF0h] [rbp+EF0h] BYREF
  _BYTE v148[32]; // [rsp+1010h] [rbp+F10h] BYREF
  _BYTE v149[32]; // [rsp+1030h] [rbp+F30h] BYREF
  _BYTE v150[32]; // [rsp+1050h] [rbp+F50h] BYREF
  _BYTE v151[32]; // [rsp+1070h] [rbp+F70h] BYREF
  _BYTE v152[32]; // [rsp+1090h] [rbp+F90h] BYREF
  _BYTE v153[32]; // [rsp+10B0h] [rbp+FB0h] BYREF
  _BYTE v154[32]; // [rsp+10D0h] [rbp+FD0h] BYREF
  _BYTE v155[32]; // [rsp+10F0h] [rbp+FF0h] BYREF
  _BYTE v156[32]; // [rsp+1110h] [rbp+1010h] BYREF
  _BYTE v157[32]; // [rsp+1130h] [rbp+1030h] BYREF
  __int128 v158; // [rsp+1150h] [rbp+1050h] BYREF

  if ( dword_1E5DD76ED34 <= *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 16LL) )
    return &unk_1E5DD76ECF0;
  sub_1E5DD09BE68(&dword_1E5DD76ED34);
  if ( dword_1E5DD76ED34 != -1 )
    return &unk_1E5DD76ECF0;
  v4 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  strcpy((char *)&v4, "assert");
  v7 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  strcpy(v6, "collectgarbage");
  v6[15] = 0;
  v8[0] = 0;
  v8[1] = si128;
  strcpy((char *)v8, "dofile");
  v9 = 0;
  v10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
  LODWORD(v9) = *(_DWORD *)"error";
  WORD2(v9) = (unsigned __int8)aError[4];
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  v11 = *(_QWORD *)"getmetatable";
  v12 = *(unsigned int *)"able";
  v1 = 0;
  v14[0] = 0;
  v14[1] = si128;
  strcpy((char *)v14, "ipairs");
  v15 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v14[2] = 0x656C696664616F6CuLL;
  v16 = 0;
  v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)&v16, "load");
  v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
  *(_QWORD *)&v1 = 0x6972747364616F6CLL;
  v18 = v1;
  WORD4(v18) = 26478;
  BYTE10(v18) = 0;
  v20[0] = 0;
  v20[1] = v17;
  strcpy((char *)v20, "next");
  v21[0] = 0;
  v21[1] = v10;
  strcpy((char *)v21, "pairs");
  v22[0] = 0;
  v22[1] = v10;
  strcpy((char *)v22, "pcall");
  v23 = 0;
  v24 = v10;
  LODWORD(v23) = *(_DWORD *)"print";
  WORD2(v23) = (unsigned __int8)aPrint[4];
  v26 = v15;
  v25 = 0x6C61757165776172uLL;
  v27[0] = 0;
  v27[1] = si128;
  strcpy((char *)v27, "rawlen");
  v28[0] = 0;
  v28[1] = si128;
  strcpy((char *)v28, "rawget");
  v29[0] = 0;
  v29[1] = si128;
  strcpy((char *)v29, "rawset");
  v30[0] = 0;
  v30[1] = si128;
  strcpy((char *)v30, "select");
  v33 = v13;
  v31 = *(_QWORD *)"setmetatable";
  v32 = *(unsigned int *)"able";
  v2 = 0;
  v35 = v15;
  v34 = 0x7265626D756E6F74uLL;
  v37 = v15;
  v36 = 0x676E697274736F74uLL;
  v38[0] = 0;
  v38[1] = v17;
  strcpy((char *)v38, "type");
  v39[0] = 0;
  v39[1] = si128;
  strcpy((char *)v39, "xpcall");
  v40 = 0;
  v41 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838B0);
  strcpy((char *)&v40, "_G");
  v43 = v15;
  v42 = 0x4E4F49535245565FuLL;
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  *(_QWORD *)&v2 = *(_QWORD *)"coroutine";
  v44 = v2;
  WORD4(v44) = (unsigned __int8)aCoroutine[8];
  v46[0] = 0;
  v46[1] = v10;
  strcpy((char *)v46, "table");
  v47[0] = 0;
  v47[1] = si128;
  strcpy((char *)v47, "string");
  v48[0] = 0;
  v48[1] = v17;
  strcpy((char *)v48, "utf8");
  v49[0] = 0;
  v49[1] = v17;
  strcpy((char *)v49, "math");
  v49[3] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
  v49[2] = 0x6567616B636170uLL;
  v50 = 0;
  v51 = v10;
  LODWORD(v50) = *(_DWORD *)"debug";
  WORD2(v50) = (unsigned __int8)aDebug[4];
  v52[0] = 0;
  v52[1] = v41;
  strcpy((char *)v52, "io");
  v53[0] = 0;
  v53[1] = v41;
  strcpy((char *)v53, "os");
  v54 = 0;
  v55 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v54) = *(_WORD *)"bit";
  WORD1(v54) = (unsigned __int8)aBit[2];
  v56[0] = 0;
  v56[1] = si128;
  strcpy((char *)v56, "Vector");
  v57[0] = 0;
  v57[1] = v10;
  strcpy((char *)v57, "Angle");
  sub_1E5DCC0CA20((__int64)v58, (__int64)"Color");
  sub_1E5DCC0CA20((__int64)v59, (__int64)"LocalPlayer");
  sub_1E5DCC0CA20((__int64)v60, (__int64)&dword_1E5DD24781C);
  sub_1E5DCC0CA20((__int64)v61, (__int64)"IsValid");
  sub_1E5DCC0CA20((__int64)v62, (__int64)"CurTime");
  sub_1E5DCC0CA20((__int64)v63, (__int64)"FrameTime");
  sub_1E5DCC0CA20((__int64)v64, (__int64)"RealTime");
  sub_1E5DCC0CA20((__int64)v65, (__int64)"SysTime");
  sub_1E5DCC0CA20((__int64)v66, (__int64)"UnPredictedCurTime");
  sub_1E5DCC0CA20((__int64)v67, (__int64)"TickInterval");
  sub_1E5DCC0CA20((__int64)v68, (__int64)"ScrW");
  sub_1E5DCC0CA20((__int64)v69, (__int64)"ScrH");
  sub_1E5DCC0CA20((__int64)v70, (__int64)"EyePos");
  sub_1E5DCC0CA20((__int64)v71, (__int64)"EyeAngles");
  sub_1E5DCC0CA20((__int64)v72, (__int64)"EyeVector");
  sub_1E5DCC0CA20((__int64)v73, (__int64)"GetHostName");
  sub_1E5DCC0CA20((__int64)v74, (__int64)"GetGlobalState");
  sub_1E5DCC0CA20((__int64)v75, (__int64)"CreateMaterial");
  sub_1E5DCC0CA20((__int64)v76, (__int64)"CreateClientConVar");
  sub_1E5DCC0CA20((__int64)v77, (__int64)"Material");
  sub_1E5DCC0CA20((__int64)v78, (__int64)"Model");
  sub_1E5DCC0CA20((__int64)v79, (__int64)"TypeID");
  sub_1E5DCC0CA20((__int64)v80, (__int64)"FindMetaTable");
  sub_1E5DCC0CA20((__int64)v81, (__int64)"CompileString");
  sub_1E5DCC0CA20((__int64)v82, (__int64)"achievements");
  sub_1E5DCC0CA20((__int64)v83, (__int64)"ai");
  sub_1E5DCC0CA20((__int64)v84, (__int64)"baseclass");
  sub_1E5DCC0CA20((__int64)v85, (__int64)"cam");
  sub_1E5DCC0CA20((__int64)v86, (__int64)"chat");
  sub_1E5DCC0CA20((__int64)v87, (__int64)"cleanup");
  sub_1E5DCC0CA20((__int64)v88, (__int64)"concommand");
  sub_1E5DCC0CA20((__int64)v89, (__int64)"constraint");
  sub_1E5DCC0CA20((__int64)v90, (__int64)"construct");
  sub_1E5DCC0CA20((__int64)v91, (__int64)"controlpanel");
  sub_1E5DCC0CA20((__int64)v92, (__int64)"cookie");
  sub_1E5DCC0CA20((__int64)v93, (__int64)"cvars");
  sub_1E5DCC0CA20((__int64)v94, (__int64)"debugoverlay");
  sub_1E5DCC0CA20((__int64)v95, (__int64)"derma");
  sub_1E5DCC0CA20((__int64)v96, (__int64)"dragndrop");
  sub_1E5DCC0CA20((__int64)v97, (__int64)"draw");
  sub_1E5DCC0CA20((__int64)v98, (__int64)"drive");
  sub_1E5DCC0CA20((__int64)v99, (__int64)"duplicator");
  sub_1E5DCC0CA20((__int64)v100, (__int64)"effects");
  sub_1E5DCC0CA20((__int64)v101, (__int64)"engine");
  sub_1E5DCC0CA20((__int64)v102, (__int64)"ents");
  sub_1E5DCC0CA20((__int64)v103, (__int64)"file");
  sub_1E5DCC0CA20((__int64)v104, (__int64)"frame_blend");
  sub_1E5DCC0CA20((__int64)v105, (__int64)"game");
  sub_1E5DCC0CA20((__int64)v106, (__int64)"gameevent");
  sub_1E5DCC0CA20((__int64)v107, (__int64)"gamemode");
  sub_1E5DCC0CA20((__int64)v108, (__int64)"gmod");
  sub_1E5DCC0CA20((__int64)v109, (__int64)"gmsave");
  sub_1E5DCC0CA20((__int64)v110, (__int64)"gui");
  sub_1E5DCC0CA20((__int64)v111, (__int64)"GWEN");
  sub_1E5DCC0CA20((__int64)v112, (__int64)"halo");
  sub_1E5DCC0CA20((__int64)v113, (__int64)"hammer");
  sub_1E5DCC0CA20((__int64)v114, (__int64)"hook");
  sub_1E5DCC0CA20((__int64)v115, (__int64)"http");
  sub_1E5DCC0CA20((__int64)v116, (__int64)"input");
  sub_1E5DCC0CA20((__int64)v117, (__int64)"jit");
  sub_1E5DCC0CA20((__int64)v118, (__int64)"killicon");
  sub_1E5DCC0CA20((__int64)v119, (__int64)"language");
  sub_1E5DCC0CA20((__int64)v120, (__int64)"list");
  sub_1E5DCC0CA20((__int64)v121, (__int64)"markup");
  sub_1E5DCC0CA20((__int64)v122, (__int64)"matproxy");
  sub_1E5DCC0CA20((__int64)v123, (__int64)"menu");
  sub_1E5DCC0CA20((__int64)v124, (__int64)"menubar");
  sub_1E5DCC0CA20((__int64)v125, (__int64)"mesh");
  sub_1E5DCC0CA20((__int64)v126, (__int64)"motionsensor");
  sub_1E5DCC0CA20((__int64)v127, (__int64)"navmesh");
  sub_1E5DCC0CA20((__int64)v128, (__int64)"net");
  sub_1E5DCC0CA20((__int64)v129, (__int64)"notification");
  sub_1E5DCC0CA20((__int64)v130, (__int64)"numpad");
  sub_1E5DCC0CA20((__int64)v131, (__int64)"permissions");
  sub_1E5DCC0CA20((__int64)v132, (__int64)"physenv");
  sub_1E5DCC0CA20((__int64)v133, (__int64)"player");
  sub_1E5DCC0CA20((__int64)v134, (__int64)"player_manager");
  sub_1E5DCC0CA20((__int64)v135, (__int64)"presets");
  sub_1E5DCC0CA20((__int64)v136, (__int64)"properties");
  sub_1E5DCC0CA20((__int64)v137, (__int64)"render");
  sub_1E5DCC0CA20((__int64)v138, (__int64)"resource");
  sub_1E5DCC0CA20((__int64)v139, (__int64)"saverestore");
  sub_1E5DCC0CA20((__int64)v140, (__int64)"scripted_ents");
  sub_1E5DCC0CA20((__int64)v141, (__int64)"search");
  sub_1E5DCC0CA20((__int64)v142, (__int64)"serverlist");
  sub_1E5DCC0CA20((__int64)v143, (__int64)"sound");
  sub_1E5DCC0CA20((__int64)v144, (__int64)"spawnmenu");
  sub_1E5DCC0CA20((__int64)v145, (__int64)"sql");
  sub_1E5DCC0CA20((__int64)v146, (__int64)&qword_1E5DD26C7F8);
  sub_1E5DCC0CA20((__int64)v147, (__int64)"surface");
  sub_1E5DCC0CA20((__int64)v148, (__int64)"system");
  sub_1E5DCC0CA20((__int64)v149, (__int64)"team");
  sub_1E5DCC0CA20((__int64)v150, (__int64)"timer");
  sub_1E5DCC0CA20((__int64)v151, (__int64)"undo");
  sub_1E5DCC0CA20((__int64)v152, (__int64)"util");
  sub_1E5DCC0CA20((__int64)v153, (__int64)"vgui");
  sub_1E5DCC0CA20((__int64)v154, (__int64)"video");
  sub_1E5DCC0CA20((__int64)v155, (__int64)"weapons");
  sub_1E5DCC0CA20((__int64)v156, (__int64)"widgets");
  sub_1E5DCC0CA20((__int64)v157, (__int64)"secret");
  v3[0] = &v4;
  v3[1] = &v158;
  sub_1E5DCC85260((__int64)&unk_1E5DD76ECF0, v3);
  sub_1E5DD09C2C4(&v4, 32, 137, std::string::_string);
  sub_1E5DD09C278(sub_1E5DD18C0B0);
  sub_1E5DD09BDFC(&dword_1E5DD76ED34);
  return &unk_1E5DD76ECF0;
}

