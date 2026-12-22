// RVA 0x135080  size 561 B  kind function
// class -
// symbol sub_1E5DCD35080  category unclassified
// body is Hex-Rays output, unmodified: 00135080.c
// RVA 0x135080  EA 0x1E5DCD35080  size 561
// name sub_1E5DCD35080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD35080(_DWORD *a1, unsigned __int8 *a2, int a3)
{
  int v5; // edi
  __int16 v6; // bp
  unsigned __int8 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // ecx
  int v12; // r8d
  int v13; // r10d
  int v14; // r11d
  int v15; // esi
  int v16; // r8d
  int v17; // eax
  __int64 v18; // r9
  int *v19; // r11
  int v20; // r10d
  __int64 v21; // rax
  unsigned int v22; // edx
  int i; // eax
  __int64 v24; // rcx
  _OWORD v26[4]; // [rsp+20h] [rbp-A8h] BYREF
  int v27; // [rsp+60h] [rbp-68h]
  _DWORD v28[16]; // [rsp+70h] [rbp-58h] BYREF

  v5 = 0;
  v27 = 0;
  v6 = 0;
  memset(v26, 0, sizeof(v26));
  memset(a1, 0, 0x400u);
  if ( a3 > 0 )
  {
    v8 = a2;
    v9 = (unsigned int)a3;
    do
    {
      v10 = *v8++;
      ++*((_DWORD *)v26 + v10);
      --v9;
    }
    while ( v9 );
  }
  LODWORD(v26[0]) = 0;
  v11 = 1;
  while ( *((_DWORD *)v26 + v11) <= 1 << v11 )
  {
    if ( (int)++v11 >= 16 )
    {
      v12 = 0;
      v13 = 1;
      v14 = 15;
      while ( 1 )
      {
        v15 = *((_DWORD *)v26 + v13);
        v28[v13] = v12;
        *((_WORD *)a1 + v13 + 512) = v12;
        v16 = v15 + v12;
        *((_WORD *)a1 + v13 + 562) = v6;
        if ( v15 )
        {
          if ( v16 - 1 >= 1 << v13 )
            break;
        }
        v17 = v16 << v14;
        v12 = 2 * v16;
        v6 += v15;
        a1[v13++ + 264] = v17;
        if ( --v14 <= 0 )
        {
          a1[280] = 0x10000;
          if ( a3 > 0 )
          {
            do
            {
              v18 = *a2;
              if ( (_BYTE)v18 )
              {
                v19 = &v28[v18];
                v20 = *v19;
                v21 = *v19 + *((unsigned __int16 *)a1 + v18 + 562) - *((unsigned __int16 *)a1 + v18 + 512);
                *((_BYTE *)a1 + v21 + 1156) = v18;
                *((_WORD *)a1 + v21 + 722) = v5;
                if ( (unsigned __int8)v18 <= 9u )
                {
                  v22 = (16
                       * ((4 * ((2 * (v20 & 0x5555)) & 0x3333 | (v20 >> 1) & 0x1111)) & 0xF0F
                        | (((2 * (v20 & 0x5555)) | (v20 >> 1) & 0x5555u) >> 2) & 0x303))
                      | (((4 * ((2 * (v20 & 0x5555)) & 0x3333 | (v20 >> 1) & 0x1111))
                        | (((2 * (v20 & 0x5555)) | (v20 >> 1) & 0x5555u) >> 2) & 0x3333) >> 4)
                      & 0xF0F;
                  for ( i = (int)((v22 >> 8) | ((unsigned __int8)v22 << 8)) >> (16 - v18);
                        i < 512;
                        *((_WORD *)a1 + v24) = v5 | ((_WORD)v18 << 9) )
                  {
                    v24 = i;
                    i += 1 << v18;
                  }
                }
                *v19 = v20 + 1;
              }
              ++v5;
              ++a2;
            }
            while ( v5 < a3 );
          }
          return 1;
        }
      }
      return 0;
    }
  }
  return 0;
}

