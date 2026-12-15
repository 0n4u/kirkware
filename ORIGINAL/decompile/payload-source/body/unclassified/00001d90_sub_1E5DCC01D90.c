// RVA 0x1d90  size 1382 B  kind function
// class -
// symbol sub_1E5DCC01D90  category unclassified
// body is Hex-Rays output, unmodified: 00001d90.c
// RVA 0x1D90  EA 0x1E5DCC01D90  size 1382
// name sub_1E5DCC01D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC01D90()
{
  __int64 v0; // rbx
  __int64 v1; // rbx
  __int64 v2; // rdi
  const char **v3; // rbx
  _QWORD *v5; // [rsp+20h] [rbp-E0h] BYREF
  const char **v6; // [rsp+28h] [rbp-D8h]
  __int128 *v7; // [rsp+30h] [rbp-D0h]
  _QWORD v8[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+60h] [rbp-A0h]
  __int128 v11; // [rsp+68h] [rbp-98h] BYREF
  __int64 v12; // [rsp+78h] [rbp-88h]
  __int128 v13; // [rsp+80h] [rbp-80h] BYREF
  __int64 v14; // [rsp+90h] [rbp-70h]
  __int128 v15; // [rsp+98h] [rbp-68h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-58h]
  __int128 v17; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-40h]
  __int128 v19; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v20; // [rsp+D8h] [rbp-28h]
  __int128 v21; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v22; // [rsp+F0h] [rbp-10h]
  __int128 v23; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v24; // [rsp+108h] [rbp+8h]
  _QWORD v25[8]; // [rsp+110h] [rbp+10h] BYREF
  const char *v26; // [rsp+150h] [rbp+50h] BYREF
  int v27; // [rsp+158h] [rbp+58h]
  __int128 v28; // [rsp+160h] [rbp+60h] BYREF
  __int64 v29; // [rsp+170h] [rbp+70h]
  __int64 v30; // [rsp+178h] [rbp+78h]
  __int128 v31; // [rsp+180h] [rbp+80h]
  const char *v32; // [rsp+190h] [rbp+90h]
  int v33; // [rsp+198h] [rbp+98h]
  __int128 v34; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v35; // [rsp+1B0h] [rbp+B0h]
  __int64 v36; // [rsp+1B8h] [rbp+B8h]
  __int128 v37; // [rsp+1C0h] [rbp+C0h]
  const char *v38; // [rsp+1D0h] [rbp+D0h]
  int v39; // [rsp+1D8h] [rbp+D8h]
  __int128 v40; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v41; // [rsp+1F0h] [rbp+F0h]
  __int64 v42; // [rsp+1F8h] [rbp+F8h]
  __int128 v43; // [rsp+200h] [rbp+100h]
  const char *v44; // [rsp+210h] [rbp+110h]
  int v45; // [rsp+218h] [rbp+118h]
  __int128 v46; // [rsp+220h] [rbp+120h] BYREF
  __int64 v47; // [rsp+230h] [rbp+130h]
  __int64 v48; // [rsp+238h] [rbp+138h]
  __int128 v49; // [rsp+240h] [rbp+140h]
  const char *v50; // [rsp+250h] [rbp+150h]
  int v51; // [rsp+258h] [rbp+158h]
  __int128 v52; // [rsp+260h] [rbp+160h] BYREF
  __int64 v53; // [rsp+270h] [rbp+170h]
  __int64 v54; // [rsp+278h] [rbp+178h]
  __int128 v55; // [rsp+280h] [rbp+180h]
  const char *v56; // [rsp+290h] [rbp+190h]
  int v57; // [rsp+298h] [rbp+198h]
  __int128 v58; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v59; // [rsp+2B0h] [rbp+1B0h]
  __int64 v60; // [rsp+2B8h] [rbp+1B8h]
  __int128 v61; // [rsp+2C0h] [rbp+1C0h]
  const char *v62; // [rsp+2D0h] [rbp+1D0h]
  int v63; // [rsp+2D8h] [rbp+1D8h]
  __int128 v64; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v65; // [rsp+2F0h] [rbp+1F0h]
  __int64 v66; // [rsp+2F8h] [rbp+1F8h]
  __int128 v67; // [rsp+300h] [rbp+200h]
  const char *v68; // [rsp+310h] [rbp+210h]
  int v69; // [rsp+318h] [rbp+218h]
  __int128 v70; // [rsp+320h] [rbp+220h] BYREF
  __int64 v71; // [rsp+330h] [rbp+230h]
  __int64 v72; // [rsp+338h] [rbp+238h]
  __int128 v73; // [rsp+340h] [rbp+240h]
  const char *v74; // [rsp+350h] [rbp+250h]
  int v75; // [rsp+358h] [rbp+258h]
  __int128 v76; // [rsp+360h] [rbp+260h] BYREF
  __int64 v77; // [rsp+370h] [rbp+270h]
  __int64 v78; // [rsp+378h] [rbp+278h]
  __int128 v79; // [rsp+380h] [rbp+280h]
  void *v80; // [rsp+390h] [rbp+290h]
  int v81; // [rsp+398h] [rbp+298h]
  __int128 v82; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v83; // [rsp+3B0h] [rbp+2B0h]
  __int64 v84; // [rsp+3B8h] [rbp+2B8h]
  __int128 v85; // [rsp+3C0h] [rbp+2C0h]
  _BYTE v86[24]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _BYTE v87[24]; // [rsp+3E8h] [rbp+2E8h] BYREF

  v9 = 0;
  v10 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v26 = "legit";
  sub_1E5DCC36590(&v28, &v9);
  sub_1E5DCC0E9C0(&v9);
  v11 = 0;
  v12 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v32 = "rage";
  sub_1E5DCC36590(&v34, &v11);
  sub_1E5DCC0E9C0(&v11);
  v13 = 0;
  v14 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v38 = "players";
  sub_1E5DCC36590(&v40, &v13);
  sub_1E5DCC0E9C0(&v13);
  v15 = 0;
  v16 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v44 = "entities";
  sub_1E5DCC36590(&v46, &v15);
  sub_1E5DCC0E9C0(&v15);
  v17 = 0;
  v18 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v50 = "exploits";
  sub_1E5DCC36590(&v52, &v17);
  sub_1E5DCC0E9C0(&v17);
  v19 = 0;
  v20 = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  v56 = "misc";
  sub_1E5DCC36590(&v58, &v19);
  sub_1E5DCC0E9C0(&v19);
  v8[0] = "main";
  v8[1] = "signals";
  v5 = v8;
  v6 = (const char **)&v9;
  v0 = sub_1E5DCC366F0(v86, &v5);
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v62 = "lua";
  sub_1E5DCC36590(&v64, v0);
  sub_1E5DCC0E9C0(v0);
  v25[0] = "servers";
  v25[1] = "incoming";
  v25[2] = "outgoing";
  v25[3] = "file";
  v25[4] = "http";
  v25[5] = "sql";
  v25[6] = "cvar";
  v25[7] = "verbose";
  v5 = v25;
  v6 = &v26;
  v1 = sub_1E5DCC366F0(v87, &v5);
  v69 = 0;
  v70 = 0;
  v71 = 0;
  v72 = 0;
  v73 = 0;
  v68 = "logger";
  sub_1E5DCC36590(&v70, v1);
  sub_1E5DCC0E9C0(v1);
  v21 = 0;
  v22 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  v74 = "playerlist";
  sub_1E5DCC36590(&v76, &v21);
  sub_1E5DCC0E9C0(&v21);
  v23 = 0;
  v24 = 0;
  v81 = 0;
  v82 = 0;
  v83 = 0;
  v84 = 0;
  v85 = 0;
  v80 = &unk_1E5DD25FD00;
  sub_1E5DCC36590(&v82, &v23);
  sub_1E5DCC0E9C0(&v23);
  xmmword_1E5DD76E4D0 = 0;
  qword_1E5DD76E4E0 = 0;
  v2 = operator_new(640);
  *(_QWORD *)&xmmword_1E5DD76E4D0 = v2;
  *((_QWORD *)&xmmword_1E5DD76E4D0 + 1) = v2;
  qword_1E5DD76E4E0 = v2 + 640;
  v3 = &v26;
  v5 = (_QWORD *)v2;
  v6 = (const char **)v2;
  v7 = &xmmword_1E5DD76E4D0;
  do
  {
    sub_1E5DCC3BD30(v2, v3);
    v2 += 64;
    v6 = (const char **)v2;
    v3 += 8;
  }
  while ( v3 != (const char **)v86 );
  *((_QWORD *)&xmmword_1E5DD76E4D0 + 1) = v2;
  sub_1E5DD09C2C4(&v26, 64, 10, sub_1E5DCC2FEC0, v5, v6, v7);
  return sub_1E5DD09C278(sub_1E5DD18A010);
}

