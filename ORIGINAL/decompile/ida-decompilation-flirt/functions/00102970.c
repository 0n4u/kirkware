// RVA 0x102970  EA 0x1E5DCD02970  size 91
// name sub_1E5DCD02970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD02970(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rax

  *a1 = 0;
  a1[1] = 0;
  v4 = operator new(0x60u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *a1 = v4;
  sub_1E5DCD0B0A0(a1, a2);
  return a1;
}

