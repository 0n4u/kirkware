// RVA 0x12f780  size 1164 B  kind function
// class -
// symbol sub_1E5DCD2F780  category unclassified
// body is Hex-Rays output, unmodified: 0012f780.c
// RVA 0x12F780  EA 0x1E5DCD2F780  size 1164
// name sub_1E5DCD2F780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD2F780(char *lpMem, int a2, int a3, int a4, int a5)
{
  char *v10; // r14
  int v11; // edi
  int v12; // r11d
  char *v13; // r9
  char *v14; // rax
  int v15; // edx
  int v16; // edx
  __int16 v17; // cx
  int v18; // edx
  __int16 v19; // cx
  int v20; // edx
  int v21; // edx
  __int16 v22; // cx
  int v23; // edx
  __int16 v24; // cx
  int v25; // edx
  __int16 v26; // cx
  int v27; // r10d
  int v28; // r8d
  int v29; // ecx
  int v30; // r10d
  int v31; // r8d
  int v32; // ecx
  int v33; // r10d
  int v34; // r8d
  int v35; // ecx
  int v36; // r10d
  int v37; // r8d
  int v38; // ecx
  int v39; // edx
  __int16 v40; // cx

  if ( a3 == a2 )
    return lpMem;
  v10 = (char *)sub_1E5DD0CB000((unsigned int)(2 * a5 * a4 * a3));
  if ( v10 )
  {
    v11 = 0;
    if ( a5 > 0 )
    {
      v12 = a4 - 1;
      while ( 2 )
      {
        v13 = &lpMem[2 * a4 * a2 * v11];
        v14 = &v10[2 * a4 * a3 * v11];
        switch ( a3 + 8 * a2 - 10 )
        {
          case 0:
            v15 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                --v15;
                *(_WORD *)v14 = *(_WORD *)v13;
                v13 += 2;
                *((_WORD *)v14 + 1) = -1;
                v14 += 4;
              }
              while ( v15 >= 0 );
            }
            goto LABEL_31;
          case 1:
            v16 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                --v16;
                v17 = *(_WORD *)v13;
                *((_WORD *)v14 + 2) = *(_WORD *)v13;
                v13 += 2;
                *((_WORD *)v14 + 1) = v17;
                *(_WORD *)v14 = v17;
                v14 += 6;
              }
              while ( v16 >= 0 );
            }
            goto LABEL_31;
          case 2:
            v18 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                --v18;
                v19 = *(_WORD *)v13;
                *((_WORD *)v14 + 2) = *(_WORD *)v13;
                v13 += 2;
                *((_WORD *)v14 + 1) = v19;
                *(_WORD *)v14 = v19;
                *((_WORD *)v14 + 3) = -1;
                v14 += 8;
              }
              while ( v18 >= 0 );
            }
            goto LABEL_31;
          case 7:
            v20 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                --v20;
                *(_WORD *)v14 = *(_WORD *)v13;
                v14 += 2;
                v13 += 4;
              }
              while ( v20 >= 0 );
            }
            goto LABEL_31;
          case 9:
            v21 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                --v21;
                v22 = *(_WORD *)v13;
                *((_WORD *)v14 + 2) = *(_WORD *)v13;
                v13 += 4;
                *((_WORD *)v14 + 1) = v22;
                *(_WORD *)v14 = v22;
                v14 += 6;
              }
              while ( v21 >= 0 );
            }
            goto LABEL_31;
          case 10:
            v23 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                --v23;
                v24 = *(_WORD *)v13;
                *((_WORD *)v14 + 2) = *(_WORD *)v13;
                v13 += 4;
                *((_WORD *)v14 + 1) = v24;
                *(_WORD *)v14 = v24;
                v14 += 8;
                *((_WORD *)v14 - 1) = *((_WORD *)v13 - 1);
              }
              while ( v23 >= 0 );
            }
            goto LABEL_31;
          case 15:
            v27 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                v14 += 2;
                v28 = 150 * *((unsigned __int16 *)v13 + 1);
                v29 = *((unsigned __int16 *)v13 + 2);
                v13 += 6;
                --v27;
                *((_WORD *)v14 - 1) = (77 * (unsigned int)*((unsigned __int16 *)v13 - 3) + 29 * v29 + v28) >> 8;
              }
              while ( v27 >= 0 );
            }
            goto LABEL_31;
          case 16:
            v30 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                v14 += 4;
                v31 = 150 * *((unsigned __int16 *)v13 + 1);
                v32 = *((unsigned __int16 *)v13 + 2);
                v13 += 6;
                --v30;
                *((_WORD *)v14 - 2) = (77 * (unsigned int)*((unsigned __int16 *)v13 - 3) + 29 * v32 + v31) >> 8;
                *((_WORD *)v14 - 1) = -1;
              }
              while ( v30 >= 0 );
            }
            goto LABEL_31;
          case 18:
            v25 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                --v25;
                *(_WORD *)v14 = *(_WORD *)v13;
                v14 += 8;
                v26 = *((_WORD *)v13 + 1);
                v13 += 6;
                *((_WORD *)v14 - 3) = v26;
                *((_WORD *)v14 - 2) = *((_WORD *)v13 - 1);
                *((_WORD *)v14 - 1) = -1;
              }
              while ( v25 >= 0 );
            }
            goto LABEL_31;
          case 23:
            v33 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                v14 += 2;
                v34 = 150 * *((unsigned __int16 *)v13 + 1);
                v35 = *((unsigned __int16 *)v13 + 2);
                v13 += 8;
                --v33;
                *((_WORD *)v14 - 1) = (77 * (unsigned int)*((unsigned __int16 *)v13 - 4) + 29 * v35 + v34) >> 8;
              }
              while ( v33 >= 0 );
            }
            goto LABEL_31;
          case 24:
            v36 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                v14 += 4;
                v37 = 150 * *((unsigned __int16 *)v13 + 1);
                v38 = *((unsigned __int16 *)v13 + 2);
                v13 += 8;
                --v36;
                *((_WORD *)v14 - 2) = (77 * (unsigned int)*((unsigned __int16 *)v13 - 4) + 29 * v38 + v37) >> 8;
                *((_WORD *)v14 - 1) = *((_WORD *)v13 - 1);
              }
              while ( v36 >= 0 );
            }
            goto LABEL_31;
          case 25:
            v39 = a4 - 1;
            if ( v12 >= 0 )
            {
              do
              {
                --v39;
                *(_WORD *)v14 = *(_WORD *)v13;
                v14 += 6;
                v40 = *((_WORD *)v13 + 1);
                v13 += 8;
                *((_WORD *)v14 - 2) = v40;
                *((_WORD *)v14 - 1) = *((_WORD *)v13 - 2);
              }
              while ( v39 >= 0 );
            }
LABEL_31:
            if ( ++v11 >= a5 )
              break;
            continue;
          default:
            sub_1E5DD0C58E0(lpMem);
            sub_1E5DD0C58E0(v10);
            return nullptr;
        }
        break;
      }
    }
    sub_1E5DD0C58E0(lpMem);
    return v10;
  }
  else
  {
    sub_1E5DD0C58E0(lpMem);
    return nullptr;
  }
}

