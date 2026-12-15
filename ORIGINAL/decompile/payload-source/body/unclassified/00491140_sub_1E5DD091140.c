// RVA 0x491140  size 309 B  kind function
// class -
// symbol sub_1E5DD091140  category unclassified
// body is Hex-Rays output, unmodified: 00491140.c
// RVA 0x491140  EA 0x1E5DD091140  size 309
// name sub_1E5DD091140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD091140(unsigned __int8 *a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v3; // r11
  unsigned __int8 *v4; // r10
  unsigned int v5; // r8d
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int8 *i; // rbx
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  __int64 v11; // rax

  v3 = a2;
  v4 = a1;
  v5 = ~a3;
  if ( a2 > 8 )
  {
    if ( ((unsigned __int8)a1 & 7) != 0 )
    {
      do
      {
        v6 = *v4;
        --v3;
        ++v4;
        v5 = dword_1E5DD1CBDC0[v6 ^ (unsigned __int8)v5] ^ (v5 >> 8);
      }
      while ( ((unsigned __int8)v4 & 7) != 0 );
    }
    v7 = v3;
    v3 &= 7u;
    for ( i = &v4[v7 & 0xFFFFFFFFFFFFFFF8uLL];
          v4 < i;
          v5 = dword_1E5DD1CBDC0[(unsigned __int8)v10 + 768]
             ^ dword_1E5DD1CBDC0[(unsigned __int8)v9 + 1792]
             ^ dword_1E5DD1CBDC0[(unsigned __int64)v10 >> 24]
             ^ dword_1E5DD1CBDC0[((unsigned __int64)v9 >> 24) + 1024]
             ^ dword_1E5DD1CBDC0[BYTE1(v10) + 512]
             ^ dword_1E5DD1CBDC0[BYTE2(v10) + 256]
             ^ dword_1E5DD1CBDC0[BYTE1(v9) + 1536]
             ^ dword_1E5DD1CBDC0[BYTE2(v9) + 1280] )
    {
      v9 = *(_DWORD *)v4 ^ v5;
      v10 = *((_DWORD *)v4 + 1);
      v4 += 8;
    }
  }
  for ( ; v3; --v3 )
  {
    v11 = *v4++;
    v5 = dword_1E5DD1CBDC0[v11 ^ (unsigned __int8)v5] ^ (v5 >> 8);
  }
  return ~v5;
}

