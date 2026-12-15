// RVA 0x464860  size 645 B  kind function
// class -
// symbol sub_1E5DD064860  category unclassified
// body is Hex-Rays output, unmodified: 00464860.c
// RVA 0x464860  EA 0x1E5DD064860  size 645
// name sub_1E5DD064860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD064860(int *a1, _DWORD *a2, int *a3)
{
  int v3; // ebp
  _DWORD *v4; // r15
  int v5; // edi
  _DWORD *v6; // rdx
  int *v7; // r12
  int v9; // edi
  int v10; // r8d
  int v11; // ecx
  int v12; // esi
  int v13; // ebx
  int v14; // r11d
  int v15; // r10d
  int v16; // r9d
  int v17; // eax
  int *v18; // rbp
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // r13d
  int v23; // eax
  _DWORD *v24; // rcx
  _DWORD *v25; // rax
  int v26; // ebx
  int v27; // r8d
  int v28; // edx
  int v29; // esi
  int v30; // edi
  int v31; // r11d
  int v32; // r10d
  int v33; // r9d
  __int64 result; // rax
  int v35; // esi
  int v36; // edi
  int v37; // ebx
  int v38; // r11d
  int v39; // r10d
  int v40; // r9d
  int v41; // r8d
  int v42; // edx
  int v43; // [rsp+20h] [rbp-68h] BYREF
  int v44; // [rsp+24h] [rbp-64h]
  int v45; // [rsp+28h] [rbp-60h]
  int v46; // [rsp+2Ch] [rbp-5Ch]
  int v47; // [rsp+30h] [rbp-58h]
  int v48; // [rsp+34h] [rbp-54h]
  int v49; // [rsp+38h] [rbp-50h]
  int v50; // [rsp+3Ch] [rbp-4Ch]
  int v51; // [rsp+40h] [rbp-48h]
  int v52; // [rsp+44h] [rbp-44h]
  int *v53; // [rsp+90h] [rbp+8h]
  _DWORD *v54; // [rsp+98h] [rbp+10h]

  v53 = a1;
  v3 = a2[11];
  v4 = a2;
  v5 = a2[13];
  v6 = a2 + 10;
  v7 = a1;
  v9 = v4[3] + v5;
  v10 = v4[8] + v6[8];
  v11 = v4[9] + v6[9];
  v12 = v4[2] + v6[2];
  v13 = v4[4] + v6[4];
  v14 = v4[5] + v6[5];
  v15 = v4[6] + v6[6];
  v16 = v4[7] + v6[7];
  v17 = *v4 + *v6;
  v7[1] = v4[1] + v3;
  v18 = v53;
  *v7 = v17;
  v53[3] = v9;
  v53[8] = v10;
  v53[9] = v11;
  v53[2] = v12;
  v53[4] = v13;
  v53[5] = v14;
  v53[6] = v15;
  v53[7] = v16;
  v53 += 10;
  sub_1E5DD0626E0(v53, v6, v4);
  sub_1E5DD060F70(v18 + 20, v18, a3 + 10);
  sub_1E5DD060F70(v18 + 10, v18 + 10, a3);
  v54 = v18 + 30;
  sub_1E5DD060F70(v18 + 30, a3 + 30, v4 + 30);
  sub_1E5DD060F70(v18, v4 + 20, a3 + 20);
  v43 = 2 * *v18;
  v19 = v18[2];
  v44 = 2 * v18[1];
  LODWORD(v4) = 2 * v19;
  v20 = v18[3];
  v45 = (int)v4;
  LODWORD(v7) = 2 * v20;
  v21 = v18[4];
  v46 = (int)v7;
  v22 = 2 * v21;
  v23 = 2 * v18[5];
  v47 = v22;
  v48 = v23;
  v49 = 2 * v18[6];
  v50 = 2 * v18[7];
  v51 = 2 * v18[8];
  v52 = 2 * v18[9];
  sub_1E5DD0626E0(v18, v18 + 20, v18 + 10);
  v24 = v18 + 20;
  v25 = v18 + 10;
  v26 = v18[14] + v18[24];
  v27 = v18[18] + v18[28];
  v28 = v18[19] + v18[29];
  LODWORD(v18) = v18[11] + v18[21];
  v29 = v53[2] + v24[2];
  v30 = v53[3] + v24[3];
  v31 = v25[5] + v24[5];
  v32 = v25[6] + v24[6];
  v33 = v25[7] + v24[7];
  *v53 += *v24;
  v53[4] = v26;
  v53[8] = v27;
  v53[9] = v28;
  v53[1] = (int)v18;
  v53[2] = v29;
  v53[3] = v30;
  v53[5] = v31;
  v53[6] = v32;
  v53[7] = v33;
  result = sub_1E5DD0626E0(v24, &v43, v54);
  v35 = (_DWORD)v4 + v54[2];
  v36 = (_DWORD)v7 + v54[3];
  LODWORD(v18) = v54[1] + v44;
  v37 = v22 + v54[4];
  v38 = v54[5] + v48;
  v39 = v54[6] + v49;
  v40 = v54[7] + v50;
  v41 = v54[8] + v51;
  v42 = v54[9] + v52;
  *v54 += v43;
  v54[4] = v37;
  v54[1] = (_DWORD)v18;
  v54[2] = v35;
  v54[3] = v36;
  v54[5] = v38;
  v54[6] = v39;
  v54[7] = v40;
  v54[8] = v41;
  v54[9] = v42;
  return result;
}

