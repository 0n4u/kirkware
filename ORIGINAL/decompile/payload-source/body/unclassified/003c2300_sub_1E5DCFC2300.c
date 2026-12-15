// RVA 0x3c2300  size 486 B  kind function
// class -
// symbol sub_1E5DCFC2300  category unclassified
// body is Hex-Rays output, unmodified: 003c2300.c
// RVA 0x3C2300  EA 0x1E5DCFC2300  size 486
// name sub_1E5DCFC2300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFC2300(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v5; // rdi
  int v6; // esi
  unsigned int v7; // r10d
  int *v8; // rbx
  int v9; // r8d
  int v10; // r11d
  __int64 v11; // rcx
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // rdx
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rcx
  _DWORD *v18; // rdx
  int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // rdx
  int *v22; // r8

  if ( a3 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v6 = a3;
    v7 = *(_DWORD *)(a1 + 4);
    v8 = (int *)(a2 + 28);
    do
    {
      v9 = *v8;
      v10 = v8[5];
      if ( (*v8 & 0x10) == 0 )
      {
        if ( ((unsigned __int8)a5 & (unsigned __int8)(*((_BYTE *)v8 + 4) | *((_BYTE *)v8 + 8)) & 0xA) != 0 )
        {
          v11 = 0;
          if ( v7 )
          {
            while ( 1 )
            {
              v12 = *(_DWORD **)(v5 + 8 * v11);
              if ( v10 - *v12 < a4 && *v12 - v10 < a4 )
                break;
              v11 = (unsigned int)(v11 + 1);
              if ( (unsigned int)v11 >= v7 )
                goto LABEL_43;
            }
            *(_QWORD *)(v8 + 3) = v12;
            *v8 = v9 | 0x210;
          }
        }
        else if ( ((unsigned __int8)a5 & (unsigned __int8)(*((_BYTE *)v8 + 4) | *((_BYTE *)v8 + 8)) & 5) != 0 )
        {
          v13 = 0;
          if ( v7 )
          {
            while ( 1 )
            {
              v14 = *(_DWORD **)(v5 + 8 * v13);
              if ( v10 - v14[1] - *v14 < a4 && *v14 - (v10 - v14[1]) < a4 )
                break;
              v13 = (unsigned int)(v13 + 1);
              if ( (unsigned int)v13 >= v7 )
                goto LABEL_43;
            }
            *(_QWORD *)(v8 + 3) = v14;
            *v8 = v9 | 0x410;
          }
        }
        else if ( (v9 & 0x40) != 0 )
        {
          v15 = 128;
          v16 = 256;
          if ( a5 != 12 )
          {
            v15 = 256;
            v16 = 128;
          }
          if ( (v15 & v9) != 0 )
          {
            v17 = 0;
            if ( v7 )
            {
              while ( 1 )
              {
                v18 = *(_DWORD **)(v5 + 8 * v17);
                if ( v10 - *v18 < a4 && *v18 - v10 < a4 )
                  break;
                v17 = (unsigned int)(v17 + 1);
                if ( (unsigned int)v17 >= v7 )
                  goto LABEL_36;
              }
              v19 = v9 | 0x210;
              goto LABEL_35;
            }
          }
          else if ( (v16 & v9) != 0 )
          {
            v20 = 0;
            if ( v7 )
            {
              while ( 1 )
              {
                v18 = *(_DWORD **)(v5 + 8 * v20);
                if ( v10 - v18[1] - *v18 < a4 && *v18 - (v10 - v18[1]) < a4 )
                  break;
                v20 = (unsigned int)(v20 + 1);
                if ( (unsigned int)v20 >= v7 )
                  goto LABEL_36;
              }
              v19 = v9 | 0x410;
LABEL_35:
              *v8 = v19;
              *(_QWORD *)(v8 + 3) = v18;
            }
          }
LABEL_36:
          if ( !*(_QWORD *)(v8 + 3) )
          {
            v21 = 0;
            if ( v7 )
            {
              while ( 1 )
              {
                v22 = *(int **)(v5 + 8 * v21);
                if ( v10 >= *v22 && v10 <= v22[1] + *v22 )
                  break;
                v21 = (unsigned int)(v21 + 1);
                if ( (unsigned int)v21 >= v7 )
                  goto LABEL_43;
              }
              *(_QWORD *)(v8 + 3) = v22;
            }
          }
        }
      }
LABEL_43:
      v8 += 16;
      --v6;
    }
    while ( v6 );
  }
}

