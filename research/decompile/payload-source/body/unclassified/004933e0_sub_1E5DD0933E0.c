// RVA 0x4933e0  size 432 B  kind function
// class -
// symbol sub_1E5DD0933E0  category unclassified
// body is Hex-Rays output, unmodified: 004933e0.c
// RVA 0x4933E0  EA 0x1E5DD0933E0  size 432
// name sub_1E5DD0933E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0933E0(unsigned int *a1, int a2, char a3, __int64 a4, unsigned __int64 a5)
{
  unsigned int v6; // r10d
  unsigned __int64 v10; // r8
  unsigned int v11; // ebp
  int v12; // eax
  __int64 v13; // rax
  int v14; // ecx
  int v15; // edx
  _BYTE *i; // rdi
  unsigned int v17; // eax

  v6 = *a1;
  if ( a5 < 5 )
    return 0;
  v10 = 0;
  v11 = a2 - 5;
  if ( a2 - a1[1] <= 5 )
    v11 = a1[1];
  do
  {
    if ( *(_BYTE *)(v10 + a4) == 0xE8 || *(_BYTE *)(v10 + a4) == 0xE9 )
    {
      v12 = v10 - v11;
      v11 = v10 + a2;
      v13 = (unsigned int)(a2 + v12);
      if ( (unsigned int)v13 <= 5 )
      {
        if ( (_DWORD)v13 )
        {
          do
          {
            v6 = 2 * (v6 & 0x77);
            --v13;
          }
          while ( v13 );
        }
      }
      else
      {
        v6 = 0;
      }
      v14 = *(unsigned __int8 *)(v10 + a4 + 4);
      if ( (((_BYTE)v14 + 1) & 0xFE) != 0 || v6 >> 1 > 4 || v6 >> 1 == 3 )
      {
        ++v10;
        v6 |= 1u;
        if ( (((_BYTE)v14 + 1) & 0xFE) == 0 )
          v6 |= 0x10u;
      }
      else
      {
        v15 = *(unsigned __int8 *)(v10 + a4 + 1)
            | ((*(unsigned __int8 *)(v10 + a4 + 2) | (((v14 << 8) | *(unsigned __int8 *)(v10 + a4 + 3)) << 8)) << 8);
        for ( i = (char *)&unk_1E5DD1CBD20 + 4 * ((unsigned __int64)v6 >> 1); ; v15 = v17 ^ ((1 << (32 - 8 * *i)) - 1) )
        {
          v17 = a3 ? a2 + v10 + v15 + 5 : v15 - (int)v10 - a2 - 5;
          if ( !v6 || (((unsigned __int8)(v17 >> (24 - 8 * *i)) + 1) & 0xFE) != 0 )
            break;
        }
        *(_BYTE *)(v10 + a4 + 1) = v17;
        *(_BYTE *)(v10 + a4 + 4) = -(HIBYTE(v17) & 1);
        *(_BYTE *)(v10 + a4 + 3) = BYTE2(v17);
        *(_BYTE *)(v10 + a4 + 2) = BYTE1(v17);
        v10 += 5LL;
        v6 = 0;
      }
    }
    else
    {
      ++v10;
    }
  }
  while ( v10 <= a5 - 5 );
  a1[1] = v11;
  *a1 = v6;
  return v10;
}

