// RVA 0x256ab0  size 785 B  kind function
// class -
// symbol sub_1E5DCE56AB0  category unclassified
// body is Hex-Rays output, unmodified: 00256ab0.c
// RVA 0x256AB0  EA 0x1E5DCE56AB0  size 785
// name sub_1E5DCE56AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *sub_1E5DCE56AB0()
{
  _QWORD *v0; // rax
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  char *v7; // rax
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]

  dword_1E5DD769E80 = 1065353216;
  qword_1E5DD769E88 = 0;
  xmmword_1E5DD769E90 = 0;
  xmmword_1E5DD769EA0 = 0;
  qword_1E5DD769EB0 = 0;
  qword_1E5DD769EB8 = 0;
  xmmword_1E5DD769EC0 = 0;
  dword_1E5DD769ED0 = 0;
  qword_1E5DD769ED4 = 4;
  word_1E5DD769EDC = 0;
  byte_1E5DD769EDE = 1;
  dword_1E5DD769EE0 = 1101004800;
  dword_1E5DD769EE4 = 10;
  byte_1E5DD769EE8 = 0;
  qword_1E5DD769EEC = 0;
  dword_1E5DD769EF4 = 0;
  dword_1E5DD769EF8 = 257;
  word_1E5DD769EFC = 257;
  byte_1E5DD769EFE = 0;
  qword_1E5DD769F00 = 0;
  byte_1E5DD769F08 = 0;
  xmmword_1E5DD769F10 = 0;
  qword_1E5DD769F20 = 0;
  xmmword_1E5DD769F28 = 0;
  qword_1E5DD769F38 = 0;
  qword_1E5DD769F40 = 15;
  LOBYTE(xmmword_1E5DD769F28) = 0;
  qword_1E5DD769F48 = 0;
  xmmword_1E5DD769F50 = 0;
  xmmword_1E5DD769F60 = 0;
  xmmword_1E5DD769F70 = 0;
  qword_1E5DD769F80 = 0;
  byte_1E5DD769F88 = 0;
  qword_1E5DD769F8C = 0;
  sub_1E5DCE45390((__int64)&unk_1E5DD76A040);
  xmmword_1E5DD76A1B0 = 0;
  qword_1E5DD76A1C0 = 0;
  byte_1E5DD76A1C8 = 1;
  sub_1E5DCC0EFC0((__int64)&dword_1E5DD76A1D0);
  qword_1E5DD76A210 = nullptr;
  qword_1E5DD76A218 = 0;
  v0 = (_QWORD *)sub_1E5DD09BEE4(72);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  qword_1E5DD76A210 = v0;
  qword_1E5DD76A220 = 0;
  qword_1E5DD76A228 = 0;
  qword_1E5DD76A230 = 0;
  xmmword_1E5DD76A238 = 0;
  qword_1E5DD76A248 = 0;
  qword_1E5DD76A250 = 15;
  LOBYTE(xmmword_1E5DD76A238) = 0;
  qword_1E5DD76A258 = sub_1E5DD0A2818() / 10000;
  dword_1E5DD76A260 = -1082130432;
  xmmword_1E5DD769F94 = xmmword_1E5DD2731A0;
  xmmword_1E5DD769FA4 = xmmword_1E5DD2731B0;
  xmmword_1E5DD769FB4 = xmmword_1E5DD2731C0;
  xmmword_1E5DD769FC4 = xmmword_1E5DD2731D0;
  xmmword_1E5DD769FD4 = xmmword_1E5DD2731E0;
  dword_1E5DD769FE4 = 1084268704;
  v1 = sub_1E5DCE63C10();
  sub_1E5DCE56E80(v2, v1);
  v9 = 0;
  v10 = 0;
  v3 = xmmword_1E5DD769E90;
  if ( (_QWORD)xmmword_1E5DD769E90 == *((_QWORD *)&xmmword_1E5DD769E90 + 1) )
  {
    sub_1E5DCE67690(&qword_1E5DD769E88, xmmword_1E5DD769E90, &v9);
    v4 = v10;
    v5 = (char *)v9;
  }
  else
  {
    v4 = 0;
    v5 = nullptr;
    *(_QWORD *)xmmword_1E5DD769E90 = 0;
    *(_QWORD *)(v3 + 8) = 0;
    *(_QWORD *)(v3 + 16) = 0;
    *(_QWORD *)&xmmword_1E5DD769E90 = xmmword_1E5DD769E90 + 24;
  }
  if ( v5 )
  {
    v6 = 4 * ((v4 - (__int64)v5) >> 2);
    v7 = v5;
    if ( v6 >= 0x1000 )
    {
      v5 = *((char **)v5 - 1);
      if ( (unsigned __int64)(v7 - v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v5);
  }
  return &dword_1E5DD769E80;
}

