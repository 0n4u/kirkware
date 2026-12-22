// RVA 0x29d610  size 596 B  kind function
// class -
// symbol sub_1E5DCE9D610  category unclassified
// body is Hex-Rays output, unmodified: 0029d610.c
// RVA 0x29D610  EA 0x1E5DCE9D610  size 596
// name sub_1E5DCE9D610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCE9D610(__int64 a1)
{
  char *v1; // r9
  float v2; // xmm7_4
  int v3; // esi
  __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned __int8 *v6; // r8
  unsigned __int8 *v7; // rcx
  _BYTE *v8; // rax
  float v9; // xmm6_4
  char *v10; // r8
  char *v11; // rcx
  _BYTE *v12; // rax
  float v13; // xmm1_4
  __int64 v15; // [rsp+B0h] [rbp+8h] BYREF
  float v16; // [rsp+B8h] [rbp+10h] BYREF

  v15 = a1;
  v1 = (char *)qword_1E5DD3D5F30;
  v2 = 0.0;
  v3 = 0;
  if ( 0x4EC4EC4EC4EC4EC5LL * ((__int64)(xmmword_1E5DD3D5F38 - (_QWORD)qword_1E5DD3D5F30) >> 3) )
  {
    v4 = 0;
    v5 = qword_1E5DD3EA8C8;
    do
    {
      v6 = (unsigned __int8 *)&v1[v4];
      if ( *(_QWORD *)&v1[v4 + 24] > 0xFu )
        v6 = *(unsigned __int8 **)v6;
      v7 = v6;
      if ( v6 != (unsigned __int8 *)-1LL )
      {
        do
        {
          if ( !*v7 )
            break;
          v8 = v7 + 1;
          if ( *v7 == 35 && *v8 == 35 )
            break;
          ++v7;
        }
        while ( v8 != (_BYTE *)-1LL );
      }
      if ( v6 == v7 )
      {
        v9 = 0.0;
      }
      else
      {
        sub_1E5DCDFF070(
          *(_QWORD *)(v5 + 15736),
          (float *)&v15,
          *(float *)(v5 + 15744),
          3.4028235e38,
          -1.0,
          v6,
          (unsigned __int64)v7,
          nullptr);
        v1 = (char *)qword_1E5DD3D5F30;
        v9 = (float)(int)(float)(*(float *)&v15 + 0.99998999);
        *(float *)&v15 = v9;
      }
      v10 = &v1[v4 + 32];
      if ( *((_QWORD *)v10 + 3) > 0xFu )
        v10 = *(char **)v10;
      v11 = v10;
      if ( v10 == (char *)-1LL )
        goto LABEL_22;
      do
      {
        if ( !*v11 )
          break;
        v12 = v11 + 1;
        if ( *v11 == 35 && *v12 == 35 )
          break;
        ++v11;
      }
      while ( v12 != (_BYTE *)-1LL );
      if ( v10 == v11 )
      {
LABEL_22:
        v13 = 0.0;
      }
      else
      {
        sub_1E5DCDFF070(
          *(_QWORD *)(v5 + 15736),
          &v16,
          *(float *)(v5 + 15744),
          3.4028235e38,
          -1.0,
          (unsigned __int8 *)v10,
          (unsigned __int64)v11,
          nullptr);
        v1 = (char *)qword_1E5DD3D5F30;
        v13 = (float)(int)(float)(v16 + 0.99998999);
        v16 = v13;
      }
      ++v3;
      v4 += 104;
      v2 = fmaxf(v9 + v13, v2);
    }
    while ( v3 < (unsigned __int64)(0x4EC4EC4EC4EC4EC5LL * ((__int64)(xmmword_1E5DD3D5F38 - (_QWORD)v1) >> 3)) );
  }
  return (float)(*(float *)&dword_1E5DD2FAA50 * 60.0) + v2;
}

