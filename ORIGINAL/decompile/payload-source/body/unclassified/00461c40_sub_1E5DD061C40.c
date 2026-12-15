// RVA 0x461c40  size 1337 B  kind function
// class -
// symbol sub_1E5DD061C40  category unclassified
// body is Hex-Rays output, unmodified: 00461c40.c
// RVA 0x461C40  EA 0x1E5DD061C40  size 1337
// name sub_1E5DD061C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD061C40(_DWORD *a1, int *a2)
{
  __int64 v2; // r11
  __int64 v3; // rsi
  __int64 v4; // r10
  __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // r10
  __int64 v10; // r15
  __int64 v11; // rdi
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // r14
  __int64 v17; // rbp
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // r10
  __int64 v21; // r8
  __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // r11
  __int64 result; // rax
  __int64 v26; // [rsp+0h] [rbp-D8h]
  __int64 v27; // [rsp+8h] [rbp-D0h]
  __int64 v28; // [rsp+10h] [rbp-C8h]
  __int64 v29; // [rsp+18h] [rbp-C0h]
  __int64 v30; // [rsp+20h] [rbp-B8h]
  __int64 v31; // [rsp+28h] [rbp-B0h]
  __int64 v32; // [rsp+28h] [rbp-B0h]
  __int64 v33; // [rsp+30h] [rbp-A8h]
  __int64 v34; // [rsp+38h] [rbp-A0h]
  __int64 v35; // [rsp+40h] [rbp-98h]
  __int64 v36; // [rsp+48h] [rbp-90h]
  __int64 v37; // [rsp+50h] [rbp-88h]
  __int64 v38; // [rsp+58h] [rbp-80h]
  __int64 v39; // [rsp+60h] [rbp-78h]
  __int64 v40; // [rsp+70h] [rbp-68h]
  __int64 v41; // [rsp+78h] [rbp-60h]
  __int64 v42; // [rsp+80h] [rbp-58h]
  __int64 v43; // [rsp+88h] [rbp-50h]
  int v45; // [rsp+E8h] [rbp+10h]
  __int64 v46; // [rsp+F0h] [rbp+18h]
  __int64 v47; // [rsp+F0h] [rbp+18h]
  __int64 v48; // [rsp+F8h] [rbp+20h]

  v2 = a2[2];
  v3 = a2[6];
  v4 = *a2;
  v5 = a2[3];
  v6 = a2[8];
  v7 = a2[1];
  v45 = a2[9];
  v29 = a2[5];
  v35 = a2[4];
  v37 = a2[7];
  v8 = 19 * (int)v3;
  v34 = 2 * (int)v35;
  v26 = 2 * (int)v5;
  v38 = 38 * (int)v37;
  v27 = 2 * (int)v2;
  v48 = 2 * (int)v7;
  v36 = 19 * (int)v6;
  v33 = 38 * v45;
  v46 = 2 * (int)v29;
  v30 = v8 * v34 + v38 * v26 + v36 * v27 + v33 * v48 + v4 * v4 + v29 * 38 * (int)v29;
  v28 = 2 * (int)v4;
  v39 = v3;
  v31 = v26 * v48 + v38 * v37 + v33 * v46 + v28 * v35 + v2 * v2 + v36 * 2 * (int)v3;
  v9 = (v31 + 0x2000000) >> 26;
  v41 = v38 * v35 + v33 * v2 + v28 * v7 + ((v30 + 0x2000000) >> 26) + v26 * v36 + v8 * v46;
  v10 = 2 * (int)v37;
  v11 = v3;
  v40 = (v41 + 0x1000000) >> 25;
  v43 = v36 * v10 + v27 * v5 + v33 * v3 + v9 + v48 * v35 + v28 * v29;
  v42 = (v43 + 0x1000000) >> 25;
  v12 = v38 * v46 + v8 * v3 + v48 * v7 + v28 * v2 + v40 + v26 * v33 + v34 * v36;
  v13 = v36 * v6 + v28 * v3;
  v14 = (v12 + 0x2000000) >> 26;
  v15 = v28 * v5;
  v16 = v26 * v5 + v33 * v10 + v13 + v42 + v48 * v46 + v27 * v35;
  v17 = (v16 + 0x2000000) >> 26;
  v18 = v38 * v11 + v48 * v2 + v15 + v14 + v33 * v35 + v36 * v46;
  v19 = v48 * v11 + v37 * v28 + v33 * v6 + v17 + v26 * v35 + v27 * v29;
  v32 = ((v18 + 0x1000000) >> 25) - (v9 << 26) + v31;
  v20 = (v19 + 0x1000000) >> 25;
  v47 = v48 * v10 + v35 * v35 + v28 * v6 + v33 * v45 + v20 + v27 * v39 + v26 * v46;
  v21 = (v47 + 0x2000000) >> 26;
  v22 = v26 * v39 + v48 * v6 + v28 * v45 + v21 + v27 * v37 + v34 * v29;
  v23 = (v22 + 0x1000000) >> 25;
  v24 = 19 * v23 - ((v30 + 0x2000000) >> 26 << 26) + v30;
  a1[2] = v12 - ((_DWORD)v14 << 26);
  a1[3] = v18 - ((unsigned int)((v18 + 0x1000000) >> 25) << 25);
  a1[6] = v16 - ((_DWORD)v17 << 26);
  a1[7] = v19 - ((_DWORD)v20 << 25);
  *a1 = v24 - ((unsigned int)((v24 + 0x2000000) >> 26) << 26);
  a1[1] = v41 + ((v24 + 0x2000000) >> 26) - ((_DWORD)v40 << 25);
  a1[4] = v32 - ((unsigned int)((v32 + 0x2000000) >> 26) << 26);
  result = (unsigned int)(v47 - ((_DWORD)v21 << 26));
  a1[5] = v43 + ((v32 + 0x2000000) >> 26) - ((_DWORD)v42 << 25);
  a1[8] = result;
  a1[9] = v22 - ((_DWORD)v23 << 25);
  return result;
}

