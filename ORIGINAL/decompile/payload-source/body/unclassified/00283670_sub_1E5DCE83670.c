// RVA 0x283670  size 243 B  kind function
// class -
// symbol sub_1E5DCE83670  category unclassified
// body is Hex-Rays output, unmodified: 00283670.c
// RVA 0x283670  EA 0x1E5DCE83670  size 243
// name sub_1E5DCE83670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *sub_1E5DCE83670()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  _QWORD *v2; // rbx
  __int64 v3; // r8
  _QWORD *v4; // rcx

  dword_1E5DD76B180 = 0;
  qword_1E5DD76B188 = 0;
  qword_1E5DD76B190 = 0;
  v0 = (_QWORD *)sub_1E5DD09BEE4(32);
  *v0 = v0;
  v0[1] = v0;
  qword_1E5DD76B188 = (__int64)v0;
  qword_1E5DD76B198 = 0;
  xmmword_1E5DD76B1A0 = 0;
  qword_1E5DD76B1B0 = 7;
  qword_1E5DD76B1B8 = 8;
  dword_1E5DD76B180 = 1065353216;
  v2 = (_QWORD *)sub_1E5DD09BEE4(128);
  v3 = (*((_QWORD *)&xmmword_1E5DD76B1A0 + 1) - qword_1E5DD76B198) >> 3;
  if ( v3 )
    sub_1E5DCC11350(v1, (void *)qword_1E5DD76B198, v3);
  qword_1E5DD76B198 = (__int64)v2;
  v4 = v2 + 16;
  *(_QWORD *)&xmmword_1E5DD76B1A0 = v2 + 16;
  *((_QWORD *)&xmmword_1E5DD76B1A0 + 1) = v2 + 16;
  do
    *v2++ = v0;
  while ( v2 != v4 );
  return &dword_1E5DD76B180;
}

