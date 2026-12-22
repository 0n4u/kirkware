// RVA 0x12fc10  size 418 B  kind function
// class -
// symbol sub_1E5DCD2FC10  category unclassified
// body is Hex-Rays output, unmodified: 0012fc10.c
// RVA 0x12FC10  EA 0x1E5DCD2FC10  size 418
// name sub_1E5DCD2FC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2FC10(char *a1, __int64 a2)
{
  int v2; // ebp
  int v3; // r10d
  int v4; // r11d
  __int64 v5; // rax
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rax
  unsigned int *v11; // r14
  unsigned int v12; // edx
  int v13; // ebx
  int v14; // r10d
  __int64 v15; // r9
  int v16; // esi
  char *v17; // rcx
  char *v18; // r8
  unsigned int v19; // r11d
  unsigned int v20; // eax
  unsigned __int8 *v21; // rsi
  unsigned __int16 *v22; // r14
  unsigned int v23; // eax
  char v24; // cl
  int v25; // eax

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v8 = 0;
    v9 = *(_DWORD *)(a2 + 4LL * v4);
    if ( v9 > 0 )
      break;
LABEL_5:
    if ( ++v4 >= 16 )
    {
      v10 = v3;
      v11 = (unsigned int *)(a1 + 1544);
      v12 = 0;
      v13 = 0;
      v14 = 1;
      v15 = 0;
      v16 = 15;
      a1[v10 + 1280] = 0;
      while ( 1 )
      {
        v17 = &a1[v15 + 1280];
        v11[18] = v13 - v12;
        if ( (unsigned __int8)*v17 == v14 )
        {
          v18 = &a1[2 * v15 + 512];
          do
          {
            ++v17;
            *(_WORD *)v18 = v12;
            v18 += 2;
            v19 = v12++;
            ++v13;
            ++v15;
          }
          while ( (unsigned __int8)*v17 == v14 );
          if ( v19 >= 1 << v14 )
            break;
        }
        v20 = v12 << v16;
        v12 *= 2;
        *v11 = v20;
        ++v14;
        ++v11;
        if ( --v16 < 0 )
        {
          *(_DWORD *)&a1[4 * v14 + 1540] = -1;
          memset(a1, 255, 0x200u);
          if ( v13 > 0 )
          {
            v21 = (unsigned __int8 *)(a1 + 1280);
            v22 = (unsigned __int16 *)(a1 + 512);
            do
            {
              v23 = *v21;
              if ( v23 <= 9 )
              {
                v24 = 9 - v23;
                v25 = 1 << (9 - v23);
                if ( v25 > 0 )
                  memset(&a1[*v22 << v24], (unsigned __int8)v2, v25);
              }
              ++v2;
              ++v22;
              ++v21;
            }
            while ( v2 < v13 );
          }
          return 1;
        }
      }
      return 0;
    }
  }
  while ( 1 )
  {
    a1[v5 + 1280] = v4 + 1;
    ++v3;
    if ( ++v5 >= 257 )
      return 0;
    if ( ++v8 >= v9 )
      goto LABEL_5;
  }
}

