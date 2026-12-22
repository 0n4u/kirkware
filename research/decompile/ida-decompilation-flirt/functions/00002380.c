// RVA 0x2380  EA 0x1E5DCC02380  size 55
// name sub_1E5DCC02380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC02380()
{
  _QWORD *v0; // rax

  v0 = operator new(0x10u);
  v0[1] = 0;
  qword_1E5DD7693F0 = v0;
  *v0 = &qword_1E5DD7693F0;
  return atexit(sub_1E5DD18A420);
}

