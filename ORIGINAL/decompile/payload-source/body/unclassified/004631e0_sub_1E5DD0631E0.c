// RVA 0x4631e0  size 735 B  kind function
// class -
// symbol sub_1E5DD0631E0  category unclassified
// body is Hex-Rays output, unmodified: 004631e0.c
// RVA 0x4631E0  EA 0x1E5DD0631E0  size 735
// name sub_1E5DD0631E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0631E0(__int64 a1, unsigned __int8 *a2)
{
  int v5; // edi
  int v6; // ebx
  int v7; // r11d
  int v8; // r10d
  int v9; // r9d
  int v10; // ecx
  int v11; // esi
  int v12; // r14d
  int v13; // r15d
  int v14; // [rsp+20h] [rbp-79h] BYREF
  int v15; // [rsp+24h] [rbp-75h]
  int v16; // [rsp+28h] [rbp-71h]
  int v17; // [rsp+2Ch] [rbp-6Dh]
  int v18; // [rsp+30h] [rbp-69h]
  int v19; // [rsp+34h] [rbp-65h]
  int v20; // [rsp+38h] [rbp-61h]
  int v21; // [rsp+3Ch] [rbp-5Dh]
  int v22; // [rsp+40h] [rbp-59h]
  int v23; // [rsp+44h] [rbp-55h]
  int v24[10]; // [rsp+48h] [rbp-51h] BYREF
  int v25[10]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v26[32]; // [rsp+98h] [rbp-1h] BYREF

  sub_1E5DD060A70((_DWORD *)(a1 + 40), a2);
  *(_QWORD *)(a1 + 80) = 1;
  *(_OWORD *)(a1 + 88) = 0;
  *(_OWORD *)(a1 + 104) = 0;
  sub_1E5DD061C40(v25, (int *)(a1 + 40));
  sub_1E5DD060F70(&v14, v25, dword_1E5DD1C17E0);
  sub_1E5DD0626E0(v25, v25, (_DWORD *)(a1 + 80));
  v14 += *(_DWORD *)(a1 + 80);
  v15 += *(_DWORD *)(a1 + 84);
  sub_1E5DD061C40(v24, &v14);
  sub_1E5DD060F70(v24, v24, &v14);
  sub_1E5DD061C40((_DWORD *)a1, v24);
  sub_1E5DD060F70((_DWORD *)a1, (int *)a1, &v14);
  sub_1E5DD060F70((_DWORD *)a1, (int *)a1, v25);
  sub_1E5DD061870((_DWORD *)a1, (int *)a1);
  sub_1E5DD060F70((_DWORD *)a1, (int *)a1, v24);
  sub_1E5DD060F70((_DWORD *)a1, (int *)a1, v25);
  sub_1E5DD061C40(v24, (int *)a1);
  sub_1E5DD060F70(v24, v24, &v14);
  sub_1E5DD0626E0(&v14, v24, v25);
  sub_1E5DD062790(v26, &v14);
  if ( !(unsigned int)sub_1E5DD05D030((__int64)v26, 0x20u) )
  {
    v14 = v24[0] + v25[0];
    v15 = v24[1] + v25[1];
    v16 = v24[2] + v25[2];
    v17 = v24[3] + v25[3];
    v18 = v24[4] + v25[4];
    v19 = v24[5] + v25[5];
    v20 = v24[6] + v25[6];
    v21 = v24[7] + v25[7];
    v22 = v24[8] + v25[8];
    v23 = v24[9] + v25[9];
    sub_1E5DD062790(v26, &v14);
    if ( !(unsigned int)sub_1E5DD05D030((__int64)v26, 0x20u) )
      return 0xFFFFFFFFLL;
    sub_1E5DD060F70((_DWORD *)a1, (int *)a1, dword_1E5DD1C1830);
  }
  sub_1E5DD062790(v26, (_DWORD *)a1);
  if ( (v26[0] & 1) == a2[31] >> 7 )
  {
    v5 = -*(_DWORD *)(a1 + 16);
    v6 = -*(_DWORD *)(a1 + 20);
    v7 = -*(_DWORD *)(a1 + 24);
    v8 = -*(_DWORD *)(a1 + 28);
    v9 = -*(_DWORD *)(a1 + 32);
    v10 = -*(_DWORD *)(a1 + 36);
    v11 = *(_DWORD *)(a1 + 12);
    v12 = *(_DWORD *)(a1 + 8);
    v13 = -*(_DWORD *)(a1 + 4);
    *(_DWORD *)a1 = -*(_DWORD *)a1;
    *(_DWORD *)(a1 + 4) = v13;
    *(_DWORD *)(a1 + 8) = -v12;
    *(_DWORD *)(a1 + 12) = -v11;
    *(_DWORD *)(a1 + 16) = v5;
    *(_DWORD *)(a1 + 20) = v6;
    *(_DWORD *)(a1 + 24) = v7;
    *(_DWORD *)(a1 + 28) = v8;
    *(_DWORD *)(a1 + 32) = v9;
    *(_DWORD *)(a1 + 36) = v10;
  }
  sub_1E5DD060F70((_DWORD *)(a1 + 120), (int *)a1, (int *)(a1 + 40));
  return 0;
}

