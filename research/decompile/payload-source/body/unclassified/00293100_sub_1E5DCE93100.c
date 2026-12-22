// RVA 0x293100  size 638 B  kind function
// class -
// symbol sub_1E5DCE93100  category unclassified
// body is Hex-Rays output, unmodified: 00293100.c
// RVA 0x293100  EA 0x1E5DCE93100  size 638
// name sub_1E5DCE93100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 sub_1E5DCE93100()
{
  float v0; // xmm0_4
  float v1; // xmm6_4
  _BYTE *v2; // rcx
  int v3; // edi
  float v4; // xmm6_4
  unsigned __int32 v5; // xmm8_4
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  _BYTE *v9; // rcx
  int v10; // esi
  unsigned __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rax

  v0 = *(float *)(qword_1E5DD3EA8C8 + 24);
  if ( v0 >= 0.0 )
    v1 = fminf(0.02, v0);
  else
    v1 = 0.0;
  v2 = qword_1E5DD3D5F18;
  v3 = 0;
  v4 = v1 * 21.0;
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(xmmword_1E5DD3D5F20 - (_QWORD)qword_1E5DD3D5F18) >> 4) )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      *(float *)&v2[v7 + 40] = (float)((float)((float)(v2[v7 + 44] == 0) - *(float *)&v2[v7 + 40]) * v4)
                             + *(float *)&v2[v7 + 40];
      v2 = qword_1E5DD3D5F18;
      if ( *((_BYTE *)qword_1E5DD3D5F18 + v7 + 44)
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)((char *)qword_1E5DD3D5F18 + v7 + 40) - 0.0) & v5) < 0.0099999998 )
      {
        sub_1E5DCC38240(
          (__int64)qword_1E5DD3D5F18 + 48 * v6 + 48,
          xmmword_1E5DD3D5F20,
          (__int64)qword_1E5DD3D5F18 + 48 * v6);
        std::string::_Tidy_deallocate(xmmword_1E5DD3D5F20 - 48);
        v2 = qword_1E5DD3D5F18;
        v8 = xmmword_1E5DD3D5F20 - 48;
        *(_QWORD *)&xmmword_1E5DD3D5F20 = xmmword_1E5DD3D5F20 - 48;
      }
      else
      {
        v8 = xmmword_1E5DD3D5F20;
      }
      ++v3;
      v7 += 48;
      v6 = v3;
    }
    while ( v3 < 0xAAAAAAAAAAAAAAABuLL * ((v8 - (__int64)v2) >> 4) );
  }
  v9 = qword_1E5DD3D5F30;
  v10 = 0;
  result = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(xmmword_1E5DD3D5F38 - (_QWORD)qword_1E5DD3D5F30) >> 3);
  if ( result )
  {
    v12 = 0;
    v13 = 0;
    do
    {
      *(float *)&v9[v13 + 64] = (float)((float)((float)(v9[v13 + 68] == 0) - *(float *)&v9[v13 + 64]) * v4)
                              + *(float *)&v9[v13 + 64];
      v9 = qword_1E5DD3D5F30;
      if ( *((_BYTE *)qword_1E5DD3D5F30 + v13 + 68)
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)((char *)qword_1E5DD3D5F30 + v13 + 64) - 0.0) & v5) < 0.0099999998 )
      {
        sub_1E5DCD905E0(
          (__int64)qword_1E5DD3D5F30 + 104 * v12 + 104,
          xmmword_1E5DD3D5F38,
          (__int64)qword_1E5DD3D5F30 + 104 * v12);
        v14 = xmmword_1E5DD3D5F38;
        std::string::_Tidy_deallocate(xmmword_1E5DD3D5F38 - 32);
        std::string::_Tidy_deallocate(v14 - 72);
        std::string::_Tidy_deallocate(v14 - 104);
        v9 = qword_1E5DD3D5F30;
        v15 = xmmword_1E5DD3D5F38 - 104;
        *(_QWORD *)&xmmword_1E5DD3D5F38 = xmmword_1E5DD3D5F38 - 104;
      }
      else
      {
        v15 = xmmword_1E5DD3D5F38;
      }
      ++v10;
      v13 += 104;
      result = 0x4EC4EC4EC4EC4EC5LL * ((v15 - (__int64)v9) >> 3);
      v12 = v10;
    }
    while ( v10 < result );
  }
  return result;
}

