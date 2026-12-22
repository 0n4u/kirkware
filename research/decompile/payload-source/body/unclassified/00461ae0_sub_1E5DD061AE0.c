// RVA 0x461ae0  size 351 B  kind function
// class -
// symbol sub_1E5DD061AE0  category unclassified
// body is Hex-Rays output, unmodified: 00461ae0.c
// RVA 0x461AE0  EA 0x1E5DD061AE0  size 351
// name sub_1E5DD061AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD061AE0(_DWORD *a1, _DWORD *a2)
{
  int v2; // ebp
  int v3; // r14d
  int v4; // r15d
  int v5; // r12d
  int v6; // r13d
  int v7; // r11d
  int v8; // ebx
  int v9; // edi
  int v10; // esi
  int v11; // ebp
  int v12; // r14d
  int v13; // r15d
  int v14; // r12d
  int v15; // r13d
  __int64 result; // rax
  int v17; // [rsp+0h] [rbp-58h]
  int v18; // [rsp+68h] [rbp+10h]
  int v19; // [rsp+70h] [rbp+18h]
  int v20; // [rsp+78h] [rbp+20h]

  v2 = a2[1];
  v3 = a2[2];
  v4 = a2[3];
  v5 = a2[4];
  v6 = a2[5];
  v7 = a2[6];
  v8 = a2[7];
  v9 = a2[8];
  v18 = a2[9];
  v10 = 19
      * ((v18
        + ((v9
          + ((v8
            + ((v7
              + ((v6
                + ((v5
                  + ((v4
                    + ((v3 + ((v2 + ((int)(*a2 + ((unsigned int)(19 * v18 + 0x1000000) >> 25)) >> 26)) >> 25)) >> 26)) >> 25)) >> 26)) >> 25)) >> 26)) >> 25)) >> 26)) >> 25)
      + *a2;
  v11 = (v10 >> 26) + v2;
  v12 = (v11 >> 25) + v3;
  v13 = (v12 >> 26) + v4;
  *a1 = v10 - (v10 >> 26 << 26);
  v14 = (v13 >> 25) + v5;
  a1[1] = v11 - (v11 >> 25 << 25);
  v15 = (v14 >> 26) + v6;
  a1[2] = v12 - (v12 >> 26 << 26);
  a1[3] = v13 - (v13 >> 25 << 25);
  v19 = (v15 >> 25) + v7;
  a1[4] = v14 - (v14 >> 26 << 26);
  v20 = (v19 >> 26) + v8;
  v17 = (v20 >> 25) + v9;
  a1[5] = v15 - (v15 >> 25 << 25);
  a1[6] = v19 - (v19 >> 26 << 26);
  a1[7] = v20 - (v20 >> 25 << 25);
  a1[8] = v17 - (v17 >> 26 << 26);
  result = ((v17 >> 26) + v18) & 0xFE000000;
  a1[9] = (v17 >> 26) + v18 - result;
  return result;
}

