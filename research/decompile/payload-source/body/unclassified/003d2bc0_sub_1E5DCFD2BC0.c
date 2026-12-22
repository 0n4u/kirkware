// RVA 0x3d2bc0  size 1300 B  kind function
// class -
// symbol sub_1E5DCFD2BC0  category unclassified
// body is Hex-Rays output, unmodified: 003d2bc0.c
// RVA 0x3D2BC0  EA 0x1E5DCFD2BC0  size 1300
// name sub_1E5DCFD2BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD2BC0(__int64 a1, unsigned int a2, int a3, int a4, unsigned int a5, char a6)
{
  unsigned __int8 *v7; // rbx
  unsigned __int64 v10; // r10
  unsigned __int8 *v11; // r8
  int v12; // r11d
  unsigned int v13; // r9d
  __int64 result; // rax
  unsigned int v15; // ecx
  unsigned __int8 *v16; // r11
  unsigned __int8 *v17; // rdi
  int v18; // r15d
  int v19; // r14d
  unsigned __int8 *v20; // r8
  unsigned int v21; // edx
  unsigned int v22; // r9d
  _WORD *v23; // r11
  int v24; // ecx
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  unsigned __int8 *v27; // r9
  unsigned int v28; // r11d
  unsigned int v29; // r8d
  _WORD *v30; // rcx
  int v31; // ebx
  unsigned __int8 *v32; // r9
  unsigned int v33; // r11d
  int v34; // r8d
  int v35; // ecx

  v7 = (unsigned __int8 *)(*(_QWORD *)(a1 + 56) + *(unsigned int *)(a1 + 44));
  v10 = *(_QWORD *)(a1 + 64);
  v11 = v7;
  v12 = *(_DWORD *)(a1 + 48);
  if ( a5 > 0x64 )
    return 8;
  if ( v12 )
  {
    while ( 1 )
    {
      v13 = v11[1] | (*v11 << 8);
      if ( a2 >= v13 && a2 <= (v11[3] | (v11[2] << 8)) )
        break;
      v11 += 8;
      if ( !--v12 )
        goto LABEL_6;
    }
    v15 = v11[7] | ((v11[6] | ((v11[5] | (v11[4] << 8)) << 8)) << 8);
    if ( v15 <= (int)v10 - (int)v7 )
    {
      v16 = &v7[v15];
      if ( (unsigned __int64)(v16 + 8) <= v10 )
      {
        v17 = v16 + 8;
        v18 = v16[3] | (v16[2] << 8);
        v19 = v16[7] | ((v16[6] | (((v16[4] << 8) | v16[5]) << 8)) << 8);
        switch ( v16[1] | (*v16 << 8) )
        {
          case 1:
            v20 = &v16[4 * (a2 - v13) + 8];
            if ( (unsigned __int64)(v20 + 8) > v10 )
              goto LABEL_6;
            v21 = v20[3] | ((v20[2] | ((v20[1] | (*v20 << 8)) << 8)) << 8);
            v22 = v20[7] | ((v20[6] | ((v20[5] | (v20[4] << 8)) << 8)) << 8);
            if ( v21 == v22 )
              goto LABEL_6;
            goto LABEL_43;
          case 2:
            if ( (unsigned __int64)(v16 + 20) > v10 )
              goto LABEL_6;
            v23 = *(_WORD **)(a1 + 24);
            v24 = v17[3] | ((v17[2] | (((*v17 << 8) | v17[1]) << 8)) << 8);
            if ( (unsigned __int64)(v17 + 9) > v10 )
              goto LABEL_6;
            *v23 = v17[4];
            v23[1] = v17[5];
            v23[2] = (char)v17[6];
            v23[3] = (char)v17[7];
            v23[4] = v17[8];
            if ( (unsigned __int64)(v17 + 12) > v10 )
              goto LABEL_6;
            v23[5] = (char)v17[9];
            v23[6] = (char)v17[10];
            v21 = v24 * (a2 - v13);
            v23[7] = v17[11];
            *(_BYTE *)(a1 + 32) = 1;
            v22 = v21 + v24;
            goto LABEL_43;
          case 3:
            v25 = 2 * (a2 - v13);
            v26 = (unsigned __int64)&v16[(unsigned int)v25 + 12];
            if ( v26 > v10 )
              goto LABEL_6;
            v21 = v17[(unsigned int)v25 + 1] | (v17[v25] << 8);
            v22 = *(unsigned __int8 *)(v26 - 1) | (*(unsigned __int8 *)(v26 - 2) << 8);
            if ( v21 == v22 )
              goto LABEL_6;
            goto LABEL_43;
          case 4:
            v27 = v16 + 12;
            if ( (unsigned __int64)(v16 + 12) > v10 )
              goto LABEL_6;
            v28 = v16[11] | ((v16[10] | (((v16[8] << 8) | v16[9]) << 8)) << 8);
            if ( (unsigned __int64)(v17 + 8) > v10 )
              goto LABEL_6;
            if ( v28 > (unsigned int)((__int64)(v10 - (_QWORD)v27) >> 2) - 1 )
              goto LABEL_6;
            v29 = 0;
            if ( !v28 )
              goto LABEL_6;
            do
            {
              if ( (v27[1] | (*v27 << 8)) == a2 )
              {
                v21 = v27[3] | (v27[2] << 8);
                v22 = (v27[6] << 8) | v27[7];
                goto LABEL_43;
              }
              ++v29;
              v27 += 4;
            }
            while ( v29 < v28 );
            result = 157;
            if ( a5 )
              return 21;
            return result;
          case 5:
          case 0x13:
            if ( (unsigned __int64)(v16 + 24) > v10 )
              goto LABEL_6;
            v30 = *(_WORD **)(a1 + 24);
            v31 = v16[11] | ((v16[10] | (((v16[8] << 8) | v16[9]) << 8)) << 8);
            if ( (unsigned __int64)(v16 + 17) > v10 )
              goto LABEL_6;
            *v30 = v16[12];
            v30[1] = v16[13];
            v30[2] = (char)v16[14];
            v30[3] = (char)v16[15];
            v30[4] = v16[16];
            if ( (unsigned __int64)(v16 + 20) > v10 )
              goto LABEL_6;
            v30[5] = (char)v16[17];
            v30[6] = (char)v16[18];
            v30[7] = v16[19];
            *(_BYTE *)(a1 + 32) = 1;
            v32 = v16 + 23;
            v33 = v16[23] | ((v16[22] | (((v16[20] << 8) | v16[21]) << 8)) << 8);
            if ( v33 > (unsigned int)((__int64)(v10 - (_QWORD)(v17 + 16)) >> 1) )
              goto LABEL_6;
            v34 = 0;
            if ( !v33 )
              goto LABEL_6;
            break;
          default:
            goto LABEL_6;
        }
        while ( 1 )
        {
          v35 = v32[1];
          v32 += 2;
          if ( (*v32 | (v35 << 8)) == a2 )
            break;
          if ( ++v34 >= v33 )
          {
            result = 157;
            if ( a5 )
              return 21;
            return result;
          }
        }
        v21 = v31 * v34;
        v22 = v31 * v34 + v31;
LABEL_43:
        if ( v21 <= v22 )
          return sub_1E5DCFD2480(a1, v18, v19 + v21, v22 - v21, a3, a4, a5, a6);
      }
      goto LABEL_6;
    }
    return 8;
  }
LABEL_6:
  result = 157;
  if ( a5 )
    return 21;
  return result;
}

