// RVA 0x215a0  size 1728 B  kind function
// class -
// symbol sub_1E5DCC215A0  category unclassified
// body is Hex-Rays output, unmodified: 000215a0.c
// RVA 0x215A0  EA 0x1E5DCC215A0  size 1728
// name sub_1E5DCC215A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC215A0(__int64 a1, char *a2, _BYTE *a3, __int64 a4, int a5, double a6)
{
  unsigned __int64 v6; // r10
  size_t v7; // rbp
  unsigned int v10; // r11d
  int v11; // r15d
  int v12; // ebx
  int v13; // r12d
  int v14; // ecx
  unsigned int v15; // r15d
  unsigned int v16; // ecx
  __int64 v17; // r12
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  char *v20; // rbx
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  unsigned int v23; // ecx
  __int64 v24; // rax
  char *v25; // rax
  int v26; // r15d
  unsigned int v27; // r9d
  unsigned int v28; // ecx
  unsigned int v29; // r9d
  unsigned int v30; // edx
  __int16 v31; // ax
  unsigned int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // rcx
  char v37; // r10
  unsigned int v38; // r11d
  __int64 v39; // rax
  __int64 v40; // r11
  char v41; // cl
  __int64 v42; // r11

  v6 = *(_QWORD *)a4;
  v7 = *(int *)(a4 + 8);
  if ( *(_QWORD *)a4 < 0x2386F26FC10000uLL )
  {
    if ( v6 < 0x38D7EA4C68000LL )
    {
      if ( v6 < 0x5AF3107A4000LL )
      {
        if ( v6 < 0x9184E72A000LL )
        {
          if ( v6 < 0xE8D4A51000LL )
          {
            if ( v6 < 0x174876E800LL )
            {
              if ( v6 < 0x2540BE400LL )
              {
                if ( v6 < 0x3B9ACA00 )
                {
                  if ( v6 < 0x5F5E100 )
                  {
                    if ( v6 < 0x989680 )
                    {
                      if ( v6 < 0xF4240 )
                      {
                        if ( v6 < 0x186A0 )
                        {
                          if ( v6 < 0x2710 )
                          {
                            if ( v6 < 0x3E8 )
                            {
                              if ( v6 < 0x64 )
                                v10 = 2 - (v6 < 0xA);
                              else
                                v10 = 3;
                            }
                            else
                            {
                              v10 = 4;
                            }
                          }
                          else
                          {
                            v10 = 5;
                          }
                        }
                        else
                        {
                          v10 = 6;
                        }
                      }
                      else
                      {
                        v10 = 7;
                      }
                    }
                    else
                    {
                      v10 = 8;
                    }
                  }
                  else
                  {
                    v10 = 9;
                  }
                }
                else
                {
                  v10 = 10;
                }
              }
              else
              {
                v10 = 11;
              }
            }
            else
            {
              v10 = 12;
            }
          }
          else
          {
            v10 = 13;
          }
        }
        else
        {
          v10 = 14;
        }
      }
      else
      {
        v10 = 15;
      }
    }
    else
    {
      v10 = 16;
    }
  }
  else
  {
    v10 = 17;
  }
  v11 = v10 + v7;
  v12 = v10 + v7 - 1;
  v13 = v12;
  if ( a5 )
  {
    if ( a5 == 3 )
    {
      if ( (unsigned int)(v12 + 4) > 9 )
        goto LABEL_37;
    }
    else if ( a5 != 2 )
    {
      goto LABEL_37;
    }
LABEL_43:
    if ( (v7 & 0x80000000) != 0LL )
    {
      if ( v11 <= 0 )
        v16 = 2 - v7;
      else
        v16 = v10 + 1;
    }
    else
    {
      v16 = v10 + v7;
      if ( v6 == 1 )
        v16 = v11 - byte_1E5DD244B20[v7];
    }
    v17 = v16;
    if ( a3 - a2 < v16 )
      goto LABEL_38;
    if ( (int)v7 <= 0 )
    {
      v19 = v16;
    }
    else
    {
      if ( (int)v7 > 22 || (_BitScanForward64(&v18, v6), v6 >> v18 > qword_1E5DD244C70[v7]) )
      {
        sub_1E5DCC205D0(a1, a2, a3, a6, 0);
        return a1;
      }
      v19 = v10;
    }
    v20 = &a2[v19];
    if ( (v6 & 0xFFFFFFFF00000000uLL) != 0 )
    {
      v21 = v6 % 0x5F5E100;
      v6 /= 0x5F5E100u;
      v22 = v21 / 0x2710;
      v21 %= 0x2710u;
      v22 %= 0x2710u;
      *((_WORD *)v20 - 1) = *(_WORD *)&a00010203040506[2 * (v21 % 0x64)];
      *((_WORD *)v20 - 2) = *(_WORD *)&a00010203040506[2 * (v21 / 0x64)];
      *((_WORD *)v20 - 3) = *(_WORD *)&a00010203040506[2 * (v22 % 0x64)];
      v20 -= 8;
      *(_WORD *)v20 = *(_WORD *)&a00010203040506[2 * (v22 / 0x64)];
    }
    for ( ; (unsigned int)v6 >= 0x2710; *(_WORD *)v20 = *(_WORD *)&a00010203040506[2 * (v23 / 0x64)] )
    {
      v23 = (unsigned int)v6 % 0x2710;
      LODWORD(v6) = (unsigned int)v6 / 0x2710;
      *((_WORD *)v20 - 1) = *(_WORD *)&a00010203040506[2 * (v23 % 0x64)];
      v20 -= 4;
    }
    if ( (unsigned int)v6 >= 0x64 )
    {
      v20 -= 2;
      v24 = 2 * ((unsigned int)v6 % 0x64);
      LODWORD(v6) = (unsigned int)v6 / 0x64;
      *(_WORD *)v20 = *(_WORD *)&a00010203040506[v24];
    }
    if ( (unsigned int)v6 < 0xA )
      *(v20 - 1) = v6 + 48;
    else
      *((_WORD *)v20 - 1) = *(_WORD *)&a00010203040506[(unsigned int)(2 * v6)];
    if ( (int)v7 > 0 )
    {
      memset(&a2[v10], 48, v7);
      v25 = &a2[v17];
LABEL_93:
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)a1 = v25;
      return a1;
    }
    if ( (_DWORD)v7 )
    {
      if ( v11 > 0 )
      {
        memmove(a2, a2 + 1, v11);
        v25 = &a2[v17];
        a2[v11] = 46;
        goto LABEL_93;
      }
      v26 = -v11;
      *(_WORD *)a2 = 11824;
      if ( v26 > 0 )
        memset(a2 + 2, 48, v26);
    }
    v25 = &a2[v17];
    goto LABEL_93;
  }
  v14 = -3;
  if ( v10 != 1 )
    v14 = -3 - v10;
  if ( v14 <= (int)v7 && (int)v7 <= (v10 != 1) + 4 )
    goto LABEL_43;
