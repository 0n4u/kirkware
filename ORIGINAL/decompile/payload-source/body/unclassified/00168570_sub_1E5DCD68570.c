// RVA 0x168570  size 586 B  kind function
// class -
// symbol sub_1E5DCD68570  category unclassified
// body is Hex-Rays output, unmodified: 00168570.c
// RVA 0x168570  EA 0x1E5DCD68570  size 586
// name sub_1E5DCD68570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD68570(__int64 a1)
{
  __int64 v1; // r12
  char *v2; // rsi
  unsigned int v3; // edi
  _BYTE *v4; // r15
  unsigned int v6; // edx
  int v7; // ebx
  int v8; // r11d
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // r10d
  __int64 v12; // r14
  char v13; // dl
  __int64 v14; // rax
  int v15; // edx
  _DWORD *v16; // r10
  _BYTE *v17; // rdi
  __int64 v18; // rbx
  _DWORD *v19; // rsi
  unsigned int v20; // eax
  __int64 i; // r11
  int v22; // r8d
  unsigned int j; // eax
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // edx
  _DWORD *v27; // rcx
  unsigned int v28; // eax
  __int64 v29; // r8
  _DWORD *v30; // rdx
  __int64 v31; // r11
  __int64 v32; // rax
  __int64 result; // rax
  _BYTE v34[16]; // [rsp+0h] [rbp-218h] BYREF
  char v35; // [rsp+10h] [rbp-208h] BYREF

  v1 = 4;
  v2 = &v35;
  v3 = 4;
  v4 = (_BYTE *)(a1 + 197856);
  do
  {
    v6 = (unsigned __int8)*v4;
    v7 = (v6 >> 1) - 1;
    v8 = 0;
    v9 = (*v4 & 1 | 2) << ((*v4 >> 1) - 1);
    v10 = 1;
    v11 = v3 - v9;
    if ( v6 >> 1 != 1 )
    {
      v12 = v9;
      do
      {
        v13 = v11;
        v11 >>= 1;
        v14 = v12 + v10 - (unsigned __int64)(unsigned __int8)*v4;
        v15 = v13 & 1;
        v10 = v15 | (2 * v10);
        v8 += *(_DWORD *)(a1
                        + 4
                        * (((__int64)(unsigned int)-v15 >> 4)
                         & 0x7F
                         ^ ((unsigned __int64)*(unsigned __int16 *)(a1 + 2 * v14 + 213326) >> 4))
                        + 206044);
        --v7;
      }
      while ( v7 );
    }
    *(_DWORD *)v2 = v8;
    ++v3;
    v2 += 4;
    ++v4;
  }
  while ( v3 < 0x80 );
  v16 = (_DWORD *)(a1 + 208780);
  v17 = &v34[-a1 - 209804];
  v18 = a1 + 212816;
  v19 = (_DWORD *)(a1 + 209812);
  do
  {
    v20 = *(_DWORD *)(a1 + 211920);
    for ( i = 0; (unsigned int)i < v20; v20 = *(_DWORD *)(a1 + 211920) )
    {
      v22 = 0;
      for ( j = i | 0x40; j != 1; j >>= 1 )
      {
        v24 = (unsigned __int64)*(unsigned __int16 *)(v18 + 2 * ((unsigned __int64)j >> 1)) >> 4;
        v25 = -(j & 1);
        v22 += *(_DWORD *)(a1 + 4 * ((v25 >> 4) & 0x7F ^ v24) + 206044);
      }
      v16[i] = v22;
      i = (unsigned int)(i + 1);
    }
    v26 = 14;
    if ( v20 > 0xE )
    {
      do
      {
        v27 = &v16[v26];
        v28 = v26++ >> 1;
        *v27 += 16 * v28 - 80;
      }
      while ( v26 < *(_DWORD *)(a1 + 211920) );
    }
    v29 = a1 + 197858;
    *(v19 - 2) = *v16;
    v30 = v19 + 3;
    v31 = 31;
    *(v19 - 1) = v16[1];
    *v19 = v16[2];
    v19[1] = v16[3];
    do
    {
      v32 = *(unsigned __int8 *)(v29 - 2);
      v30 += 4;
      v29 += 4;
      *(v30 - 5) = *(_DWORD *)((char *)v30 + (_QWORD)v17 - 20) + v16[v32];
      *(v30 - 4) = *(_DWORD *)&v17[(_QWORD)v30 - 16] + v16[*(unsigned __int8 *)(v29 - 5)];
      *(v30 - 3) = *(_DWORD *)((char *)v30 + (_QWORD)v17 - 12) + v16[*(unsigned __int8 *)(v29 - 4)];
      result = *(unsigned __int8 *)(v29 - 3);
      *(v30 - 2) = *(_DWORD *)&v17[(_QWORD)v30 - 8] + v16[result];
      --v31;
    }
    while ( v31 );
    v18 += 128;
    v16 += 64;
    v19 += 128;
    v17 -= 512;
    --v1;
  }
  while ( v1 );
  *(_DWORD *)(a1 + 250696) = 0;
  return result;
}

