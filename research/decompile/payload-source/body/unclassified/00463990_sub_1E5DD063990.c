// RVA 0x463990  size 645 B  kind function
// class -
// symbol sub_1E5DD063990  category unclassified
// body is Hex-Rays output, unmodified: 00463990.c
// RVA 0x463990  EA 0x1E5DD063990  size 645
// name sub_1E5DD063990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD063990(int *a1, _DWORD *a2, int *a3)
{
  int v3; // edi
  int *v4; // r15
  int v5; // ecx
  _DWORD *v6; // r13
  int v7; // ebp
  _DWORD *v8; // rdx
  int v10; // r8d
  int v11; // ecx
  int v12; // ebp
  int v13; // esi
  int v14; // ebx
  int v15; // r11d
  int v16; // r10d
  int v17; // r9d
  int v18; // eax
  _DWORD *v19; // rdi
  _DWORD *v20; // rbx
  int v21; // eax
  int v22; // eax
  int v23; // r12d
  int v24; // eax
  int v25; // eax
  int v26; // ebp
  _DWORD *v27; // rax
  int v28; // esi
  _DWORD *v29; // rcx
  int v30; // r8d
  int v31; // edx
  int v32; // r11d
  int v33; // r10d
  int v34; // r9d
  int v35; // ebp
  int v36; // esi
  __int64 result; // rax
  int v38; // ebp
  int v39; // esi
  int v40; // r11d
  int v41; // r10d
  int v42; // r9d
  int v43; // r8d
  int v44; // edx
  _DWORD *v45; // [rsp+20h] [rbp-78h]
  int v46; // [rsp+28h] [rbp-70h] BYREF
  int v47; // [rsp+2Ch] [rbp-6Ch]
  int v48; // [rsp+30h] [rbp-68h]
  int v49; // [rsp+34h] [rbp-64h]
  int v50; // [rsp+38h] [rbp-60h]
  int v51; // [rsp+3Ch] [rbp-5Ch]
  int v52; // [rsp+40h] [rbp-58h]
  int v53; // [rsp+44h] [rbp-54h]
  int v54; // [rsp+48h] [rbp-50h]
  int v55; // [rsp+4Ch] [rbp-4Ch]
  _DWORD *v58; // [rsp+B0h] [rbp+18h]
  _DWORD *v59; // [rsp+B8h] [rbp+20h]

  v3 = a2[13];
  v4 = a1;
  v5 = a2[19];
  v6 = a2;
  v7 = a2[11];
  v8 = a2 + 10;
  v10 = v6[8] + v8[8];
  v11 = v6[9] + v5;
  v12 = v6[1] + v7;
  v13 = v6[2] + v8[2];
  v14 = v6[4] + v8[4];
  v15 = v6[5] + v8[5];
  v16 = v6[6] + v8[6];
  v17 = v6[7] + v8[7];
  v18 = *v6 + *v8;
  v4[3] = v6[3] + v3;
  v19 = v4 + 10;
  v4[8] = v10;
  v4[9] = v11;
  *v4 = v18;
  v4[1] = v12;
  v4[2] = v13;
  v4[4] = v14;
  v4[5] = v15;
  v4[6] = v16;
  v4[7] = v17;
  v58 = v4 + 10;
  sub_1E5DD0626E0(v4 + 10, v8, v6);
  v20 = v4 + 20;
  v59 = v4 + 20;
  sub_1E5DD060F70(v4 + 20, v4, a3 + 10);
  sub_1E5DD060F70(v4 + 10, v4 + 10, a3);
  v45 = v4 + 30;
  sub_1E5DD060F70(v4 + 30, a3 + 20, v6 + 30);
  v46 = 2 * v6[20];
  v21 = v6[22];
  v47 = 2 * v6[21];
  LODWORD(a3) = v47;
  LODWORD(v4) = 2 * v21;
  v22 = v6[23];
  v48 = (int)v4;
  v23 = 2 * v22;
  v24 = v6[24];
  v49 = v23;
  LODWORD(v6) = 2 * v24;
  v25 = 2 * a2[25];
  v50 = (int)v6;
  v51 = v25;
  v52 = 2 * a2[26];
  v53 = 2 * a2[27];
  v54 = 2 * a2[28];
  v55 = 2 * a2[29];
  sub_1E5DD0626E0(a1, v20, v19);
  v26 = v20[1];
  v27 = v19;
  v28 = v20[2];
  v29 = v20;
  LODWORD(v19) = v20[3];
  LODWORD(v20) = v27[4] + v20[4];
  v30 = v27[8] + v29[8];
  v31 = v27[9] + v29[9];
  v32 = v27[5] + v29[5];
  v33 = v27[6] + v29[6];
  v34 = v27[7] + v29[7];
  v35 = v27[1] + v26;
  v36 = v27[2] + v28;
  LODWORD(v19) = v27[3] + (_DWORD)v19;
  *v58 += *v29;
  v58[4] = (_DWORD)v20;
  v58[8] = v30;
  v58[9] = v31;
  v58[1] = v35;
  v58[2] = v36;
  v58[3] = (_DWORD)v19;
  v58[5] = v32;
  v58[6] = v33;
  v58[7] = v34;
  result = sub_1E5DD0626E0(v59, &v46, v45);
  v38 = (_DWORD)a3 + v45[1];
  v39 = (_DWORD)v4 + v45[2];
  LODWORD(v19) = v23 + v45[3];
  LODWORD(v20) = (_DWORD)v6 + v45[4];
  v40 = v45[5] + v51;
  v41 = v45[6] + v52;
  v42 = v45[7] + v53;
  v43 = v45[8] + v54;
  v44 = v45[9] + v55;
  *v45 += v46;
  v45[1] = v38;
  v45[2] = v39;
  v45[3] = (_DWORD)v19;
  v45[4] = (_DWORD)v20;
  v45[5] = v40;
  v45[6] = v41;
  v45[7] = v42;
  v45[8] = v43;
  v45[9] = v44;
  return result;
}

