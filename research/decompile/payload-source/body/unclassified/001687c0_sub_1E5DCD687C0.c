// RVA 0x1687c0  size 544 B  kind function
// class -
// symbol sub_1E5DCD687C0  category unclassified
// body is Hex-Rays output, unmodified: 001687c0.c
// RVA 0x1687C0  EA 0x1E5DCD687C0  size 544
// name sub_1E5DCD687C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD687C0(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v2; // edx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  int v9; // edi
  __int64 v10; // r14
  unsigned int v11; // eax
  __int64 v12; // rbx
  unsigned int v13; // r8d
  unsigned __int64 v14; // r9
  unsigned int v15; // eax
  int v16; // edx
  __int64 v17; // rcx
  unsigned __int64 result; // rax
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF
  int v20; // [rsp+28h] [rbp-30h]
  __int64 v21; // [rsp+2Ch] [rbp-2Ch]
  __int64 v22; // [rsp+34h] [rbp-24h]
  __int64 v23; // [rsp+3Ch] [rbp-1Ch]
  __int64 v24; // [rsp+44h] [rbp-14h]
  int v25; // [rsp+4Ch] [rbp-Ch]

  *(_QWORD *)(a1 + 250656) = 0;
  v1 = a1 + 196;
  *(_QWORD *)(a1 + 250648) = 0;
  v2 = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 152) = 4;
  *(_DWORD *)(a1 + 116) = 32;
  *(_QWORD *)(a1 + 168) = 1;
  do
  {
    v1 += 4;
    v4 = v2 >> 1;
    v5 = -(v2++ & 1) & 0xEDB88320;
    v6 = ((v4 ^ v5) >> 1) ^ -(((unsigned __int8)v4 ^ (unsigned __int8)v5) & 1) & 0xEDB88320;
    v7 = (((v6 >> 1) ^ -(v6 & 1) & 0xEDB88320) >> 1)
       ^ -(((unsigned __int8)(v6 >> 1) ^ -(v6 & 1) & 0x20) & 1)
       & 0xEDB88320;
    v8 = (((v7 >> 1) ^ -(v7 & 1) & 0xEDB88320) >> 1)
       ^ -(((unsigned __int8)(v7 >> 1) ^ -(v7 & 1) & 0x20) & 1)
       & 0xEDB88320;
    *(_DWORD *)(v1 - 4) = (((v8 >> 1) ^ -(v8 & 1) & 0xEDB88320) >> 1)
                        ^ -(((unsigned __int8)(v8 >> 1) ^ -(v8 & 1) & 0x20) & 1)
                        & 0xEDB88320;
  }
  while ( v2 < 0x100 );
  v19 = 5;
  v24 = 0;
  v25 = -1;
  v23 = -1;
  v22 = -1;
  v21 = -1;
  v20 = -1;
  sub_1E5DCD65340(a1, (__int128 *)&v19);
  v9 = 2;
  *(_WORD *)(a1 + 197852) = 256;
  v10 = 2;
  do
  {
    v11 = 1 << ((v9 >> 1) - 1);
    if ( v11 )
    {
      v12 = v11;
      memset((void *)(v10 + a1 + 197852), (unsigned __int8)v9, v11);
      v10 += v12;
    }
    ++v9;
  }
  while ( v9 < 26 );
  v13 = 8;
  v14 = 8;
  do
  {
    v15 = v13;
    v16 = 0;
    v17 = 4;
    do
    {
      v15 *= v15;
      for ( v16 *= 2; v15 >= 0x10000; ++v16 )
        v15 >>= 1;
      --v17;
    }
    while ( v17 );
    result = v14 >> 4;
    v13 += 16;
    v14 += 16LL;
    *(_DWORD *)(a1 + 4 * result + 206044) = 161 - v16;
  }
  while ( v13 < 0x800 );
  *(_QWORD *)(a1 + 211944) = 0;
  *(_QWORD *)(a1 + 250728) = 0;
  return result;
}

