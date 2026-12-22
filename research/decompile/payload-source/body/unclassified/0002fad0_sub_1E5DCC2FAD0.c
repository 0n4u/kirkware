// RVA 0x2fad0  size 544 B  kind function
// class -
// symbol sub_1E5DCC2FAD0  category unclassified
// body is Hex-Rays output, unmodified: 0002fad0.c
// RVA 0x2FAD0  EA 0x1E5DCC2FAD0  size 544
// name sub_1E5DCC2FAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *sub_1E5DCC2FAD0()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  _QWORD *v2; // rbx
  __int64 v3; // r8
  _QWORD *v4; // rax

  sub_1E5DCC2BB30((__int64)qword_1E5DD43E2A0, 1, 2);
  qword_1E5DD43E2A0[0] = (__int64)ESP::vtable;
  dword_1E5DD43E2C0 = 0;
  qword_1E5DD43E2C8 = nullptr;
  qword_1E5DD43E2D0 = 0;
  v0 = (_QWORD *)sub_1E5DD09BEE4(104);
  *v0 = v0;
  v0[1] = v0;
  qword_1E5DD43E2C8 = v0;
  qword_1E5DD43E2D8 = 0;
  xmmword_1E5DD43E2E0 = 0;
  qword_1E5DD43E2F0 = 7;
  qword_1E5DD43E2F8 = 8;
  dword_1E5DD43E2C0 = 1065353216;
  v2 = (_QWORD *)sub_1E5DD09BEE4(128);
  v3 = (*((_QWORD *)&xmmword_1E5DD43E2E0 + 1) - qword_1E5DD43E2D8) >> 3;
  if ( v3 )
    sub_1E5DCC11350(v1, (void *)qword_1E5DD43E2D8, v3);
  qword_1E5DD43E2D8 = (__int64)v2;
  v4 = v2 + 16;
  *(_QWORD *)&xmmword_1E5DD43E2E0 = v2 + 16;
  *((_QWORD *)&xmmword_1E5DD43E2E0 + 1) = v2 + 16;
  do
    *v2++ = v0;
  while ( v2 != v4 );
  memset(&unk_1E5DD43E300, 0, 0x1B000u);
  sub_1E5DCC35DD0(&unk_1E5DD43E300);
  memset(&unk_1E5DD459300, 0, 0x10000u);
  sub_1E5DCC35E20(&unk_1E5DD459300);
  memset(&unk_1E5DD469300, 0, 0x300000u);
  sub_1E5DCC35E70(&unk_1E5DD469300);
  qword_1E5DD769300 = 0;
  dword_1E5DD769308 = 0;
  xmmword_1E5DD769310 = 0;
  xmmword_1E5DD769320 = 0;
  xmmword_1E5DD769330 = 0;
  xmmword_1E5DD769340 = 0;
  unk_1E5DD769350 = 0;
  xmmword_1E5DD769360 = 0;
  xmmword_1E5DD769370 = 0;
  qword_1E5DD769380 = 0;
  xmmword_1E5DD76939C = 0;
  xmmword_1E5DD7693AC = 0;
  xmmword_1E5DD7693BC = 0;
  qword_1E5DD7693CC = 0;
  dword_1E5DD7693D4 = 0;
  qword_1E5DD769388 = 0;
  qword_1E5DD769390 = 0;
  dword_1E5DD769398 = 0;
  byte_1E5DD7693D8 = 0;
  qword_1E5DD7693E0 = 0;
  return qword_1E5DD43E2A0;
}

