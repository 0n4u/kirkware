// RVA 0x1ff070  size 599 B  kind function
// class -
// symbol sub_1E5DCDFF070  category unknown
// body is Hex-Rays output, unmodified: 001ff070.c
// RVA 0x1FF070  EA 0x1E5DCDFF070  size 599
// name sub_1E5DCDFF070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDFF070(
        __int64 a1,
        float *a2,
        float a3,
        float a4,
        float a5,
        unsigned __int8 *a6,
        unsigned __int64 a7,
        unsigned __int8 **a8)
{
  unsigned __int8 *v8; // rbx
  unsigned __int64 v10; // rsi
  __int64 v12; // rax
  bool v13; // zf
  float v14; // xmm10_4
  bool v15; // cf
  float v16; // xmm6_4
  float v17; // xmm9_4
  bool v18; // r12
  unsigned __int8 *v19; // r14
  unsigned int v20; // eax
  unsigned __int8 *v21; // rbp
  __int64 v22; // rcx
  float v23; // xmm0_4
  float v24; // xmm0_4
  float v25; // xmm0_4

  v8 = a6;
  v10 = a7;
  if ( !a7 )
  {
    v12 = -1;
    do
      v13 = a6[++v12] == 0;
    while ( !v13 );
    v10 = (unsigned __int64)&a6[v12];
  }
  v14 = a5;
  v15 = a5 < 0.0;
  v13 = a5 == 0.0;
  *(_QWORD *)a2 = 0;
  v16 = 0.0;
  v17 = a3 / *(float *)(a1 + 20);
  v18 = !v15 && !v13;
  v19 = nullptr;
  while ( (unsigned __int64)v8 < v10 )
  {
    if ( v18 )
    {
      if ( !v19 )
        v19 = sub_1E5DCDFEF00(a1, v17, v8, v10, v14 - v16);
      if ( v8 >= v19 )
      {
        if ( v16 > *a2 )
          *a2 = v16;
        v19 = nullptr;
        v16 = 0.0;
        for ( a2[1] = a3 + a2[1]; (unsigned __int64)v8 < v10; ++v8 )
        {
          if ( *v8 != 32 && *v8 != 9 )
            break;
        }
        if ( *v8 == 10 )
          ++v8;
        continue;
      }
    }
    v20 = (char)*v8;
    v21 = v8;
    a5 = *(float *)&v20;
    if ( v20 >= 0x80 )
    {
      v22 = (int)sub_1E5DCDC6A00((unsigned int *)&a5, v8, v10);
      v20 = LODWORD(a5);
      v8 += v22;
    }
    else
    {
      ++v8;
    }
    if ( v20 < 0x20 )
    {
      if ( v20 == 10 )
      {
        v23 = fmaxf(*a2, v16);
        v16 = 0.0;
        a2[1] = a3 + a2[1];
        *a2 = v23;
        continue;
      }
      if ( v20 == 13 )
        continue;
    }
    if ( (signed int)v20 >= *(_DWORD *)a1 )
      v24 = *(float *)(a1 + 16);
    else
      v24 = *(float *)(*(_QWORD *)(a1 + 8) + 4LL * v20);
    v25 = (float)(v24 * v17) + v16;
    if ( v25 >= a4 )
    {
      v8 = v21;
      break;
    }
    v16 = v25;
  }
  if ( v16 > *a2 )
    *a2 = v16;
  if ( v16 > 0.0 || a2[1] == 0.0 )
    a2[1] = a3 + a2[1];
  if ( a8 )
    *a8 = v8;
  return a2;
}

