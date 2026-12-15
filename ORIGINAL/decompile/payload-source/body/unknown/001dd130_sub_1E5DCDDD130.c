// RVA 0x1dd130  size 300 B  kind function
// class -
// symbol sub_1E5DCDDD130  category unknown
// body is Hex-Rays output, unmodified: 001dd130.c
// RVA 0x1DD130  EA 0x1E5DCDDD130  size 300
// name sub_1E5DCDDD130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDD130(unsigned __int8 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  int v3; // eax
  int v4; // edx
  __m128 v5; // xmm2
  int v6; // edx
  int v7; // r8d
  float v8; // xmm3_4
  __m128 v10; // [rsp+20h] [rbp-18h] BYREF

  v1 = qword_1E5DD3EA8C8;
  if ( a1 )
  {
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19796) == -1 )
      return 0;
    v2 = qword_1E5DD3EA8C8 + 19800 - (_QWORD)a1;
    do
    {
      v3 = a1[v2];
      v4 = *a1 - v3;
      if ( v4 )
        break;
      ++a1;
    }
    while ( v3 );
    if ( v4 )
      return 0;
  }
  v5 = *(__m128 *)(qword_1E5DD3EA8C8 + 19840);
  v6 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19856);
  v7 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19872);
  v10 = v5;
  v8 = (float)(_mm_shuffle_ps(v5, v5, 255).m128_f32[0] - _mm_shuffle_ps(v5, v5, 85).m128_f32[0])
     * (float)(_mm_shuffle_ps(v5, v5, 170).m128_f32[0] - v5.m128_f32[0]);
  if ( v8 > *(float *)(qword_1E5DD3EA8C8 + 19864) )
    return 0;
  *(float *)(qword_1E5DD3EA8C8 + 19864) = v8;
  *(_DWORD *)(v1 + 19860) = 0;
  *(_DWORD *)(v1 + 19868) = v6;
  *(_BYTE *)(v1 + 19833) = v7 == v6;
  if ( (*(_DWORD *)(v1 + 19764) & 0x800) == 0 && v7 == v6 )
  {
    sub_1E5DCDDD260(&v10);
    *(_DWORD *)(v1 + 19876) = *(_DWORD *)(v1 + 16288);
    goto LABEL_12;
  }
  *(_DWORD *)(v1 + 19876) = *(_DWORD *)(v1 + 16288);
  if ( v7 == v6 )
  {
LABEL_12:
    if ( !sub_1E5DCDD4420(*(_DWORD *)(v1 + 19772)) )
    {
      *(_BYTE *)(v1 + 19834) = 1;
      return v1 + 19776;
    }
  }
  *(_BYTE *)(v1 + 19834) = 0;
  return 0;
}