LABEL_37:
  v15 = (v10 > 1) + v10 + ((unsigned int)(v12 + 99) > 0xC6) + 4;
  if ( a3 - a2 >= v15 )
  {
    v27 = 0;
    if ( (v6 & 0xFFFFFFFF00000000uLL) != 0 )
    {
      v28 = v6 % 0x5F5E100;
      v6 /= 0x5F5E100u;
      v29 = v28 / 0x2710;
      v28 %= 0x2710u;
      v29 %= 0x2710u;
      *(_WORD *)&a2[v10 - 1] = *(_WORD *)&a00010203040506[2 * (v28 % 0x64)];
      *(_WORD *)&a2[v10 - 3] = *(_WORD *)&a00010203040506[2 * (v28 / 0x64)];
      v30 = v29 / 0x64;
      v31 = *(_WORD *)&a00010203040506[2 * (v29 % 0x64)];
      v27 = 8;
      *(_WORD *)&a2[v10 - 5] = v31;
      *(_WORD *)&a2[v10 - 7] = *(_WORD *)&a00010203040506[2 * v30];
    }
    for ( ; (unsigned int)v6 >= 0x2710; *(_WORD *)&a2[v34 - 3] = *(_WORD *)&a00010203040506[2 * (v32 / 0x64)] )
    {
      v32 = (unsigned int)v6 % 0x2710;
      LODWORD(v6) = (unsigned int)v6 / 0x2710;
      v33 = v27;
      v27 += 4;
      v34 = v10 - v33;
      *(_WORD *)&a2[v34 - 1] = *(_WORD *)&a00010203040506[2 * (v32 % 0x64)];
    }
    if ( (unsigned int)v6 >= 0x64 )
    {
      v35 = 2 * ((unsigned int)v6 % 0x64);
      LODWORD(v6) = (unsigned int)v6 / 0x64;
      *(_WORD *)&a2[v10 - (unsigned __int64)v27 - 1] = *(_WORD *)&a00010203040506[v35];
    }
    if ( (unsigned int)v6 < 0xA )
    {
      v37 = v6 + 48;
    }
    else
    {
      v36 = (unsigned int)(2 * v6);
      a2[2] = a00010203040506[(unsigned int)(v36 + 1)];
      v37 = a00010203040506[v36];
    }
    *a2 = v37;
    if ( v10 <= 1 )
    {
      v38 = 1;
    }
    else
    {
      a2[1] = 46;
      v38 = v10 + 1;
    }
    v39 = v38;
    v40 = v38 + 1;
    a2[v39] = 101;
    if ( v12 < 0 )
      v12 = -v12;
    v41 = 45;
    if ( v13 >= 0 )
      v41 = 43;
    a2[v40] = v41;
    v42 = (unsigned int)(v40 + 1);
    if ( v12 < 100 )
    {
      *(_WORD *)&a2[v42] = *(_WORD *)&a00010203040506[2 * v12];
    }
    else
    {
      *(_WORD *)&a2[v42] = *(_WORD *)&a00010203040506[2 * (v12 / 10)];
      a2[(unsigned int)(v42 + 2)] = v12 % 10 + 48;
    }
    v25 = &a2[v15];
    goto LABEL_93;
  }
LABEL_38:
  *(_QWORD *)a1 = a3;
  *(_DWORD *)(a1 + 8) = 132;
  return a1;
}

