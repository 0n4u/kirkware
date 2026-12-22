// RVA 0x493700  size 519 B  kind function
// class -
// symbol sub_1E5DD093700  category unclassified
// body is Hex-Rays output, unmodified: 00493700.c
// RVA 0x493700  EA 0x1E5DD093700  size 519
// name sub_1E5DD093700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD093700(__int64 a1, int a2, char a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // r11
  __int64 v7; // rax
  unsigned int v8; // edi
  unsigned __int64 v9; // r9
  unsigned int v10; // r14d
  char v11; // r15
  unsigned __int8 *v12; // rsi
  int v13; // ebx
  unsigned __int64 v14; // r10
  int v15; // eax
  unsigned int v16; // eax
  unsigned __int64 v17; // r10
  __int64 v18; // rdx
  __int64 v20; // [rsp+0h] [rbp-38h]
  __int64 v21; // [rsp+58h] [rbp+20h]

  v21 = a4;
  v5 = 0;
  if ( a5 >= 0x10 )
  {
    do
    {
      v7 = *(_BYTE *)(a4 + v5) & 0x1F;
      v20 = v5 + 16;
      v8 = 5;
      v9 = 0;
      v10 = dword_1E5DD1CBD40[v7];
      do
      {
        if ( ((v10 >> v9) & 1) != 0 )
        {
          v11 = v8 & 7;
          v12 = (unsigned __int8 *)(v21 + v5 + ((unsigned __int64)v8 >> 3));
          v13 = *v12 + ((v12[1] + ((v12[2] + ((v12[3] + ((v12[4] + (v12[5] << 8)) << 8)) << 8)) << 8)) << 8);
          v14 = (*v12
               + ((v12[1] + ((v12[2] + ((v12[3] + ((v12[4] + ((unsigned __int64)v12[5] << 8)) << 8)) << 8)) << 8)) << 8)) >> (v8 & 7);
          if ( ((v14 >> 37) & 0xF) == 5 && (v14 & 0xE00) == 0 )
          {
            v15 = 16 * ((v14 >> 13) & 0xFFFFF | (v14 >> 16) & 0x100000);
            if ( a3 )
              v16 = a2 + v5 + v15;
            else
              v16 = v15 - v5 - a2;
            v17 = v14 & 0xFFFFFFEE00001FFFuLL;
            v18 = (v16 >> 4) & 0xFFFFF;
            *v12 = *v12 & ((1 << v11) - 1) | ((_BYTE)v17 << v11);
            v12[1] = (unsigned __int16)(v13 & ((1 << v11) - 1)
                                      | (((unsigned __int16)v17 | (unsigned __int16)((unsigned __int16)(v16 >> 4) << 13)) << v11)) >> 8;
            v12[2] = (v13 & ((1 << v11) - 1)
                    | (((unsigned int)v17 | (((unsigned int)v18 | (8 * ((v16 >> 4) & 0x100000))) << 13)) << v11)) >> 16;
            v12[3] = (v13 & ((1 << v11) - 1)
                    | (((unsigned int)v17 | (((unsigned int)v18 | (8 * ((v16 >> 4) & 0x100000))) << 13)) << v11)) >> 24;
            *((_WORD *)v12 + 2) = (v17 | ((v18 | (8LL * ((v16 >> 4) & 0x100000))) << 13)) << v11 >> 32;
          }
        }
        ++v9;
        v8 += 41;
      }
      while ( v9 < 3 );
      a4 = v21;
      v5 += 16;
    }
    while ( v20 + 16 <= a5 );
  }
  return v5;
}

