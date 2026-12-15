// RVA 0x460f70  size 2295 B  kind function
// class -
// symbol sub_1E5DD060F70  category unclassified
// body is Hex-Rays output, unmodified: 00460f70.c
// RVA 0x460F70  EA 0x1E5DD060F70  size 2295
// name sub_1E5DD060F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD060F70(_DWORD *a1, int *a2, int *a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 v8; // r13
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // r12
  __int64 v23; // r14
  __int64 v24; // r13
  __int64 v25; // rdi
  __int64 v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // r11
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rbp
  __int64 v32; // rdx
  __int64 v33; // r15
  __int64 result; // rax
  __int64 v35; // [rsp+0h] [rbp-148h]
  __int64 v36; // [rsp+8h] [rbp-140h]
  __int64 v37; // [rsp+10h] [rbp-138h]
  __int64 v38; // [rsp+18h] [rbp-130h]
  __int64 v39; // [rsp+20h] [rbp-128h]
  __int64 v40; // [rsp+28h] [rbp-120h]
  __int64 v41; // [rsp+30h] [rbp-118h]
  __int64 v42; // [rsp+38h] [rbp-110h]
  __int64 v43; // [rsp+40h] [rbp-108h]
  __int64 v44; // [rsp+48h] [rbp-100h]
  __int64 v45; // [rsp+50h] [rbp-F8h]
  __int64 v46; // [rsp+50h] [rbp-F8h]
  __int64 v47; // [rsp+58h] [rbp-F0h]
  __int64 v48; // [rsp+60h] [rbp-E8h]
  __int64 v49; // [rsp+68h] [rbp-E0h]
  __int64 v50; // [rsp+70h] [rbp-D8h]
  __int64 v51; // [rsp+78h] [rbp-D0h]
  __int64 v52; // [rsp+80h] [rbp-C8h]
  __int64 v53; // [rsp+88h] [rbp-C0h]
  __int64 v54; // [rsp+90h] [rbp-B8h]
  __int64 v55; // [rsp+98h] [rbp-B0h]
  __int64 v56; // [rsp+98h] [rbp-B0h]
  __int64 v57; // [rsp+A0h] [rbp-A8h]
  __int64 v58; // [rsp+A0h] [rbp-A8h]
  __int64 v59; // [rsp+A8h] [rbp-A0h]
  int v60; // [rsp+C0h] [rbp-88h]
  __int64 v61; // [rsp+D0h] [rbp-78h]
  __int64 v62; // [rsp+E0h] [rbp-68h]
  __int64 v63; // [rsp+E8h] [rbp-60h]
  __int64 v64; // [rsp+F0h] [rbp-58h]
  int v66; // [rsp+158h] [rbp+10h]
  int v67; // [rsp+160h] [rbp+18h]
  int v68; // [rsp+168h] [rbp+20h]

  v3 = a2[9];
  v4 = a2[1];
  v5 = a2[3];
  v6 = a2[5];
  v7 = a2[7];
  v66 = a3[6];
  v68 = a3[8];
  v51 = 2 * (int)v3;
  v8 = a3[5];
  v9 = a3[3];
  v10 = a3[2];
  v11 = a3[4];
  v12 = a3[1];
  v47 = 2 * (int)v4;
  v60 = a3[9];
  v67 = a3[7];
  v41 = 19 * v60;
  v48 = 2 * (int)v5;
  v57 = 19 * v67;
  v50 = 2 * (int)v6;
  v49 = 2 * (int)v7;
  v13 = 19 * (int)v10;
  v37 = a2[8];
  v55 = 19 * (int)v11;
  v36 = a2[6];
  v14 = 19 * v66;
  v35 = a2[4];
  v40 = *a3;
  v53 = 19 * v68;
  v38 = a2[2];
  v42 = *a2;
  v15 = 19 * (int)v9;
  v43 = v9;
  v44 = v12;
  v54 = v7;
  v62 = v5;
  v52 = v10;
  v61 = v3;
  v39 = v47 * v41
      + v48 * v57
      + v50 * 19 * (int)v8
      + v49 * v15
      + v13 * v37
      + v55 * v36
      + v14 * v35
      + v53 * v38
      + v40 * v42
      + v51 * 19 * (int)v12;
  v45 = v51 * 19 * (int)v8
      + v41 * v50
      + v57 * v49
      + v47 * v9
      + v48 * v12
      + v37 * v14
      + v36 * v53
      + v35 * v40
      + v38 * v10
      + v42 * v11;
  v16 = v55;
  v17 = v8;
  v18 = v13 * v3;
  v19 = v57;
  v58 = v8;
  v20 = (v45 + 0x2000000) >> 26;
  v63 = 19 * (int)v8 * v36
      + v15 * v37
      + v18
      + v55 * v7
      + v14 * v6
      + v42 * v12
      + v53 * v5
      + v40 * v4
      + ((v39 + 0x2000000) >> 26)
      + v19 * v35
      + v41 * v38;
  v21 = 19 * (int)v8;
  v56 = (v63 + 0x1000000) >> 25;
  v64 = v19 * v37
      + v35 * v12
      + v14 * v61
      + v38 * v43
      + v53 * v7
      + v40 * v6
      + v42 * v8
      + v52 * v5
      + v20
      + v41 * v36
      + v11 * v4;
  v22 = v19 * v50
      + v21 * v49
      + v47 * v12
      + v37 * v16
      + v36 * v14
      + v35 * v53
      + v38 * v40
      + v42 * v52
      + v56
      + v51 * v15
      + v41 * v48;
  v59 = (v64 + 0x1000000) >> 25;
  v23 = (v22 + 0x2000000) >> 26;
  v24 = v41 * v49
      + v48 * v43
      + v50 * v12
      + v37 * v53
      + v36 * v40
      + v47 * v8
      + v35 * v52
      + v38 * v11
      + v59
      + v51 * v19
      + v42 * v66;
  v25 = v21 * v37
      + v16 * v61
      + v38 * v12
      + v14 * v54
      + v42 * v43
      + v53 * v6
      + v40 * v62
      + v52 * v4
      + v23
      + v19 * v36
      + v41 * v35;
  v26 = (v24 + 0x2000000) >> 26;
  v27 = v4 * v66
      + v41 * v37
      + v36 * v12
      + v35 * v43
      + v53 * v61
      + v40 * v54
      + v38 * v17
      + v52 * v6
      + v26
      + v42 * v67
      + v11 * v62;
  v46 = ((v25 + 0x1000000) >> 25) - (v20 << 26) + v45;
  v28 = (v27 + 0x1000000) >> 25;
  v29 = v51 * v41
      + v50 * v43
      + v49 * v44
      + v37 * v40
      + v48 * v17
      + v36 * v52
      + v35 * v11
      + v47 * v67
      + v28
      + v42 * v68
      + v38 * v66;
  v30 = (v29 + 0x2000000) >> 26;
  v31 = v4 * v68
      + v37 * v44
      + v36 * v43
      + v40 * v61
      + v35 * v58
      + v52 * v54
      + v11 * v6
      + v42 * v60
      + v30
      + v62 * v66
      + v38 * v67;
  v32 = (v31 + 0x1000000) >> 25;
  v33 = 19 * v32 - ((v39 + 0x2000000) >> 26 << 26) + v39;
  *a1 = v33 - ((unsigned int)((v33 + 0x2000000) >> 26) << 26);
  a1[1] = ((v33 + 0x2000000) >> 26) + v63 - ((_DWORD)v56 << 25);
  a1[2] = v22 - ((_DWORD)v23 << 26);
  a1[3] = v25 - ((unsigned int)((v25 + 0x1000000) >> 25) << 25);
  a1[6] = v24 - ((_DWORD)v26 << 26);
  result = (unsigned int)((_DWORD)v59 << 25);
  a1[4] = v46 - ((unsigned int)((v46 + 0x2000000) >> 26) << 26);
  a1[5] = v64 + ((v46 + 0x2000000) >> 26) - result;
  a1[9] = v31 - ((_DWORD)v32 << 25);
  a1[7] = v27 - ((_DWORD)v28 << 25);
  a1[8] = v29 - ((_DWORD)v30 << 26);
  return result;
}

