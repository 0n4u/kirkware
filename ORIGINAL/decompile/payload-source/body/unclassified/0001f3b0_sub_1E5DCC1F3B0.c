// RVA 0x1f3b0  size 526 B  kind function
// class -
// symbol sub_1E5DCC1F3B0  category unclassified
// body is Hex-Rays output, unmodified: 0001f3b0.c
// RVA 0x1F3B0  EA 0x1E5DCC1F3B0  size 526
// name sub_1E5DCC1F3B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_1E5DCC1F3B0(__int64 a1, _BYTE *a2, char *a3, double a4, int a5)
{
  unsigned int v6; // edx
  char *v7; // rbp
  int v8; // r10d
  int v10; // eax
  unsigned int v11; // edx
  int v12; // r9d
  signed int v13; // ecx
  char v14; // r15
  unsigned int v15; // edi
  __int64 v16; // rdx
  char v17; // eax^3
  unsigned int v18; // r9d
  char *v19; // rsi
  int v20; // r8d
  int v21; // ecx
  int v22; // edx
  __int64 v23; // rbx
  _BYTE *v24; // r9
  char *v25; // rsi
  _BYTE *v26; // rbx
  _BYTE v28[24]; // [rsp+40h] [rbp-18h] BYREF

  v6 = _mm_cvtsi128_si32(*(__m128i *)&a4);
  v7 = a3;
  v8 = 6;
  if ( a5 >= 0 )
    v8 = a5;
  v10 = v6 & 0x7FFFFF;
  v11 = v6 >> 23;
  v12 = 2 * v10;
  if ( v11 )
    v13 = v11 - 127;
  else
    v13 = v10 != 0 ? 0xFFFFFF82 : 0;
  v14 = 45;
  if ( v11 )
    v12 |= 0x1000000u;
  v15 = -v13;
  if ( v13 > 0 )
    v15 = v13;
  if ( v13 >= 0 )
    v14 = 43;
  if ( v15 >= 0xA )
    v16 = 6LL - (v15 < 0x64);
  else
    v16 = 4;
  if ( a3 - a2 < v8 || a3 - a2 - v8 < v16 + (v8 > 0) )
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
  }
  else
  {
    if ( v8 < 6 )
      v12 += (2 * v12) & (v12 | (2 * v12 - 1)) & (1 << (4 * (6 - v8)));
    v17 = HIBYTE(v12);
    v18 = v12 & 0xFFFFFF;
    *a2 = v17 + 48;
    v19 = a2 + 1;
    if ( v8 > 0 )
    {
      *v19 = 46;
      v20 = v8 - 1;
      v21 = 20;
      v19[1] = a0123456789abcd[(unsigned __int64)v18 >> 20];
      v19 += 2;
      if ( v8 != 1 )
      {
        v22 = 0x100000;
        while ( v21 )
        {
          v21 -= 4;
          v18 &= v22 - 1;
          v22 = __ROR4__(v22, 4);
          *v19++ = a0123456789abcd[(unsigned __int64)v18 >> v21];
          if ( !--v20 )
            goto LABEL_27;
        }
        v23 = v20;
        memset(v19, 48, v20);
        v19 += v23;
      }
    }
LABEL_27:
    *v19 = 112;
    v24 = v28;
    v19[1] = v14;
    v25 = v19 + 2;
    do
    {
      *--v24 = v15 % 0xA + 48;
      v15 /= 0xAu;
    }
    while ( v15 );
    v26 = (_BYTE *)(v28 - v24);
    if ( v7 - v25 >= v28 - v24 )
    {
      memmove(v25, v24, v28 - v24);
      *(_DWORD *)(a1 + 8) = 0;
      v7 = &v25[(_QWORD)v26];
    }
    else
    {
      *(_DWORD *)(a1 + 8) = 132;
    }
    *(_QWORD *)a1 = v7;
  }
  return a1;
}

