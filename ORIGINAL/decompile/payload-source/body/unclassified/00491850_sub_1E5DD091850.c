// RVA 0x491850  size 266 B  kind function
// class -
// symbol sub_1E5DD091850  category unclassified
// body is Hex-Rays output, unmodified: 00491850.c
// RVA 0x491850  EA 0x1E5DD091850  size 266
// name sub_1E5DD091850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD091850(unsigned __int8 *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int8 *v4; // r11
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int8 *i; // rdi
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r10
  __int64 v11; // rax

  v3 = a2;
  v4 = a1;
  v5 = ~a3;
  if ( a2 > 4 )
  {
    if ( ((unsigned __int8)a1 & 3) != 0 )
    {
      do
      {
        v6 = *v4;
        --v3;
        ++v4;
        v5 = qword_1E5DD1CDDC0[v6 ^ (unsigned __int8)v5] ^ (v5 >> 8);
      }
      while ( ((unsigned __int8)v4 & 3) != 0 );
    }
    v7 = v3;
    v3 &= 3u;
    for ( i = &v4[v7 & 0xFFFFFFFFFFFFFFFCuLL];
          v4 < i;
          v5 = HIDWORD(v5)
             ^ qword_1E5DD1CDDC0[(unsigned __int8)v10 + 768]
             ^ qword_1E5DD1CDDC0[v10 >> 24]
             ^ qword_1E5DD1CDDC0[BYTE1(v10) + 512]
             ^ qword_1E5DD1CDDC0[BYTE2(v10) + 256] )
    {
      v9 = *(unsigned int *)v4;
      v4 += 4;
      v10 = (unsigned int)v5 ^ v9;
    }
  }
  for ( ; v3; --v3 )
  {
    v11 = *v4++;
    v5 = qword_1E5DD1CDDC0[v11 ^ (unsigned __int8)v5] ^ (v5 >> 8);
  }
  return ~v5;
}

