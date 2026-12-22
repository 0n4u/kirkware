// RVA 0x304ee0  size 1176 B  kind function
// class -
// symbol sub_1E5DCF04EE0  category unclassified
// body is Hex-Rays output, unmodified: 00304ee0.c
// RVA 0x304EE0  EA 0x1E5DCF04EE0  size 1176
// name sub_1E5DCF04EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF04EE0(char *lpMem, int a2, __int64 a3, int a4, int a5)
{
  char *v9; // r14
  int v10; // edi
  int v11; // r11d
  char *v12; // r9
  char *v13; // rax
  int v14; // edx
  int v15; // edx
  __int16 v16; // cx
  int v17; // edx
  __int16 v18; // cx
  int v19; // edx
  int v20; // edx
  __int16 v21; // cx
  int v22; // edx
  __int16 v23; // cx
  int v24; // edx
  __int16 v25; // cx
  int v26; // r10d
  int v27; // r8d
  int v28; // ecx
  int v29; // r10d
  int v30; // r8d
  int v31; // ecx
  int v32; // edx
  int v33; // ecx
  int v34; // r10d
  int v35; // r8d
  int v36; // ecx
  int v37; // r10d
  int v38; // r8d
  int v39; // ecx
  int v40; // edx
  __int16 v41; // cx

  if ( a2 == 4 )
    return lpMem;
  v9 = (char *)sub_1E5DD0CB000((unsigned int)(8 * a5 * a4));
  if ( v9 )
  {
    v10 = 0;
    if ( a5 > 0 )
    {
      v11 = a4 - 1;
      while ( 2 )
      {
        v12 = &lpMem[2 * a4 * a2 * v10];
        v13 = &v9[8 * a4 * v10];
        switch ( 8 * a2 )
        {
          case 6:
            v14 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                --v14;
                *(_WORD *)v13 = *(_WORD *)v12;
                v12 += 2;
                *((_WORD *)v13 + 1) = -1;
                v13 += 4;
              }
              while ( v14 >= 0 );
            }
            goto LABEL_43;
          case 7:
            v15 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                --v15;
                v16 = *(_WORD *)v12;
                *((_WORD *)v13 + 2) = *(_WORD *)v12;
                v12 += 2;
                *((_WORD *)v13 + 1) = v16;
                *(_WORD *)v13 = v16;
                v13 += 6;
              }
              while ( v15 >= 0 );
            }
            goto LABEL_43;
          case 8:
            v17 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                --v17;
                v18 = *(_WORD *)v12;
                *((_WORD *)v13 + 2) = *(_WORD *)v12;
                v12 += 2;
                *((_WORD *)v13 + 1) = v18;
                *(_WORD *)v13 = v18;
                *((_WORD *)v13 + 3) = -1;
                v13 += 8;
              }
              while ( v17 >= 0 );
            }
            goto LABEL_43;
          case 13:
            v19 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                --v19;
                *(_WORD *)v13 = *(_WORD *)v12;
                v13 += 2;
                v12 += 4;
              }
              while ( v19 >= 0 );
            }
            goto LABEL_43;
          case 15:
            v20 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                --v20;
                v21 = *(_WORD *)v12;
                *((_WORD *)v13 + 2) = *(_WORD *)v12;
                v12 += 4;
                *((_WORD *)v13 + 1) = v21;
                *(_WORD *)v13 = v21;
                v13 += 6;
              }
              while ( v20 >= 0 );
            }
            goto LABEL_43;
          case 16:
            v22 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                --v22;
                v23 = *(_WORD *)v12;
                *((_WORD *)v13 + 2) = *(_WORD *)v12;
                v12 += 4;
                *((_WORD *)v13 + 1) = v23;
                *(_WORD *)v13 = v23;
                v13 += 8;
                *((_WORD *)v13 - 1) = *((_WORD *)v12 - 1);
              }
              while ( v22 >= 0 );
            }
            goto LABEL_43;
          case 21:
            v26 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                v13 += 2;
                v27 = 150 * *((unsigned __int16 *)v12 + 1);
                v28 = *((unsigned __int16 *)v12 + 2);
                v12 += 6;
                --v26;
                *((_WORD *)v13 - 1) = (77 * (unsigned int)*((unsigned __int16 *)v12 - 3) + 29 * v28 + v27) >> 8;
              }
              while ( v26 >= 0 );
            }
            goto LABEL_43;
          case 22:
            v29 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                v13 += 4;
                v30 = 150 * *((unsigned __int16 *)v12 + 1);
                v31 = *((unsigned __int16 *)v12 + 2);
                v12 += 6;
                v32 = 29 * v31;
                v33 = *((unsigned __int16 *)v12 - 3);
                *((_WORD *)v13 - 1) = -1;
                --v29;
                *((_WORD *)v13 - 2) = (unsigned int)(77 * v33 + v32 + v30) >> 8;
              }
              while ( v29 >= 0 );
            }
            goto LABEL_43;
          case 24:
            v24 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                --v24;
                *(_WORD *)v13 = *(_WORD *)v12;
                v13 += 8;
                v25 = *((_WORD *)v12 + 1);
                v12 += 6;
                *((_WORD *)v13 - 3) = v25;
                *((_WORD *)v13 - 2) = *((_WORD *)v12 - 1);
                *((_WORD *)v13 - 1) = -1;
              }
              while ( v24 >= 0 );
            }
            goto LABEL_43;
          case 29:
            v34 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                v13 += 2;
                v35 = 150 * *((unsigned __int16 *)v12 + 1);
                v36 = *((unsigned __int16 *)v12 + 2);
                v12 += 8;
                --v34;
                *((_WORD *)v13 - 1) = (77 * (unsigned int)*((unsigned __int16 *)v12 - 4) + 29 * v36 + v35) >> 8;
              }
              while ( v34 >= 0 );
            }
            goto LABEL_43;
          case 30:
            v37 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                v13 += 4;
                v38 = 150 * *((unsigned __int16 *)v12 + 1);
                v39 = *((unsigned __int16 *)v12 + 2);
                v12 += 8;
                --v37;
                *((_WORD *)v13 - 2) = (77 * (unsigned int)*((unsigned __int16 *)v12 - 4) + 29 * v39 + v38) >> 8;
                *((_WORD *)v13 - 1) = *((_WORD *)v12 - 1);
              }
              while ( v37 >= 0 );
            }
            goto LABEL_43;
          case 31:
            v40 = a4 - 1;
            if ( v11 >= 0 )
            {
              do
              {
                --v40;
                *(_WORD *)v13 = *(_WORD *)v12;
                v13 += 6;
                v41 = *((_WORD *)v12 + 1);
                v12 += 8;
                *((_WORD *)v13 - 2) = v41;
                *((_WORD *)v13 - 1) = *((_WORD *)v12 - 2);
              }
              while ( v40 >= 0 );
            }
LABEL_43:
            if ( ++v10 >= a5 )
              break;
            continue;
          default:
            sub_1E5DD0C58E0(lpMem);
            sub_1E5DD0C58E0(v9);
            return nullptr;
        }
        break;
      }
    }
    sub_1E5DD0C58E0(lpMem);
    return v9;
  }
  else
  {
    sub_1E5DD0C58E0(lpMem);
    return nullptr;
  }
}

