// RVA 0x168110  size 597 B  kind function
// class -
// symbol sub_1E5DCD68110  category unclassified
// body is Hex-Rays output, unmodified: 00168110.c
// RVA 0x168110  EA 0x1E5DCD68110  size 597
// name sub_1E5DCD68110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD68110(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v5; // r9
  int v6; // r8d
  int v7; // edx
  unsigned int v8; // eax
  __int64 v9; // rdx
  int v10; // ecx
  BOOL v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned int v16; // edx
  unsigned int v17; // r8d
  unsigned int v18; // edx
  unsigned int v19; // r8d
  __int64 result; // rax

  v2 = a1 + 250608;
  v5 = a1 + 2 * (a2 + 16LL * *(unsigned int *)(a1 + 208776));
  v6 = *(unsigned __int16 *)(v5 + 211952);
  v7 = *(_DWORD *)(a1 + 250608) - v6 * (*(_DWORD *)(a1 + 250608) >> 11);
  *(_QWORD *)(a1 + 250616) += (unsigned int)(v6 * (*(_DWORD *)(a1 + 250608) >> 11));
  *(_DWORD *)(a1 + 250608) = v7;
  *(_WORD *)(v5 + 211952) = v6 - ((unsigned __int16)v6 >> 5);
  v8 = *(_DWORD *)(a1 + 250608);
  if ( v8 < 0x1000000 )
  {
    *(_DWORD *)v2 = v8 << 8;
    sub_1E5DCD65450(v2);
  }
  v9 = a1 + 2LL * *(unsigned int *)(a1 + 208776);
  v10 = *(unsigned __int16 *)(v9 + 212336);
  *(_DWORD *)v2 = v10 * (*(_DWORD *)v2 >> 11);
  *(_WORD *)(v9 + 212336) = v10 + ((unsigned int)(2048 - v10) >> 5);
  if ( *(_DWORD *)v2 < 0x1000000u )
  {
    *(_DWORD *)v2 <<= 8;
    sub_1E5DCD65450(v2);
  }
  v11 = *(_DWORD *)(a1 + 250600) == 0;
  *(_DWORD *)(a1 + 208776) = dword_1E5DD255800[*(unsigned int *)(a1 + 208776)];
  sub_1E5DCD66430(a1 + 213588, v2, 0, a2, v11, a1 + 206044);
  sub_1E5DCD65A40(v2, a1 + 212816, 6, 0x3Fu);
  sub_1E5DCD657D0(v2, 0x3FFFFFFu, 26);
  v12 = *(unsigned __int16 *)(a1 + 213558);
  v13 = *(_DWORD *)v2 - v12 * (*(_DWORD *)v2 >> 11);
  *(_QWORD *)(v2 + 8) += v12 * (*(_DWORD *)v2 >> 11);
  *(_DWORD *)v2 = v13;
  *(_WORD *)(a1 + 213558) = v12 - (v12 >> 5);
  if ( v13 < 0x1000000 )
  {
    *(_DWORD *)v2 = v13 << 8;
    sub_1E5DCD65450(v2);
  }
  v14 = *(unsigned __int16 *)(a1 + 213562);
  v15 = *(_DWORD *)v2 - v14 * (*(_DWORD *)v2 >> 11);
  *(_QWORD *)(v2 + 8) += v14 * (*(_DWORD *)v2 >> 11);
  *(_DWORD *)v2 = v15;
  *(_WORD *)(a1 + 213562) = v14 - (v14 >> 5);
  if ( v15 < 0x1000000 )
  {
    *(_DWORD *)v2 = v15 << 8;
    sub_1E5DCD65450(v2);
  }
  v16 = *(unsigned __int16 *)(a1 + 213570);
  v17 = *(_DWORD *)v2 - v16 * (*(_DWORD *)v2 >> 11);
  *(_QWORD *)(v2 + 8) += v16 * (*(_DWORD *)v2 >> 11);
  *(_DWORD *)v2 = v17;
  *(_WORD *)(a1 + 213570) = v16 - (v16 >> 5);
  if ( v17 < 0x1000000 )
  {
    *(_DWORD *)v2 = v17 << 8;
    sub_1E5DCD65450(v2);
  }
  v18 = *(unsigned __int16 *)(a1 + 213586);
  v19 = *(_DWORD *)v2 - v18 * (*(_DWORD *)v2 >> 11);
  *(_QWORD *)(v2 + 8) += v18 * (*(_DWORD *)v2 >> 11);
  result = v18 >> 5;
  *(_DWORD *)v2 = v19;
  *(_WORD *)(a1 + 213586) = v18 - result;
  if ( v19 < 0x1000000 )
  {
    *(_DWORD *)v2 = v19 << 8;
    return sub_1E5DCD65450(v2);
  }
  return result;
}

