// RVA 0x498880  size 910 B  kind function
// class -
// symbol sub_1E5DD098880  category unclassified
// body is Hex-Rays output, unmodified: 00498880.c
// RVA 0x498880  EA 0x1E5DD098880  size 910
// name sub_1E5DD098880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD098880(unsigned int *a1, __int64 *a2, unsigned int *a3, unsigned int *a4)
{
  unsigned int v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // r9d
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // r10d
  __int64 v13; // rsi
  __int16 v14; // cx
  unsigned int *v15; // r12
  unsigned int v16; // r15d
  unsigned int *v17; // r13
  unsigned int v18; // r14d
  unsigned int i; // r11d
  __int64 v20; // r8
  unsigned int v21; // ecx
  unsigned __int64 v22; // rdx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  bool v25; // zf
  unsigned int v26; // edi
  unsigned int j; // esi
  unsigned int v28; // edx
  unsigned int v29; // r8d
  bool v30; // cc
  unsigned int v31; // eax
  size_t v32; // rbp
  unsigned int v34; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v35; // [rsp+24h] [rbp-44h]
  char *v36; // [rsp+28h] [rbp-40h]
  unsigned int v37; // [rsp+78h] [rbp+10h]

  v6 = *((_DWORD *)a2 + 24);
  v35 = v6;
  if ( *((_DWORD *)a2 + 7) )
  {
    v8 = a1[731];
    v9 = a1[732];
    v34 = v8;
  }
  else
  {
    v7 = sub_1E5DD09B700(a2, &v34, a1 + 183);
    v8 = v34;
    v9 = v7;
    v6 = v35;
  }
  v10 = *((unsigned int *)a2 + 6);
  v11 = *a2;
  v12 = *((_DWORD *)a2 + 9) - v10 + 1;
  v36 = (char *)(v10 + *a2);
  v13 = v10 + v11;
  if ( v12 >= 0x111 )
  {
    v12 = 273;
    goto LABEL_9;
  }
  if ( v12 >= 2 )
  {
LABEL_9:
    v14 = *(_WORD *)(v13 - 1);
    v15 = a1 + 179;
    v16 = 0;
    v17 = a1 + 179;
    v18 = 0;
    v37 = 0;
    for ( i = 0; i < 4; ++i )
    {
      v11 = *v17;
      v20 = v13 - 1 - v11;
      if ( v14 != *(_WORD *)(v20 - 1) )
        goto LABEL_21;
      v21 = 2;
      if ( v12 <= 2 )
      {
LABEL_14:
        LODWORD(v11) = v12;
      }
      else
      {
        while ( 1 )
        {
          v22 = *(_QWORD *)(v21 + v13 - 1) - *(_QWORD *)(v21 + v20 - 1);
          if ( v22 )
            break;
          v21 += 8;
          if ( v21 >= v12 )
            goto LABEL_14;
        }
        _BitScanForward64((unsigned __int64 *)&v11, v22);
        v24 = (v23 >> 3) + v21;
        LODWORD(v11) = v12;
        if ( v24 < v12 )
          LODWORD(v11) = v24;
      }
      v6 = v35;
      if ( (unsigned int)v11 >= v35 )
      {
        v26 = v11 - 1;
        *a3 = i;
        *a4 = v11;
        goto LABEL_26;
      }
      v14 = *(_WORD *)(v13 - 1);
      if ( (unsigned int)v11 > v18 )
      {
        v20 = i;
        v37 = i;
        v18 = v11;
      }
      else
      {
LABEL_21:
        v20 = v37;
      }
      ++v17;
    }
    if ( v9 < v6 )
    {
      j = 0;
      if ( v9 >= 2 )
      {
        v11 = v8 - 1;
        for ( j = a1[2 * v11 + 184]; v8 > 1; j = a1[2 * v11 + 184] )
        {
          LODWORD(v11) = a1[2 * v8 + 179] + 1;
          if ( v9 != (_DWORD)v11 )
            break;
          LODWORD(v11) = j >> 7;
          if ( j >> 7 <= a1[2 * v8 + 180] )
            break;
          v34 = --v8;
          v11 = v8 - 1;
          v9 = a1[2 * v11 + 183];
        }
        if ( v9 == 2 && j >= 0x80 )
          v9 = 1;
      }
      if ( v18 < 2
        || (LODWORD(v11) = v18 + 1, v18 + 1 < v9)
        && ((LODWORD(v11) = v18 + 2, v18 + 2 < v9) || j <= 0x200)
        && ((LODWORD(v11) = v18 + 3, v18 + 3 < v9) || j <= 0x8000) )
      {
        if ( v9 >= 2 && v12 > 2 )
        {
          LODWORD(v11) = sub_1E5DD09B700(a2, a1 + 731, a1 + 183);
          a1[732] = v11;
          v28 = v11;
          if ( (unsigned int)v11 < 2 )
            goto LABEL_56;
          v29 = a1[2 * a1[731] + 182];
          if ( (unsigned int)v11 < v9 || v29 >= j )
          {
            v30 = (unsigned int)v11 <= v9 + 1;
            if ( (_DWORD)v11 == v9 + 1 )
            {
              LODWORD(v11) = v29 >> 7;
              if ( v29 >> 7 <= j )
                goto LABEL_6;
              v30 = v28 <= v9 + 1;
            }
            if ( v30 )
            {
              if ( v28 + 1 < v9 || v9 < 3 || (LODWORD(v11) = j >> 7, j >> 7 <= v29) )
              {
LABEL_56:
                v31 = v9 - 1;
                if ( v9 - 1 < 2 )
                  v31 = 2;
                v32 = v31;
                while ( 1 )
                {
                  LODWORD(v11) = memcmp(v36, &v36[-*v15 - 1], v32);
                  if ( !(_DWORD)v11 )
                    break;
                  ++v16;
                  ++v15;
                  if ( v16 >= 4 )
                  {
                    LODWORD(v11) = j + 4;
                    *a3 = j + 4;
                    *a4 = v9;
                    v25 = v9 == 2;
                    v26 = v9 - 2;
                    goto LABEL_27;
                  }
                }
              }
            }
          }
        }
        goto LABEL_6;
      }
      v26 = v18 - 1;
      *a3 = v20;
      *a4 = v18;
LABEL_26:
      v25 = v26 == 0;
    }
    else
    {
      LODWORD(v11) = a1[2 * v8 + 182] + 4;
      *a3 = v11;
      *a4 = v9;
      v26 = v9 - 1;
      v25 = v26 == 0;
    }
LABEL_27:
    if ( !v25 )
    {
      LODWORD(v11) = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))a2[7])(a2, v26, v20);
      *((_DWORD *)a2 + 7) += v26;
    }
    return v11;
  }
LABEL_6:
  *a3 = -1;
  *a4 = 1;
  return v11;
}

