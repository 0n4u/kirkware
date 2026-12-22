// RVA 0x3cc860  size 768 B  kind function
// class -
// symbol sub_1E5DCFCC860  category unclassified
// body is Hex-Rays output, unmodified: 003cc860.c
// RVA 0x3CC860  EA 0x1E5DCFCC860  size 768
// name sub_1E5DCFCC860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCC860(__int64 a1, int a2, int a3, unsigned int *a4)
{
  int v6; // r10d
  int v7; // r11d
  int v8; // ebx
  int v9; // edi
  unsigned __int8 *v10; // r8
  int v11; // eax
  unsigned __int8 *v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  int v19; // edi
  int v20; // ebx
  int v21; // r11d
  unsigned int v22; // edx
  unsigned int v23; // r10d
  unsigned int v24; // r9d
  unsigned int v25; // eax
  int v26; // r8d
  unsigned int v27; // eax
  int v28; // edx
  unsigned int v29; // ecx
  __int64 result; // rax

  v6 = a3;
  v7 = a3;
  v8 = a3;
  v9 = a3;
  v10 = (unsigned __int8 *)(a1 + 16 * (a2 / 16));
  v11 = a2 / -16;
  if ( a2 / -16 )
  {
    v12 = &v10[16 * v11 + 8];
    v13 = -(__int64)v11;
    do
    {
      v14 = 597399067 * *((_DWORD *)v12 - 2);
      v12 += 16;
      v15 = __ROR4__(v6 ^ (-1425107063 * __ROR4__(v14, 17)), 13);
      v6 = v7 + v15 + 4 * (v7 + v15) + 1444728091;
      v16 = __ROR4__(v7 ^ (951274213 * __ROR4__(-1425107063 * *((_DWORD *)v12 - 5), 16)), 15);
      v7 = v8 + v16 + 4 * (v8 + v16) + 197830471;
      v8 = 5 * (v9 + __ROR4__(v8 ^ (-1578923117 * __ROR4__(951274213 * *((_DWORD *)v12 - 4), 15)), 17) - 352988559);
      v17 = v6 + __ROR4__(v9 ^ (597399067 * __ROR4__(-1578923117 * *((_DWORD *)v12 - 3), 14)), 19);
      v9 = v17 + 4 * v17 + 850148119;
      --v13;
    }
    while ( v13 );
  }
  v18 = 0;
  switch ( a2 & 0xF )
  {
    case 1:
      goto LABEL_19;
    case 2:
      goto LABEL_18;
    case 3:
      goto LABEL_17;
    case 4:
      goto LABEL_16;
    case 5:
      goto LABEL_15;
    case 6:
      goto LABEL_14;
    case 7:
      goto LABEL_13;
    case 8:
      goto LABEL_12;
    case 9:
      goto LABEL_11;
    case 0xA:
      goto LABEL_10;
    case 0xB:
      goto LABEL_9;
    case 0xC:
      goto LABEL_8;
    case 0xD:
      goto LABEL_7;
    case 0xE:
      goto LABEL_6;
    case 0xF:
      v18 = v10[14] << 16;
LABEL_6:
      v18 ^= v10[13] << 8;
LABEL_7:
      v9 ^= 597399067 * __ROR4__(-1578923117 * (v18 ^ v10[12]), 14);
LABEL_8:
      v18 = v10[11] << 24;
LABEL_9:
      v18 ^= v10[10] << 16;
LABEL_10:
      v18 ^= v10[9] << 8;
LABEL_11:
      v8 ^= -1578923117 * __ROR4__(951274213 * (v18 ^ v10[8]), 15);
LABEL_12:
      v18 = v10[7] << 24;
LABEL_13:
      v18 ^= v10[6] << 16;
LABEL_14:
      v18 ^= v10[5] << 8;
LABEL_15:
      v7 ^= 951274213 * __ROR4__(-1425107063 * (v18 ^ v10[4]), 16);
LABEL_16:
      v18 = v10[3] << 24;
LABEL_17:
      v18 ^= v10[2] << 16;
LABEL_18:
      v18 ^= v10[1] << 8;
LABEL_19:
      v6 ^= -1425107063 * __ROR4__(597399067 * (v18 ^ *v10), 17);
      break;
    default:
      break;
  }
  v19 = a2 ^ v9;
  v20 = a2 ^ v8;
  v21 = a2 ^ v7;
  v22 = v21 + v20 + v19 + (a2 ^ v6);
  v23 = -1028477387 * ((-2048144789 * (v22 ^ HIWORD(v22))) ^ ((-2048144789 * (v22 ^ HIWORD(v22))) >> 13));
  v24 = (-1028477387
       * ((-2048144789 * ((v22 + v21) ^ ((v22 + v21) >> 16)))
        ^ ((-2048144789 * ((v22 + v21) ^ ((v22 + v21) >> 16))) >> 13)))
      ^ ((-1028477387
        * ((-2048144789 * ((v22 + v21) ^ ((v22 + v21) >> 16)))
         ^ ((-2048144789 * ((v22 + v21) ^ ((v22 + v21) >> 16))) >> 13))) >> 16);
  v25 = -1028477387
      * ((-2048144789 * ((v22 + v20) ^ ((v22 + v20) >> 16)))
       ^ ((-2048144789 * ((v22 + v20) ^ ((v22 + v20) >> 16))) >> 13));
  v26 = v25 ^ HIWORD(v25);
  v27 = -1028477387
      * ((-2048144789 * ((v22 + v19) ^ ((v22 + v19) >> 16)))
       ^ ((-2048144789 * ((v22 + v19) ^ ((v22 + v19) >> 16))) >> 13));
  v28 = v27 ^ HIWORD(v27);
  v29 = v24 + v26 + v28 + (v23 ^ HIWORD(v23));
  *a4 = v29;
  a4[1] = v29 + v24;
  a4[2] = v29 + v26;
  result = v29 + v28;
  a4[3] = result;
  return result;
}

