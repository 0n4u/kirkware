// RVA 0x46e8d0  size 427 B  kind function
// class -
// symbol sub_1E5DD06E8D0  category unclassified
// body is Hex-Rays output, unmodified: 0046e8d0.c
// RVA 0x46E8D0  EA 0x1E5DD06E8D0  size 427
// name sub_1E5DD06E8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DD06E8D0(int *a1, int *a2, int a3)
{
  int v3; // r14d
  int *v4; // rbx
  int v5; // r15d
  int v6; // r12d
  int v7; // eax
  int v8; // r13d
  int v9; // ecx
  int v10; // r8d
  int v11; // r10d
  int v12; // ebp
  int v13; // r11d
  int v14; // edx
  int v15; // r9d
  int v16; // edi
  int v17; // esi
  int v18; // r11d
  int v19; // r11d
  int v20; // edx
  int v21; // r8d
  int v22; // r9d
  int v23; // r10d
  int v24; // ecx
  int v25; // ecx
  int v27; // [rsp+0h] [rbp-78h]
  int v28; // [rsp+4h] [rbp-74h]
  int v29; // [rsp+8h] [rbp-70h]
  int v30; // [rsp+10h] [rbp-68h]
  int v31; // [rsp+14h] [rbp-64h]
  int v32; // [rsp+18h] [rbp-60h]
  int v33; // [rsp+1Ch] [rbp-5Ch]
  int v34; // [rsp+20h] [rbp-58h]
  int v37; // [rsp+90h] [rbp+18h]
  int v38; // [rsp+98h] [rbp+20h]

  v3 = *a1;
  v4 = a2;
  v5 = a1[1];
  v6 = a1[2];
  v7 = -a3;
  v8 = a1[3];
  v9 = *a2;
  v10 = a2[2];
  v11 = a2[4];
  v12 = v7 & (v3 ^ *a2);
  v13 = a2[5];
  v14 = a2[1];
  v15 = v4[3];
  v16 = v7 & (v6 ^ v10);
  v37 = v13;
  v17 = v7 & (v5 ^ v14);
  v38 = v4[6];
  v27 = v4[7];
  v28 = v4[8];
  v18 = v4[9];
  v30 = v9;
  LODWORD(v4) = v7 & (v8 ^ v15);
  v29 = v18;
  v31 = v14;
  v19 = v7 & (a1[4] ^ v11);
  v20 = v7 & (a1[8] ^ v28);
  v32 = v10;
  v21 = v7 & (a1[7] ^ v27);
  v33 = v15;
  v22 = v7 & (a1[6] ^ v38);
  v34 = v11;
  v23 = v7 & (a1[5] ^ v37);
  v24 = a1[9] ^ v29;
  a1[4] ^= v19;
  v25 = v7 & v24;
  a1[5] ^= v23;
  a1[6] ^= v22;
  a1[7] ^= v21;
  a1[8] ^= v20;
  a1[9] ^= v25;
  *a1 = v3 ^ v12;
  a1[1] = v5 ^ v17;
  a1[2] = v6 ^ v16;
  a1[3] = v8 ^ (unsigned int)v4;
  *a2 = v30 ^ v12;
  a2[9] = v29 ^ v25;
  a2[1] = v31 ^ v17;
  a2[2] = v32 ^ v16;
  a2[3] = v33 ^ (unsigned int)v4;
  a2[4] = v34 ^ v19;
  a2[5] = v37 ^ v23;
  a2[6] = v38 ^ v22;
  a2[7] = v27 ^ v21;
  a2[8] = v28 ^ v20;
  return a2;
}

