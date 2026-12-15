// RVA 0x3c8e10  size 329 B  kind function
// class -
// symbol sub_1E5DCFC8E10  category unclassified
// body is Hex-Rays output, unmodified: 003c8e10.c
// RVA 0x3C8E10  EA 0x1E5DCFC8E10  size 329
// name sub_1E5DCFC8E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFC8E10(_QWORD *a1, __int128 *a2, __int64 a3)
{
  __int128 v3; // xmm1
  __int64 v4; // rdx
  int v7; // edi
  int v8; // r9d
  __int64 v9; // rax
  int v10; // r8d
  int v11; // ecx
  int v12; // ecx
  int v13; // edx
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rax
  char result; // al
  __int128 v18; // [rsp+20h] [rbp-38h] BYREF

  v3 = *a2;
  v4 = a1[157];
  if ( !v4 || !*(_QWORD *)(v4 + 32) || !*(_QWORD *)(v4 + 128) )
    return 0;
  if ( !BYTE8(v3) )
    return sub_1E5DCFCCD10(a1, v4, v3, a3);
  *(_QWORD *)&v18 = v3;
  *(_DWORD *)a3 = 12;
  BYTE8(v18) = 0;
  v7 = 0;
  v8 = 0;
  *(_OWORD *)(a3 + 8) = v18;
  v9 = a1[16];
  v10 = 0;
  v11 = *(_DWORD *)(v9 + 28) + 32;
  *(_QWORD *)((char *)&v18 + 4) = 0;
  v12 = v11 >> 6;
  LODWORD(v18) = v12;
  v13 = *(_DWORD *)(v9 + 32);
  v14 = a1[26];
  v15 = (v13 + 32) >> 6;
  HIDWORD(v18) = v15;
  if ( (*(_BYTE *)(v14 + 24) & 1) != 0 )
  {
    sub_1E5DCF77270((int *)v14, (int *)&v18);
    v15 = HIDWORD(v18);
    v8 = DWORD2(v18);
    v10 = DWORD1(v18);
    v12 = v18;
  }
  *(_DWORD *)(a3 + 24) = v12;
  *(_DWORD *)(a3 + 28) = v10;
  *(_DWORD *)(a3 + 36) = v8;
  *(_DWORD *)(a3 + 40) = v15;
  v16 = a1[26];
  if ( (*(_BYTE *)(v16 + 24) & 2) != 0 )
  {
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(v16 + 16) << 10;
    result = 1;
    v7 = *(_DWORD *)(a1[26] + 20LL) << 10;
  }
  else
  {
    *(_DWORD *)(a3 + 32) = 0;
    result = 1;
  }
  *(_DWORD *)(a3 + 44) = v7;
  return result;
}

