// RVA 0x1870  size 210 B  kind function
// class -
// symbol sub_1E5DCC01870  category unclassified
// body is Hex-Rays output, unmodified: 00001870.c
// RVA 0x1870  EA 0x1E5DCC01870  size 210
// name sub_1E5DCC01870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC01870()
{
  _QWORD *v0; // rdi
  _QWORD *v1; // rbx
  _QWORD *v2; // rax

  v0 = (_QWORD *)sub_1E5DD09BEE4(56);
  *v0 = v0;
  v0[1] = v0;
  qword_1E5DD3CE908 = (__int64)v0;
  qword_1E5DD3CE918 = 0;
  xmmword_1E5DD3CE920 = 0;
  qword_1E5DD3CE930 = 7;
  qword_1E5DD3CE938 = 8;
  dword_1E5DD3CE900 = 1065353216;
  v1 = (_QWORD *)sub_1E5DD09BEE4(128);
  if ( (*((_QWORD *)&xmmword_1E5DD3CE920 + 1) - qword_1E5DD3CE918) >> 3 )
    sub_1E5DCC11350();
  qword_1E5DD3CE918 = (__int64)v1;
  v2 = v1 + 16;
  *(_QWORD *)&xmmword_1E5DD3CE920 = v1 + 16;
  *((_QWORD *)&xmmword_1E5DD3CE920 + 1) = v1 + 16;
  do
    *v1++ = v0;
  while ( v1 != v2 );
  return sub_1E5DD09C278(sub_1E5DD189DE0);
}

