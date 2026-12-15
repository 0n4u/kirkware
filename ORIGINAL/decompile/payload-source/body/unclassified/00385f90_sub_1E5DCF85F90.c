// RVA 0x385f90  size 853 B  kind function
// class -
// symbol sub_1E5DCF85F90  category unclassified
// body is Hex-Rays output, unmodified: 00385f90.c
// RVA 0x385F90  EA 0x1E5DCF85F90  size 853
// name sub_1E5DCF85F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF85F90(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  char *v6; // rax
  char v7; // cl
  __int64 v8; // rbx
  __int64 v9; // rdi
  int v10; // r14d
  __int64 *v11; // r15
  unsigned int v12; // ebx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rcx
  int v16; // edx
  int v17; // ecx
  int v18; // edx
  __int64 v19; // rcx
  int v20; // r8d
  int v21; // r8d
  unsigned int v23; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v24[3]; // [rsp+24h] [rbp-DCh] BYREF
  _QWORD v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+50h] [rbp-B0h]
  __int128 v28; // [rsp+58h] [rbp-A8h]
  unsigned int v29; // [rsp+68h] [rbp-98h]
  _BYTE v30[1036]; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v31[1144]; // [rsp+480h] [rbp+380h] BYREF

  memset(&v31[1], 0, 0x1170u);
  v31[0] = *(_QWORD *)(a2 + 152);
  v4 = *a1;
  v5 = 0;
  *((_DWORD *)a1 + 17) = 0;
  *((_DWORD *)a1 + 146) = 0;
  v6 = *((char **)*(&off_1E5DD195130 + *(int *)(v4 + 8)) + 4);
  v7 = *v6;
  if ( *v6 )
  {
    while ( 1 )
    {
      if ( v7 == 32 )
      {
        do
          ++v6;
        while ( *v6 == 32 );
      }
      v6 = (char *)sub_1E5DCF870B0(v6, a1, v24, &v23);
      if ( v23 <= 1 )
      {
        v5 = v24[0];
        if ( v24[0] )
          break;
      }
      v7 = *v6;
      if ( !*v6 )
      {
        if ( !v5 )
          goto LABEL_25;
        break;
      }
    }
    if ( !(unsigned int)sub_1E5DCF767A0(a2, v5, 1u) )
    {
      v8 = *(_QWORD *)(a2 + 120);
      if ( *(_WORD *)(v8 + 154) )
      {
        v25[0] = 0;
        v28 = 0;
        memset(v30, 0, sizeof(v30));
        v29 = *((_DWORD *)a1 + 14);
        v31[558] = (__int64)v25;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD196FF0);
        v25[1] = a2;
        v27 = 0;
        LODWORD(v31[557]) = 0;
        if ( !(unsigned int)sub_1E5DCF82C60((__int64)v31, (unsigned __int16 *)(v8 + 152)) )
        {
          v9 = (__int64)a1 + 60;
          v10 = 0;
          v11 = &v31[7];
          do
          {
            v12 = 0;
            v23 = 0;
            if ( (unsigned int)sub_1E5DCF84860((__int64)v31, v10) )
              break;
            sub_1E5DCF851A0((__int64)v31, 0, 0, v10);
            v13 = v11[1];
            if ( v13 )
            {
              v14 = v13 + 72LL * *(unsigned int *)v11;
              if ( v13 < v14 )
              {
                do
                {
                  v15 = *(_QWORD *)(v13 + 32);
                  if ( v15 )
                  {
                    if ( *(_QWORD *)(v15 + 32) == v13 && v15 > v13 )
                    {
                      v16 = *(__int16 *)(v15 + 2);
                      v17 = *(__int16 *)(v13 + 2) - v16;
                      if ( v12 < 0x10 )
                      {
                        v18 = v16 - *(__int16 *)(v13 + 2);
                        if ( v17 >= 0 )
                          v18 = v17;
                        v19 = ++v12;
                        *(_DWORD *)(v9 + 12 * v19) = v18;
                      }
                    }
                  }
                  v13 += 72LL;
                }
                while ( v13 < v14 );
                v23 = v12;
              }
            }
            sub_1E5DCF87200(&v23, v9 + 12, v29 / 0x64);
            ++v10;
            *(_DWORD *)(v9 + 8) = v23;
            v11 += 275;
            v9 += 516;
          }
          while ( v10 < 2 );
        }
      }
    }
  }
LABEL_25:
  if ( *((_DWORD *)a1 + 17) )
    v20 = *((_DWORD *)a1 + 18);
  else
    v20 = 50 * *((_DWORD *)a1 + 14) / 2048;
  *((_DWORD *)a1 + 67) = v20;
  *((_BYTE *)a1 + 272) = 0;
  *((_DWORD *)a1 + 66) = v20 / 5;
  if ( *((_DWORD *)a1 + 146) )
    v21 = *((_DWORD *)a1 + 147);
  else
    v21 = 50 * *((_DWORD *)a1 + 14) / 2048;
  *((_DWORD *)a1 + 195) = v21 / 5;
  *((_DWORD *)a1 + 196) = v21;
  *((_BYTE *)a1 + 788) = 0;
  return sub_1E5DCF82B50(v31);
}

