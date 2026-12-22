// RVA 0x12f2d0  size 1200 B  kind function
// class -
// symbol sub_1E5DCD2F2D0  category unclassified
// body is Hex-Rays output, unmodified: 0012f2d0.c
// RVA 0x12F2D0  EA 0x1E5DCD2F2D0  size 1200
// name sub_1E5DCD2F2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD2F2D0(char *lpMem, int a2, int a3, int a4, int a5)
{
  int v10; // ecx
  char *v11; // rdi
  int v12; // ebp
  int v13; // r11d
  char *v14; // r9
  char *v15; // rax
  int v16; // edx
  int v17; // edx
  char v18; // cl
  int v19; // edx
  char v20; // cl
  int v21; // edx
  int v22; // edx
  char v23; // cl
  int v24; // edx
  char v25; // cl
  int v26; // edx
  char v27; // cl
  int v28; // r10d
  __int16 v29; // r8
  __int16 v30; // cx
  int v31; // r10d
  __int16 v32; // r8
  __int16 v33; // cx
  __int16 v34; // dx
  __int16 v35; // cx
  int v36; // r10d
  __int16 v37; // r8
  __int16 v38; // cx
  int v39; // r10d
  __int16 v40; // r8
  __int16 v41; // cx
  int v42; // edx
  char v43; // cl

  if ( a3 == a2 )
    return lpMem;
  if ( a3 < 0
    || a4 < 0
    || a4 && a3 > (int)(0x7FFFFFFFu / a4)
    || (v10 = a4 * a3, a4 * a3 < 0)
    || a5 < 0
    || a5 && v10 > (int)(0x7FFFFFFFu / a5)
    || (v11 = (char *)sub_1E5DD0CB000(a5 * v10)) == nullptr )
  {
    sub_1E5DD0C58E0(lpMem);
    return nullptr;
  }
  else
  {
    v12 = 0;
    if ( a5 > 0 )
    {
      v13 = a4 - 1;
      while ( 2 )
      {
        v14 = &lpMem[a4 * a2 * v12];
        v15 = &v11[a4 * a3 * v12];
        switch ( a3 + 8 * a2 - 10 )
        {
          case 0:
            v16 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                --v16;
                *v15 = *v14++;
                v15[1] = -1;
                v15 += 2;
              }
              while ( v16 >= 0 );
            }
            goto LABEL_50;
          case 1:
            v17 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                --v17;
                v18 = *v14;
                v15[2] = *v14++;
                v15[1] = v18;
                *v15 = v18;
                v15 += 3;
              }
              while ( v17 >= 0 );
            }
            goto LABEL_50;
          case 2:
            v19 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                --v19;
                v20 = *v14;
                v15[2] = *v14++;
                v15[1] = v20;
                *v15 = v20;
                v15[3] = -1;
                v15 += 4;
              }
              while ( v19 >= 0 );
            }
            goto LABEL_50;
          case 7:
            v21 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                --v21;
                *v15++ = *v14;
                v14 += 2;
              }
              while ( v21 >= 0 );
            }
            goto LABEL_50;
          case 9:
            v22 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                --v22;
                v23 = *v14;
                v15[2] = *v14;
                v14 += 2;
                v15[1] = v23;
                *v15 = v23;
                v15 += 3;
              }
              while ( v22 >= 0 );
            }
            goto LABEL_50;
          case 10:
            v24 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                --v24;
                v25 = *v14;
                v15[2] = *v14;
                v14 += 2;
                v15[1] = v25;
                *v15 = v25;
                v15 += 4;
                *(v15 - 1) = *(v14 - 1);
              }
              while ( v24 >= 0 );
            }
            goto LABEL_50;
          case 15:
            v28 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                ++v15;
                v29 = 150 * (unsigned __int8)v14[1];
                v30 = (unsigned __int8)v14[2];
                v14 += 3;
                --v28;
                *(v15 - 1) = (unsigned __int16)(77 * (unsigned __int8)*(v14 - 3) + 29 * v30 + v29) >> 8;
              }
              while ( v28 >= 0 );
            }
            goto LABEL_50;
          case 16:
            v31 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                v15 += 2;
                v32 = 150 * (unsigned __int8)v14[1];
                v33 = (unsigned __int8)v14[2];
                v14 += 3;
                v34 = 29 * v33;
                v35 = (unsigned __int8)*(v14 - 3);
                *(v15 - 1) = -1;
                --v31;
                *(v15 - 2) = (unsigned __int16)(77 * v35 + v34 + v32) >> 8;
              }
              while ( v31 >= 0 );
            }
            goto LABEL_50;
          case 18:
            v26 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                --v26;
                *v15 = *v14;
                v15 += 4;
                v27 = v14[1];
                v14 += 3;
                *(v15 - 3) = v27;
                *(v15 - 2) = *(v14 - 1);
                *(v15 - 1) = -1;
              }
              while ( v26 >= 0 );
            }
            goto LABEL_50;
          case 23:
            v36 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                ++v15;
                v37 = 150 * (unsigned __int8)v14[1];
                v38 = (unsigned __int8)v14[2];
                v14 += 4;
                --v36;
                *(v15 - 1) = (unsigned __int16)(77 * (unsigned __int8)*(v14 - 4) + 29 * v38 + v37) >> 8;
              }
              while ( v36 >= 0 );
            }
            goto LABEL_50;
          case 24:
            v39 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                v15 += 2;
                v40 = 150 * (unsigned __int8)v14[1];
                v41 = (unsigned __int8)v14[2];
                v14 += 4;
                --v39;
                *(v15 - 2) = (unsigned __int16)(77 * (unsigned __int8)*(v14 - 4) + 29 * v41 + v40) >> 8;
                *(v15 - 1) = *(v14 - 1);
              }
              while ( v39 >= 0 );
            }
            goto LABEL_50;
          case 25:
            v42 = a4 - 1;
            if ( v13 >= 0 )
            {
              do
              {
                --v42;
                *v15 = *v14;
                v15 += 3;
                v43 = v14[1];
                v14 += 4;
                *(v15 - 2) = v43;
                *(v15 - 1) = *(v14 - 2);
              }
              while ( v42 >= 0 );
            }
LABEL_50:
            if ( ++v12 >= a5 )
              break;
            continue;
          default:
            sub_1E5DD0C58E0(lpMem);
            sub_1E5DD0C58E0(v11);
            return nullptr;
        }
        break;
      }
    }
    sub_1E5DD0C58E0(lpMem);
    return v11;
  }
}

