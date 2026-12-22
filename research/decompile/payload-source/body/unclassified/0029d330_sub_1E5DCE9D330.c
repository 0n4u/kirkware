// RVA 0x29d330  size 735 B  kind function
// class -
// symbol sub_1E5DCE9D330  category unclassified
// body is Hex-Rays output, unmodified: 0029d330.c
// RVA 0x29D330  EA 0x1E5DCE9D330  size 735
// name sub_1E5DCE9D330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCE9D330(__int64 a1)
{
  __int64 v1; // r10
  _BYTE *v2; // r9
  int v3; // ebp
  float v4; // xmm8_4
  __int128 v5; // xmm7
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rdi
  char *v9; // r8
  char *v10; // rcx
  _BYTE *v11; // rax
  float v12; // xmm6_4
  unsigned __int8 *v13; // r8
  unsigned __int8 *v14; // rcx
  _BYTE *v15; // rax
  float v16; // xmm0_4
  __int64 v18; // [rsp+E0h] [rbp+8h] BYREF
  float v19; // [rsp+E8h] [rbp+10h] BYREF
  float v20; // [rsp+ECh] [rbp+14h]

  v18 = a1;
  v1 = xmmword_1E5DD3D5F38;
  v2 = qword_1E5DD3D5F30;
  v3 = 0;
  v4 = *(float *)&dword_1E5DD2FAA50;
  v5 = (unsigned int)dword_1E5DD2FAA50;
  *(float *)&v5 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 34.0) + (float)(*(float *)&dword_1E5DD2FAA50 * 11.0))
                + (float)(*(float *)&dword_1E5DD2FAA50 * 11.0);
  if ( 0x4EC4EC4EC4EC4EC5LL * ((__int64)(xmmword_1E5DD3D5F38 - (_QWORD)qword_1E5DD3D5F30) >> 3) )
  {
    v6 = 0;
    v7 = 0;
    v8 = qword_1E5DD3EA8C8;
    do
    {
      if ( !v2[v6 + 68] )
      {
        v9 = &v2[v6 + 32];
        if ( *((_QWORD *)v9 + 3) > 0xFu )
          v9 = *(char **)v9;
        v10 = v9;
        if ( v9 != (char *)-1LL )
        {
          do
          {
            if ( !*v10 )
              break;
            v11 = v10 + 1;
            if ( *v10 == 35 && *v11 == 35 )
              break;
            ++v10;
          }
          while ( v11 != (_BYTE *)-1LL );
        }
        v12 = *(float *)(v8 + 15744);
        if ( v9 != v10 )
        {
          sub_1E5DCDFF070(
            *(_QWORD *)(v8 + 15736),
            (float *)&v18,
            v12,
            3.4028235e38,
            -1.0,
            (unsigned __int8 *)v9,
            (unsigned __int64)v10,
            nullptr);
          v12 = *((float *)&v18 + 1);
          v1 = xmmword_1E5DD3D5F38;
          v2 = qword_1E5DD3D5F30;
          *(float *)&v18 = (float)(int)(float)(*(float *)&v18 + 0.99998999);
        }
        v13 = &v2[v6];
        if ( *(_QWORD *)&v2[v6 + 24] > 0xFu )
          v13 = *(unsigned __int8 **)v13;
        v14 = v13;
        if ( v13 != (unsigned __int8 *)-1LL )
        {
          do
          {
            if ( !*v14 )
              break;
            v15 = v14 + 1;
            if ( *v14 == 35 && *v15 == 35 )
              break;
            ++v14;
          }
          while ( v15 != (_BYTE *)-1LL );
        }
        v16 = *(float *)(v8 + 15744);
        if ( v13 != v14 )
        {
          sub_1E5DCDFF070(*(_QWORD *)(v8 + 15736), &v19, v16, 3.4028235e38, -1.0, v13, (unsigned __int64)v14, nullptr);
          v1 = xmmword_1E5DD3D5F38;
          v2 = qword_1E5DD3D5F30;
          v19 = (float)(int)(float)(v19 + 0.99998999);
          v16 = v20;
        }
        *(float *)&v5 = *(float *)&v5 + fmaxf(v16, v12);
        if ( v7 != 0x4EC4EC4EC4EC4EC5LL * ((v1 - (__int64)v2) >> 3) - 1 )
          *(float *)&v5 = *(float *)&v5 + (float)(v4 * 8.0);
      }
      ++v3;
      ++v7;
      v6 += 104;
    }
    while ( v3 < (unsigned __int64)(0x4EC4EC4EC4EC4EC5LL * ((v1 - (__int64)v2) >> 3)) );
  }
  return (__m128)v5;
}

