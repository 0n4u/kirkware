// RVA 0x45bde0  size 308 B  kind function
// class -
// symbol sub_1E5DD05BDE0  category unclassified
// body is Hex-Rays output, unmodified: 0045bde0.c
// RVA 0x45BDE0  EA 0x1E5DD05BDE0  size 308
// name sub_1E5DD05BDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05BDE0(__int64 a1, __int64 a2)
{
  unsigned int v4; // r9d
  unsigned int v5; // edx
  _BYTE *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdi
  _BYTE *v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rax

  v4 = (*(_DWORD *)(a1 + 32) >> 3) & 0x3F;
  v5 = 0;
  if ( v4 >= 0x38 )
  {
    v10 = &unk_1E5DD1C1720;
    do
    {
      v11 = v5 + v4;
      ++v5;
      *(_BYTE *)(v11 + a1 + 40) = *v10++;
    }
    while ( v5 < 64 - v4 );
    v8 = a2 + 256;
    v9 = a1 + 40;
    sub_1E5DD05BF20(a1, a1 + 40, a2, a2 + 256);
    *(_OWORD *)(a1 + 40) = 0;
    *(_OWORD *)(a1 + 56) = 0;
    *(_OWORD *)(a1 + 72) = 0;
    *(_QWORD *)(a1 + 88) = 0;
  }
  else
  {
    v6 = &unk_1E5DD1C1720;
    do
    {
      v7 = v5 + v4;
      ++v5;
      *(_BYTE *)(v7 + a1 + 40) = *v6++;
    }
    while ( v5 < 56 - v4 );
    v8 = a2 + 256;
    v9 = a1 + 40;
  }
  v12 = *(_QWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 103) = v12;
  v12 >>= 8;
  *(_BYTE *)(a1 + 102) = v12;
  v12 >>= 8;
  *(_BYTE *)(a1 + 101) = v12;
  v12 >>= 8;
  *(_BYTE *)(a1 + 100) = v12;
  v12 >>= 8;
  *(_BYTE *)(a1 + 99) = v12;
  v12 >>= 8;
  *(_BYTE *)(a1 + 98) = v12;
  v12 >>= 8;
  *(_BYTE *)(a1 + 97) = v12;
  *(_BYTE *)(a1 + 96) = BYTE1(v12);
  return sub_1E5DD05BF20(a1, v9, a2, v8);
}

