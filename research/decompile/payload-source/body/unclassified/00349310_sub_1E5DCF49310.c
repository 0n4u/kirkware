// RVA 0x349310  size 524 B  kind function
// class -
// symbol sub_1E5DCF49310  category unclassified
// body is Hex-Rays output, unmodified: 00349310.c
// RVA 0x349310  EA 0x1E5DCF49310  size 524
// name sub_1E5DCF49310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF49310(__int64 a1)
{
  char *v1; // rbx
  __int64 v3; // rax
  float v4; // xmm6_4
  int v5; // ecx
  float v6; // xmm2_4
  float v7; // xmm3_4
  int v8; // eax
  int v9; // r8d
  double v10; // xmm5_8
  int v11; // edx
  double v12; // xmm4_8
  float v13; // xmm7_4
  float v14; // xmm1_4
  double v15; // xmm0_8
  float *v16; // rcx
  double v17; // xmm0_8
  int v18; // ecx
  int v19; // edx
  int v20; // eax
  __int64 v21; // rax
  char *result; // rax

  v1 = (char *)&unk_1E5DD25C058;
  do
  {
    if ( (unsigned int)(*(_DWORD *)v1 - 1) <= 0x1E && LookupNetvarOffset(a1, *((_QWORD *)v1 - 1)) )
    {
      v3 = LookupNetvarOffset(a1, *((_QWORD *)v1 - 1));
      if ( v3 )
        v4 = *(float *)(v3 + a1);
      else
        v4 = 0.0;
      v5 = *(_DWORD *)v1;
      v6 = *((float *)v1 + 3);
      v7 = *((float *)v1 + 2);
      if ( (unsigned int)(*(_DWORD *)v1 - 1) <= 0x1E )
      {
        v8 = *((_DWORD *)v1 + 1);
        if ( (v8 & 8) != 0 )
        {
          v6 = v6 - (float)((float)(v6 - v7) / (float)(1 << v5));
        }
        else if ( (v8 & 0x10) != 0 )
        {
          v7 = v7 + (float)((float)(v6 - v7) / (float)(1 << v5));
        }
        v9 = 1 << v5;
        v10 = (float)(v6 - v7);
        v11 = (1 << v5) - 1;
        v12 = (double)v11;
        v13 = (double)v11 / v10;
        v14 = v13;
        if ( v10 == 0.0 )
          v14 = (float)v11;
        v15 = v14 * v10;
        if ( (int)v15 > (unsigned int)v11 || v15 > v12 )
        {
          v16 = (float *)&unk_1E5DD282D40;
          do
          {
            v14 = v13 * *v16;
            v17 = v14 * v10;
            if ( (int)v17 <= (unsigned int)v11 && v17 <= v12 )
              break;
            ++v16;
          }
          while ( (__int64)v16 < (__int64)&flt_1E5DD282D54 );
        }
        if ( v14 > 0.0 )
        {
          v18 = 0;
          v19 = v9 - 1;
          v20 = (int)(float)((float)(fminf(v6, fmaxf(v7, v4)) - v7) * v14);
          if ( v20 >= 0 )
            v18 = v20;
          if ( v18 <= v19 )
            v19 = v18;
          v4 = (float)((float)v19 / v14) + v7;
        }
      }
      v21 = LookupNetvarOffset(a1, *((_QWORD *)v1 - 1));
      if ( v21 )
        *(float *)(v21 + a1) = v4;
    }
    v1 += 32;
    result = v1 - 8;
  }
  while ( v1 - 8 != (char *)&unk_1E5DD25C250 );
  return result;
}

