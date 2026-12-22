// RVA 0x1000  size 1423 B  kind function
// class -
// symbol sub_1E5DCC01000  category unclassified
// body is Hex-Rays output, unmodified: 00001000.c
// RVA 0x1000  EA 0x1E5DCC01000  size 1423
// name sub_1E5DCC01000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC01000()
{
  unsigned int v0; // ebx
  __int64 v1; // r9
  __int64 result; // rax
  int v3; // r8d
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r10
  __int64 v7; // r10
  __int64 v8; // r10
  __int64 v9; // r10
  __int64 v10; // r10
  __int64 v11; // r10
  __int64 v12; // r10
  __int64 v13; // r10
  __int64 v14; // r10

  v0 = 0;
  v1 = 0;
  do
  {
    LODWORD(result) = v0 + 2;
    v3 = dword_1E5DD2434C0[v0 & 0x1F] - 1;
    v4 = -2 - v0;
    do
    {
      dword_1E5DD3E9030[v1 + v4 + (unsigned int)result] = v3;
      if ( (unsigned int)(result - 2) < 0x20 )
        dword_1E5DD3E9030[v1 + v4 + (unsigned int)result] = v3 | -dword_1E5DD2434C0[((_BYTE)result - 2) & 0x1F];
      v5 = v1 + (unsigned int)result + ~v0;
      dword_1E5DD3E9030[v5] = v3;
      if ( (unsigned int)(result - 1) < 0x20 )
        dword_1E5DD3E9030[v5] = v3 | -dword_1E5DD2434C0[((_BYTE)result - 1) & 0x1F];
      v6 = 4 * (v1 + (unsigned int)result - v0) + 8294448;
      *(_DWORD *)(v6 + 0x1E5DCC00000LL) = v3;
      if ( (unsigned int)result < 0x20 )
        *(_DWORD *)(v6 + 0x1E5DCC00000LL) = v3 | -dword_1E5DD2434C0[result & 0x1F];
      v7 = 4 * (v1 + 1 - v0 + (unsigned int)result) + 8294448;
      *(_DWORD *)(v7 + 0x1E5DCC00000LL) = v3;
      if ( (unsigned int)(result + 1) < 0x20 )
        *(_DWORD *)(v7 + 0x1E5DCC00000LL) = v3 | -dword_1E5DD2434C0[((_BYTE)result + 1) & 0x1F];
      v8 = 4 * (v1 + 2 - v0 + (unsigned int)result) + 8294448;
      *(_DWORD *)(v8 + 0x1E5DCC00000LL) = v3;
      if ( (unsigned int)(result + 2) < 0x20 )
        *(_DWORD *)(v8 + 0x1E5DCC00000LL) = v3 | -dword_1E5DD2434C0[((_BYTE)result + 2) & 0x1F];
      v9 = 4 * (v1 + 3 - v0 + (unsigned int)result) + 8294448;
      *(_DWORD *)(v9 + 0x1E5DCC00000LL) = v3;
      if ( (unsigned int)(result + 3) < 0x20 )
        *(_DWORD *)(v9 + 0x1E5DCC00000LL) = v3 | -dword_1E5DD2434C0[((_BYTE)result + 3) & 0x1F];
      v10 = 4 * (v1 + (unsigned int)result + 4 - v0) + 8294448;
      *(_DWORD *)(v10 + 0x1E5DCC00000LL) = v3;
      if ( (unsigned int)(result + 4) < 0x20 )
        *(_DWORD *)(v10 + 0x1E5DCC00000LL) = v3 | -dword_1E5DD2434C0[((_BYTE)result + 4) & 0x1F];
      v11 = 4 * (v1 + (unsigned int)result + 5 - v0) + 8294448;
      *(_DWORD *)(v11 + 0x1E5DCC00000LL) = v3;
      if ( (unsigned int)(result + 5) < 0x20 )
        *(_DWORD *)(v11 + 0x1E5DCC00000LL) = v3 | -dword_1E5DD2434C0[((_BYTE)result + 5) & 0x1F];
      v12 = 4 * (v1 + (unsigned int)result + 6 - v0) + 8294448;
      *(_DWORD *)(v12 + 0x1E5DCC00000LL) = v3;
      if ( (unsigned int)(result + 6) < 0x20 )
        *(_DWORD *)(v12 + 0x1E5DCC00000LL) = v3 | -dword_1E5DD2434C0[((_BYTE)result + 6) & 0x1F];
      v13 = 4 * (v1 + (unsigned int)result + 7 - v0) + 8294448;
      *(_DWORD *)(v13 + 0x1E5DCC00000LL) = v3;
      if ( (unsigned int)(result + 7) < 0x20 )
        *(_DWORD *)(v13 + 0x1E5DCC00000LL) = v3 | -dword_1E5DD2434C0[((_BYTE)result + 7) & 0x1F];
      v14 = 4 * (v1 + (unsigned int)result + 8 - v0) + 8294448;
      *(_DWORD *)(v14 + 0x1E5DCC00000LL) = v3;
      if ( (unsigned int)(result + 8) < 0x20 )
        *(_DWORD *)(v14 + 0x1E5DCC00000LL) = v3 | -dword_1E5DD2434C0[((_BYTE)result + 8) & 0x1F];
      result = (unsigned int)(result + 11);
    }
    while ( v4 + (unsigned int)result < 0x21 );
    ++v0;
    v1 += 33;
  }
  while ( v0 < 0x20 );
  dword_1E5DD3E8F20 = 0;
  dword_1E5DD3E8F24 = 1;
  dword_1E5DD3E8F28 = 3;
  dword_1E5DD3E8F2C = 7;
  dword_1E5DD3E8F30 = 15;
  dword_1E5DD3E8F34 = 31;
  dword_1E5DD3E8F38 = 63;
  dword_1E5DD3E8F3C = 127;
  dword_1E5DD3E8F40 = 255;
  dword_1E5DD3E8F44 = 511;
  dword_1E5DD3E8F48 = 1023;
  dword_1E5DD3E8F4C = 2047;
  dword_1E5DD3E8F50 = 4095;
  dword_1E5DD3E8F54 = 0x1FFF;
  dword_1E5DD3E8F58 = 0x3FFF;
  dword_1E5DD3E8F5C = 0x7FFF;
  dword_1E5DD3E8F60 = 0xFFFF;
  dword_1E5DD3E8F64 = 0x1FFFF;
  dword_1E5DD3E8F68 = 0x3FFFF;
  dword_1E5DD3E8F6C = 0x7FFFF;
  dword_1E5DD3E8F70 = 0xFFFFF;
  dword_1E5DD3E8F74 = 0x1FFFFF;
  dword_1E5DD3E8F78 = 0x3FFFFF;
  dword_1E5DD3E8F7C = 0x7FFFFF;
  dword_1E5DD3E8F80 = 0xFFFFFF;
  dword_1E5DD3E8F84 = 0x1FFFFFF;
  dword_1E5DD3E8F88 = 0x3FFFFFF;
  dword_1E5DD3E8F8C = 0x7FFFFFF;
  dword_1E5DD3E8F90 = 0xFFFFFFF;
  dword_1E5DD3E8F94 = 0x1FFFFFFF;
  dword_1E5DD3E8F98 = 0x3FFFFFFF;
  dword_1E5DD3E8F9C = 0x7FFFFFFF;
  dword_1E5DD3E8FA0 = -1;
  dword_1E5DD3E8FB0 = 1;
  dword_1E5DD3E8FB4 = 2;
  dword_1E5DD3E8FB8 = 4;
  dword_1E5DD3E8FBC = 8;
  dword_1E5DD3E8FC0 = 16;
  dword_1E5DD3E8FC4 = 32;
  dword_1E5DD3E8FC8 = 64;
  dword_1E5DD3E8FCC = 128;
  dword_1E5DD3E8FD0 = 256;
  dword_1E5DD3E8FD4 = 512;
  dword_1E5DD3E8FD8 = 1024;
  dword_1E5DD3E8FDC = 2048;
  dword_1E5DD3E8FE0 = 4096;
  dword_1E5DD3E8FE4 = 0x2000;
  dword_1E5DD3E8FE8 = 0x4000;
  dword_1E5DD3E8FEC = 0x8000;
  dword_1E5DD3E8FF0 = 0x10000;
  dword_1E5DD3E8FF4 = 0x20000;
  dword_1E5DD3E8FF8 = 0x40000;
  dword_1E5DD3E8FFC = 0x80000;
  dword_1E5DD3E9000 = 0x100000;
  dword_1E5DD3E9004 = 0x200000;
  dword_1E5DD3E9008 = 0x400000;
  dword_1E5DD3E900C = 0x800000;
  dword_1E5DD3E9010 = 0x1000000;
  dword_1E5DD3E9014 = 0x2000000;
  dword_1E5DD3E9018 = 0x4000000;
  dword_1E5DD3E901C = 0x8000000;
  dword_1E5DD3E9020 = 0x10000000;
  dword_1E5DD3E9024 = 0x20000000;
  dword_1E5DD3E9028 = 0x40000000;
  dword_1E5DD3E902C = 0x80000000;
  return result;
}

