// RVA 0x22f130  size 215 B  kind function
// class -
// symbol sub_1E5DCE2F130  category unclassified
// body is Hex-Rays output, unmodified: 0022f130.c
// RVA 0x22F130  EA 0x1E5DCE2F130  size 215
// name sub_1E5DCE2F130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE2F130(__int64 a1, float *a2)
{
  _QWORD *v3; // rsi
  _QWORD *i; // rdi
  __int64 v5; // rax
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  float *v9; // rax
  char v11[24]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 3.4028235e38;
  a2[1] = 3.4028235e38;
  a2[2] = -3.4028235e38;
  a2[3] = -3.4028235e38;
  v3 = *(_QWORD **)(a1 + 704);
  for ( i = *(_QWORD **)(a1 + 696); i != v3; ++i )
  {
    if ( *(_BYTE *)(*i + 16LL) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*i + 96LL))(*i, v11);
      if ( *a2 > *(float *)v5 )
        *a2 = *(float *)v5;
      v6 = *(float *)(v5 + 4);
      if ( a2[1] > v6 )
        a2[1] = v6;
      v7 = *(float *)(v5 + 8);
      if ( v7 > a2[2] )
        a2[2] = v7;
      v8 = *(float *)(v5 + 12);
      if ( v8 > a2[3] )
        a2[3] = v8;
    }
  }
  v9 = a2 + 3;
  if ( *a2 >= a2[2] || a2[1] >= *v9 )
  {
    *(_QWORD *)a2 = 0;
    a2[2] = 0.0;
    *v9 = 0.0;
  }
  return a2;
}

