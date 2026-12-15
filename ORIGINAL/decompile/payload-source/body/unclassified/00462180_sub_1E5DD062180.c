// RVA 0x462180  size 1361 B  kind function
// class -
// symbol sub_1E5DD062180  category unclassified
// body is Hex-Rays output, unmodified: 00462180.c
// RVA 0x462180  EA 0x1E5DD062180  size 1361
// name sub_1E5DD062180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD062180(_DWORD *a1, int *a2)
{
  __int64 v2; // r11
  __int64 v3; // rsi
  __int64 v4; // r10
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // r13
  __int64 v10; // rdx
  __int64 v11; // r10
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // r11
  __int64 v15; // r8
  __int64 v16; // r12
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // r9
  __int64 v20; // rdi
  __int64 v21; // r14
  __int64 v22; // r13
  __int64 v23; // rcx
  __int64 v24; // r15
  __int64 v25; // rsi
  __int64 v26; // rbp
  __int64 v27; // rbx
  __int64 v28; // r10
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rdi
  __int64 result; // rax
  __int64 v34; // [rsp+0h] [rbp-D8h]
  __int64 v35; // [rsp+8h] [rbp-D0h]
  __int64 v36; // [rsp+10h] [rbp-C8h]
  __int64 v37; // [rsp+20h] [rbp-B8h]
  __int64 v38; // [rsp+20h] [rbp-B8h]
  __int64 v39; // [rsp+28h] [rbp-B0h]
  __int64 v40; // [rsp+30h] [rbp-A8h]
  __int64 v41; // [rsp+38h] [rbp-A0h]
  __int64 v42; // [rsp+40h] [rbp-98h]
  __int64 v43; // [rsp+48h] [rbp-90h]
  __int64 v44; // [rsp+48h] [rbp-90h]
  __int64 v45; // [rsp+58h] [rbp-80h]
  __int64 v46; // [rsp+60h] [rbp-78h]
  __int64 v47; // [rsp+70h] [rbp-68h]
  __int64 v48; // [rsp+78h] [rbp-60h]
  __int64 v49; // [rsp+88h] [rbp-50h]
  int v51; // [rsp+E8h] [rbp+10h]
  __int64 v52; // [rsp+F0h] [rbp+18h]
  __int64 v53; // [rsp+F8h] [rbp+20h]

  v2 = a2[2];
  v3 = a2[6];
  v4 = *a2;
  v5 = a2[3];
  v6 = a2[8];
  v7 = a2[1];
  v51 = a2[9];
  v39 = a2[4];
  v42 = a2[5];
  v45 = a2[7];
  v8 = 19 * (int)v3;
  v41 = 2 * (int)v39;
  v53 = 2 * (int)v5;
  v35 = 2 * (int)v2;
  v34 = 2 * (int)v7;
  v36 = 38 * v51;
  v43 = 19 * (int)v6;
  v9 = 38 * (int)v45;
  v52 = 2 * (v8 * v41 + v9 * v53 + v43 * v35 + v36 * v34 + v4 * v4 + v42 * 38 * (int)v42);
  v10 = 2 * (int)v4;
  v11 = v2;
  v40 = 2 * (int)v42;
  v12 = v36 * v40 + v10 * v39 + v2 * v2 + v43 * 2 * (int)v3;
  v46 = v3;
  v13 = v36 * v2;
  v14 = v3;
  v37 = 2 * (v53 * v34 + v9 * v45 + v12);
  v15 = v5;
  v16 = 2 * (int)v45;
  v47 = ((v52 + 0x2000000) >> 26) + 2 * (v8 * v40 + v53 * v43 + v9 * v39 + v13 + v10 * v7);
  v17 = v36 * v3;
  v18 = v43;
  v19 = (v37 + 0x2000000) >> 26;
  v44 = (v47 + 0x1000000) >> 25;
  v49 = v19 + 2 * (v42 * v10 + v34 * v39 + v18 * v16 + v35 * v5 + v17);
  v20 = v6;
  v48 = v44 + 2 * (v41 * 19 * (int)v6 + v53 * v36 + v9 * v40 + v8 * v14 + v34 * v7 + v10 * v11);
  v21 = (v48 + 0x2000000) >> 26;
  v22 = ((v49 + 0x1000000) >> 25) + 2 * (v35 * v39 + v34 * v40 + v53 * v15 + v36 * v16 + v18 * v6 + v10 * v14);
  v23 = v36 * v6;
  v24 = (v22 + 0x2000000) >> 26;
  v25 = v21 + 2 * (v18 * v40 + v36 * v39 + 38 * (int)v45 * v14 + v34 * v11 + v10 * v15);
  v38 = ((v25 + 0x1000000) >> 25) - (v19 << 26) + v37;
  v26 = v24 + 2 * (v42 * v35 + v53 * v39 + v34 * v14 + v45 * v10 + v23);
  v27 = (v26 + 0x1000000) >> 25;
  v28 = v27 + 2 * (v53 * v40 + v35 * v46 + v34 * v16 + v39 * v39 + v10 * v20 + v36 * v51);
  v29 = (v28 + 0x2000000) >> 26;
  v30 = v29 + 2 * (v42 * v41 + v35 * v45 + v53 * v46 + v34 * v20 + v10 * v51);
  v31 = (v30 + 0x1000000) >> 25;
  a1[3] = v25 - ((unsigned int)((v25 + 0x1000000) >> 25) << 25);
  v32 = 19 * v31 - ((v52 + 0x2000000) >> 26 << 26) + v52;
  a1[6] = v22 - ((_DWORD)v24 << 26);
  a1[7] = v26 - ((_DWORD)v27 << 25);
  a1[8] = v28 - ((_DWORD)v29 << 26);
  *a1 = v32 - ((unsigned int)((v32 + 0x2000000) >> 26) << 26);
  a1[1] = v47 + ((v32 + 0x2000000) >> 26) - ((_DWORD)v44 << 25);
  a1[2] = v48 - ((_DWORD)v21 << 26);
  a1[4] = v38 - ((unsigned int)((v38 + 0x2000000) >> 26) << 26);
  result = (unsigned int)((v49 + 0x1000000) >> 25) << 25;
  a1[5] = ((v38 + 0x2000000) >> 26) + v49 - result;
  a1[9] = v30 - ((_DWORD)v31 << 25);
  return result;
}

