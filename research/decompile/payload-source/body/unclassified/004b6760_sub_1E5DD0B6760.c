// RVA 0x4b6760  size 845 B  kind function
// class -
// symbol sub_1E5DD0B6760  category unclassified
// body is Hex-Rays output, unmodified: 004b6760.c
// RVA 0x4B6760  EA 0x1E5DD0B6760  size 845
// name sub_1E5DD0B6760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B6760(_QWORD *a1, _BYTE *a2)
{
  bool v2; // cc
  __int64 v4; // rdi
  int v5; // ecx
  int v6; // r10d
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // edx
  unsigned __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-39h] BYREF
  int v15; // [rsp+24h] [rbp-35h]
  int v16; // [rsp+28h] [rbp-31h]
  int v17; // [rsp+2Ch] [rbp-2Dh]
  int v18; // [rsp+30h] [rbp-29h]
  __int64 v19; // [rsp+40h] [rbp-19h] BYREF
  __int64 v20; // [rsp+48h] [rbp-11h]
  __int64 v21; // [rsp+50h] [rbp-9h]
  _QWORD v22[5]; // [rsp+58h] [rbp-1h] BYREF
  __int128 v23; // [rsp+80h] [rbp+27h] BYREF
  __int64 v24; // [rsp+90h] [rbp+37h]
  char v25; // [rsp+98h] [rbp+3Fh]

  v2 = a1[3] <= 0xFu;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  if ( !v2 )
    a1 = (_QWORD *)*a1;
  sub_1E5DD16BCD0(&v23, a1, 24);
  v25 = 0;
  v14 = 1732584193;
  LODWORD(v19) = BYTE3(v23) | ((BYTE2(v23) | ((BYTE1(v23) | ((char)v23 << 8)) << 8)) << 8);
  v15 = -271733879;
  v16 = -1732584194;
  HIDWORD(v19) = BYTE7(v23) | ((BYTE6(v23) | ((BYTE5(v23) | (SBYTE4(v23) << 8)) << 8)) << 8);
  v17 = 271733878;
  v18 = -1009589776;
  LODWORD(v20) = BYTE11(v23) | ((BYTE10(v23) | ((BYTE9(v23) | (SBYTE8(v23) << 8)) << 8)) << 8);
  strcpy((char *)v22, "E8525AFA19E-74-49-AD-AC5BA5C8CD011B5");
  HIDWORD(v20) = HIBYTE(v23) | ((BYTE14(v23) | ((BYTE13(v23) | (SBYTE12(v23) << 8)) << 8)) << 8);
  LODWORD(v21) = BYTE3(v24) | ((BYTE2(v24) | ((BYTE1(v24) | ((char)v24 << 8)) << 8)) << 8);
  BYTE5(v22[4]) = 0;
  HIWORD(v22[4]) = 0x8000;
  HIDWORD(v21) = HIBYTE(v24) | ((BYTE6(v24) | ((BYTE5(v24) | (SBYTE4(v24) << 8)) << 8)) << 8);
  sub_1E5DD0B6AB0(&v14, &v19);
  v4 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  memset(v22, 0, 32);
  v22[4] = 0x1E000000000LL;
  sub_1E5DD0B6AB0(&v14, &v19);
  v5 = v14;
  v6 = v18;
  BYTE2(v14) = BYTE1(v14);
  BYTE1(v14) = BYTE2(v5);
  HIBYTE(v14) = v5;
  LOBYTE(v14) = HIBYTE(v5);
  v7 = v15;
  BYTE2(v15) = BYTE1(v15);
  BYTE1(v15) = BYTE2(v7);
  HIBYTE(v15) = v7;
  LOBYTE(v15) = HIBYTE(v7);
  v8 = v16;
  BYTE2(v16) = BYTE1(v16);
  BYTE1(v16) = BYTE2(v8);
  HIBYTE(v16) = v8;
  LOBYTE(v16) = HIBYTE(v8);
  v9 = v17;
  BYTE2(v17) = BYTE1(v17);
  BYTE1(v17) = BYTE2(v9);
  BYTE1(v18) = BYTE2(v18);
  HIBYTE(v17) = v9;
  LOBYTE(v18) = HIBYTE(v6);
  LOBYTE(v17) = HIBYTE(v9);
  BYTE2(v18) = BYTE1(v6);
  HIBYTE(v18) = v6;
  do
  {
    a2 += 4;
    v10 = *((unsigned __int8 *)&v14 + v4 + 2);
    v11 = *((unsigned __int8 *)&v14 + v4);
    v12 = *((unsigned __int8 *)&v14 + v4 + 1);
    v4 += 3;
    *(a2 - 4) = aAbcdefghijklmn_3[(v11 >> 2) + 64];
    *(a2 - 3) = aAbcdefghijklmn_3[((16 * (v11 & 3)) | ((unsigned __int64)v12 >> 4)) + 64];
    *(a2 - 2) = aAbcdefghijklmn_3[(((unsigned __int64)v10 >> 6) | (4 * (v12 & 0xF))) + 64];
    *(a2 - 1) = aAbcdefghijklmn_3[(v10 & 0x3F) + 64];
  }
  while ( v4 < 18 );
  *a2 = aAbcdefghijklmn_3[((unsigned __int64)BYTE1(v6) >> 2) + 64];
  a2[1] = aAbcdefghijklmn_3[(((unsigned __int64)(unsigned __int8)v6 >> 4) | (16 * (BYTE1(v6) & 3u))) + 64];
  result = (unsigned __int8)aAbcdefghijklmn_3[4 * (v6 & 0xF) + 64];
  a2[2] = result;
  a2[3] = 61;
  return result;
}

