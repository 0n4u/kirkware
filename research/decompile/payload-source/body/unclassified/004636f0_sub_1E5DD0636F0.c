// RVA 0x4636f0  size 664 B  kind function
// class -
// symbol sub_1E5DD0636F0  category unclassified
// body is Hex-Rays output, unmodified: 004636f0.c
// RVA 0x4636F0  EA 0x1E5DD0636F0  size 664
// name sub_1E5DD0636F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0636F0(int *a1, _DWORD *a2, int *a3)
{
  int v3; // ebx
  int *v4; // r12
  int v5; // ecx
  _DWORD *v6; // r15
  int v7; // ebp
  _DWORD *v8; // rdx
  int v10; // r8d
  int v11; // ecx
  int v12; // ebp
  int v13; // esi
  int v14; // edi
  int v15; // r11d
  int v16; // r10d
  int v17; // r9d
  int v18; // eax
  _DWORD *v19; // rbx
  int v20; // eax
  int v21; // ebp
  int v22; // eax
  int v23; // r13d
  int v24; // eax
  int v25; // esi
  int v26; // r8d
  int v27; // edx
  int v28; // ecx
  int v29; // r11d
  int v30; // r10d
  int v31; // r9d
  int v32; // edi
  int v33; // ecx
  int v34; // esi
  int v35; // edi
  int v36; // r11d
  int v37; // r8d
  int v38; // r10d
  int v39; // r9d
  int v40; // ebp
  int v41; // esi
  int v42; // edi
  int v43; // r11d
  int v45; // [rsp+20h] [rbp-78h] BYREF
  int v46; // [rsp+24h] [rbp-74h]
  int v47; // [rsp+28h] [rbp-70h]
  int v48; // [rsp+2Ch] [rbp-6Ch]
  int v49; // [rsp+30h] [rbp-68h]
  int v50; // [rsp+34h] [rbp-64h]
  int v51; // [rsp+38h] [rbp-60h]
  int v52; // [rsp+3Ch] [rbp-5Ch]
  int v53; // [rsp+40h] [rbp-58h]
  int v54; // [rsp+44h] [rbp-54h]
  _DWORD *v56; // [rsp+A8h] [rbp+10h]
  _DWORD *v57; // [rsp+B0h] [rbp+18h]
  _DWORD *v58; // [rsp+B8h] [rbp+20h]

  v3 = a2[14];
  v4 = a1;
  v5 = a2[19];
  v6 = a2;
  v7 = a2[11];
  v8 = a2 + 10;
  v10 = v6[8] + v8[8];
  v11 = v6[9] + v5;
  v12 = v6[1] + v7;
  v13 = v6[2] + v8[2];
  v14 = v6[3] + v8[3];
  v15 = v6[5] + v8[5];
  v16 = v6[6] + v8[6];
  v17 = v6[7] + v8[7];
  v18 = *v6 + *v8;
  v4[4] = v6[4] + v3;
  v19 = v4 + 10;
  v4[8] = v10;
  v4[9] = v11;
  *v4 = v18;
  v4[1] = v12;
  v4[2] = v13;
  v4[3] = v14;
  v4[5] = v15;
  v4[6] = v16;
  v4[7] = v17;
  v56 = v4 + 10;
  sub_1E5DD0626E0(v4 + 10, v8, v6);
  v57 = v4 + 20;
  sub_1E5DD060F70(v4 + 20, v4, a3);
  sub_1E5DD060F70(v4 + 10, v4 + 10, a3 + 10);
  v58 = v4 + 30;
  sub_1E5DD060F70(v4 + 30, a3 + 20, v6 + 30);
  v45 = 2 * v6[20];
  v20 = v6[22];
  v46 = 2 * v6[21];
  v21 = 2 * v20;
  v22 = 2 * v6[23];
  v47 = v21;
  v48 = v22;
  v49 = 2 * v6[24];
  v50 = 2 * v6[25];
  v51 = 2 * v6[26];
  v24 = v6[28];
  v52 = 2 * v6[27];
  v23 = v52;
  LODWORD(v4) = 2 * v24;
  v53 = 2 * v24;
  LODWORD(v6) = 2 * v6[29];
  v54 = (int)v6;
  sub_1E5DD0626E0(a1, v57, v19);
  v25 = v57[1] + v19[1];
  v26 = v19[7] + v57[7];
  v27 = v57[8] + v19[8];
  v28 = v19[9];
  v29 = v57[4] + v19[4];
  v30 = v57[5] + v19[5];
  v31 = v57[6] + v19[6];
  v32 = v57[2] + v19[2];
  LODWORD(v19) = v19[3] + v57[3];
  v33 = v57[9] + v28;
  *v56 += *v57;
  LODWORD(a3) = v46;
  v56[8] = v27;
  v56[7] = v26;
  v56[1] = v25;
  v34 = v48;
  v56[2] = v32;
  v35 = v49;
  v56[3] = (_DWORD)v19;
  LODWORD(v19) = v50;
  v56[4] = v29;
  v36 = v51;
  v56[5] = v30;
  v56[6] = v31;
  v56[9] = v33;
  v37 = (_DWORD)v6 + v58[9];
  v38 = v23 + v58[7];
  v39 = (_DWORD)v4 + v58[8];
  LODWORD(a3) = v58[1] + (_DWORD)a3;
  v40 = v58[2] + v21;
  v41 = v58[3] + v34;
  v42 = v58[4] + v35;
  LODWORD(v19) = v58[5] + (_DWORD)v19;
  v43 = v58[6] + v36;
  *v57 = *v58 + v45;
  v57[9] = v37;
  v57[1] = (_DWORD)a3;
  v57[2] = v40;
  v57[3] = v41;
  v57[4] = v42;
  v57[5] = (_DWORD)v19;
  v57[6] = v43;
  v57[7] = v38;
  v57[8] = v39;
  return sub_1E5DD0626E0(v58, &v45, v58);
}

