// RVA 0x3d5380  size 649 B  kind function
// class -
// symbol sub_1E5DCFD5380  category unclassified
// body is Hex-Rays output, unmodified: 003d5380.c
// RVA 0x3D5380  EA 0x1E5DCFD5380  size 649
// name sub_1E5DCFD5380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCFD5380(unsigned int *a1, int *a2, int *a3, int *a4)
{
  int v4; // r11d
  unsigned int *v5; // rbx
  int v6; // r10d
  int v8; // eax
  int v9; // r9d
  int v10; // ecx
  int v11; // r8d
  int v12; // eax
  int v13; // edx
  int v14; // r11d
  int v15; // r10d
  int v16; // r9d
  int v17; // ecx
  unsigned __int64 result; // rax
  unsigned int v19; // esi
  unsigned int v20; // r14d
  int v21; // edx
  unsigned int v22; // r9d
  unsigned int v23; // eax
  unsigned int v24; // r11d
  int v25; // edx
  unsigned int v26; // eax
  int v27; // edx
  unsigned int v28; // eax
  int v29; // r10d
  int v30; // r9d
  unsigned int v31; // eax
  int v32; // r9d
  int v33; // ecx
  unsigned int v34; // edx
  int v35; // eax
  unsigned int v36; // r9d
  int v37; // eax
  unsigned int v38; // ecx
  int v39; // r9d
  unsigned int v40; // eax
  unsigned int v41; // r8d
  int v42; // ecx
  int v43; // edx
  _DWORD v44[100]; // [rsp+20h] [rbp-1B8h] BYREF

  v4 = a4[1];
  v5 = v44;
  v6 = *a4;
  v8 = *a3;
  v9 = a3[1];
  v10 = a2[1];
  v11 = a1[7];
  v44[2] = 4 * v8;
  v12 = *a2;
  v13 = a1[19];
  v14 = 4 * v4;
  v15 = 4 * v6;
  v16 = 4 * v9;
  v17 = 4 * v10;
  v44[4] = 4 * v12;
  v44[6] = a1[18];
  v44[0] = v15;
  v44[1] = v14;
  v44[3] = v16;
  v44[5] = v17;
  v44[7] = v13;
  if ( (v14 >> 8 < v11 || v16 >> 8 < v11 || v17 >> 8 < v11 || (result = (unsigned int)(v13 >> 8), (int)result < v11))
    && ((result = a1[6], v14 >> 8 >= (int)result)
     || v16 >> 8 >= (int)result
     || v17 >> 8 >= (int)result
     || v13 >> 8 >= (int)result) )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v19 = v5[6];
        v20 = v5[2];
        v21 = 2 * v15 + v19 - 3 * v20;
        if ( v21 < 0 )
          v21 = 3 * v20 - 2 * v15 - v19;
        if ( v21 <= 128 )
        {
          v22 = v5[7];
          v23 = v5[3];
          v24 = v5[1];
          v25 = 2 * v24 + v22 - 3 * v23;
          if ( v25 < 0 )
            v25 = 3 * v23 - 2 * v24 - v22;
          if ( v25 <= 128 )
          {
            v26 = v5[4];
            v27 = 2 * v19 + *v5 - 3 * v26;
            if ( v27 < 0 )
              v27 = 3 * v26 - *v5 - 2 * v19;
            if ( v27 <= 128 )
            {
              v28 = v5[5];
              v29 = 3 * v28 - 2 * v22 - v24;
              v30 = v24 + 2 * v22 - 3 * v28;
              if ( v30 < 0 )
                v30 = v29;
              if ( v30 <= 128 )
                break;
            }
          }
        }
        v31 = v5[4];
        v32 = v20 + *v5;
        v5[12] = v19;
        v33 = v31 + v20 + v32;
        v5[10] = (int)(v31 + v19) >> 1;
        v15 = (int)(v33 + v31 + v19 + v31 + v20) >> 3;
        v34 = v5[7];
        v5[8] = (int)(v31 + v19 + v31 + v20) >> 2;
        v35 = v32;
        v36 = v5[1];
        v5[2] = v35 >> 1;
        v37 = v33;
        v38 = v5[3];
        v39 = v38 + v36;
        v5[4] = v37 >> 2;
        v40 = v5[5];
        v5[13] = v34;
        v5[6] = v15;
        v41 = v40 + v38;
        v42 = v40 + v34;
        v43 = v40 + v34 + v41;
        v5[11] = v42 >> 1;
        v5[9] = v43 >> 2;
        v5[3] = v39 >> 1;
        v5[5] = (int)(v39 + v41) >> 2;
        v5[7] = (int)(v39 + v41 + v43) >> 3;
        v5 += 6;
      }
      sub_1E5DCFD5610(a1, *v5, v24);
      result = (unsigned __int64)v44;
      if ( v5 == v44 )
        break;
      v15 = *(v5 - 6);
      v5 -= 6;
    }
  }
  else
  {
    a1[18] = v15;
    a1[19] = v14;
  }
  return result;
}

