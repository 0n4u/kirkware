// RVA 0x462900  size 683 B  kind function
// class -
// symbol sub_1E5DD062900  category unclassified
// body is Hex-Rays output, unmodified: 00462900.c
// RVA 0x462900  EA 0x1E5DD062900  size 683
// name sub_1E5DD062900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD062900(int *a1, _DWORD *a2, int *a3)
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
  _DWORD *v25; // r8
  int v26; // eax
  int v27; // esi
  int v28; // edx
  int v29; // r8d
  int v30; // r10d
  int v31; // r9d
  int v32; // edi
  int v33; // r11d
  int v34; // ecx
  int v35; // esi
  int v36; // edi
  int v37; // r11d
  int v38; // r8d
  int v39; // r10d
  int v40; // r9d
  int v41; // ebp
  int v42; // esi
  int v43; // edi
  int v44; // r11d
  int v46; // [rsp+20h] [rbp-78h] BYREF
  int v47; // [rsp+24h] [rbp-74h]
  int v48; // [rsp+28h] [rbp-70h]
  int v49; // [rsp+2Ch] [rbp-6Ch]
  int v50; // [rsp+30h] [rbp-68h]
  int v51; // [rsp+34h] [rbp-64h]
  int v52; // [rsp+38h] [rbp-60h]
  int v53; // [rsp+3Ch] [rbp-5Ch]
  int v54; // [rsp+40h] [rbp-58h]
  int v55; // [rsp+44h] [rbp-54h]
  _DWORD *v57; // [rsp+A8h] [rbp+10h]
  _DWORD *v58; // [rsp+B0h] [rbp+18h]
  _DWORD *v59; // [rsp+B8h] [rbp+20h]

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
  v57 = v4 + 10;
  sub_1E5DD0626E0(v4 + 10, v8, v6);
  v59 = v4 + 20;
  sub_1E5DD060F70(v4 + 20, v4, a3);
  sub_1E5DD060F70(v4 + 10, v4 + 10, a3 + 10);
  v58 = v4 + 30;
  sub_1E5DD060F70(v4 + 30, a3 + 30, v6 + 30);
  sub_1E5DD060F70(v4, v6 + 20, a3 + 20);
  v46 = 2 * *v4;
  v20 = v4[2];
  v47 = 2 * v4[1];
  v21 = 2 * v20;
  v22 = 2 * v4[3];
  v48 = v21;
  v49 = v22;
  v50 = 2 * v4[4];
  v51 = 2 * v4[5];
  v52 = 2 * v4[6];
  v24 = v4[8];
  v25 = v4 + 10;
  v53 = 2 * v4[7];
  v23 = v53;
  LODWORD(v4) = 2 * v24;
  v26 = a1[9];
  v54 = (int)v4;
  LODWORD(v6) = 2 * v26;
  v55 = 2 * v26;
  sub_1E5DD0626E0(a1, a1 + 20, v25);
  v27 = a1[21] + v19[1];
  v28 = v19[8] + a1[28];
  v29 = a1[27] + v19[7];
  v30 = a1[25] + v19[5];
  v31 = a1[26] + v19[6];
  v32 = a1[22] + v19[2];
  v33 = v19[4] + a1[24];
  v34 = a1[29] + v19[9];
  LODWORD(v19) = a1[23] + v19[3];
  *v57 += a1[20];
  LODWORD(a3) = v47;
  v57[8] = v28;
  v57[7] = v29;
  v57[1] = v27;
  v35 = v49;
  v57[2] = v32;
  v36 = v50;
  v57[3] = (_DWORD)v19;
  LODWORD(v19) = v51;
  v57[4] = v33;
  v37 = v52;
  v57[5] = v30;
  v57[6] = v31;
  v57[9] = v34;
  v38 = (_DWORD)v6 + v58[9];
  v39 = v23 + v58[7];
  v40 = (_DWORD)v4 + v58[8];
  LODWORD(a3) = v58[1] + (_DWORD)a3;
  v41 = v58[2] + v21;
  v42 = v58[3] + v35;
  v43 = v58[4] + v36;
  LODWORD(v19) = v58[5] + (_DWORD)v19;
  v44 = v58[6] + v37;
  *v59 = *v58 + v46;
  v59[9] = v38;
  v59[1] = (_DWORD)a3;
  v59[2] = v41;
  v59[3] = v42;
  v59[4] = v43;
  v59[5] = (_DWORD)v19;
  v59[6] = v44;
  v59[7] = v39;
  v59[8] = v40;
  return sub_1E5DD0626E0(v58, &v46, v58);
}

