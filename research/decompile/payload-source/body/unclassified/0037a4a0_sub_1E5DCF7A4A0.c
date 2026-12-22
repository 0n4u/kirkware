// RVA 0x37a4a0  size 692 B  kind function
// class -
// symbol sub_1E5DCF7A4A0  category unclassified
// body is Hex-Rays output, unmodified: 0037a4a0.c
// RVA 0x37A4A0  EA 0x1E5DCF7A4A0  size 692
// name sub_1E5DCF7A4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7A4A0(__int64 *a1, unsigned __int8 *a2, __int64 a3)
{
  char v3; // r15
  unsigned __int8 *v5; // rsi
  int v8; // eax
  unsigned __int8 *v9; // rbx
  unsigned int v10; // r14d
  unsigned __int8 *v11; // r8
  unsigned __int64 v12; // rbp
  int v13; // edx
  char v14; // cl
  int v15; // eax
  int v16; // edx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // edx
  _BYTE *v21; // r8

  v3 = 0;
  v5 = a2;
  if ( !a2 )
    return 6;
  if ( !a1 )
    return 40;
  v8 = *a2;
  v9 = (unsigned __int8 *)a1[7];
  v10 = 0;
  while ( 2 )
  {
    v11 = v9;
    switch ( v8 )
    {
      case 4:
        v10 = sub_1E5DCF79E20(a1, *((unsigned __int16 *)v5 + 1));
        if ( !v10 )
        {
          v8 = v5[4];
          v5 += 4;
          v9 = (unsigned __int8 *)a1[7];
          v3 = 1;
          continue;
        }
        goto LABEL_31;
      case 8:
      case 9:
        v13 = *v9;
        v14 = 24;
        ++v9;
        goto LABEL_22;
      case 12:
      case 13:
        v15 = v9[1];
        v9 += 2;
        v16 = *v11;
        v14 = 16;
        goto LABEL_21;
      case 14:
      case 15:
        v16 = v9[1];
        v9 += 2;
        v14 = 16;
        goto LABEL_20;
      case 16:
      case 17:
        v17 = v9[1];
        v9 += 4;
        v13 = *(v9 - 1) | ((*(v9 - 2) | ((v17 | (*v11 << 8)) << 8)) << 8);
        v14 = 0;
        goto LABEL_22;
      case 18:
      case 19:
        v18 = v9[2];
        v9 += 4;
        v13 = *v11 | ((*(v9 - 3) | ((v18 | (*(v9 - 1) << 8)) << 8)) << 8);
        v14 = 0;
        goto LABEL_22;
      case 20:
      case 21:
        v19 = v9[1];
        v9 += 3;
        v14 = 8;
        v16 = v19 | (*v11 << 8);
        v15 = *(v9 - 1);
        goto LABEL_21;
      case 22:
      case 23:
        v20 = v9[2];
        v9 += 3;
        v14 = 8;
        v16 = *(v9 - 2) | (v20 << 8);
LABEL_20:
        v15 = *v11;
LABEL_21:
        v13 = v15 | (v16 << 8);
LABEL_22:
        if ( (*v5 & 1) != 0 )
          v13 = v13 << v14 >> v14;
        v21 = (_BYTE *)(a3 + *((unsigned __int16 *)v5 + 1));
        if ( v5[1] == 1 )
        {
          v5 += 4;
          *v21 = v13;
          v8 = *v5;
        }
        else
        {
          if ( v5[1] == 2 )
          {
            v5 += 4;
            *(_WORD *)v21 = v13;
          }
          else
          {
            v5 += 4;
            *(_DWORD *)v21 = v13;
          }
          v8 = *v5;
        }
        continue;
      case 24:
      case 25:
        v12 = v5[1];
        if ( v12 <= a1[8] - (__int64)v9 )
        {
          if ( *v5 == 24 )
            memmove((void *)(a3 + *((unsigned __int16 *)v5 + 1)), v9, v5[1]);
          v8 = v5[4];
          v9 += v12;
          v5 += 4;
          continue;
        }
        v10 = 85;
LABEL_31:
        if ( v3 )
        {
          if ( a1[4] )
          {
            if ( *a1 )
              (*(void (**)(void))(a1[6] + 16))();
            *a1 = 0;
          }
          a1[7] = 0;
          a1[8] = 0;
        }
        return v10;
      default:
        a1[7] = (__int64)v9;
        goto LABEL_31;
    }
  }
}

