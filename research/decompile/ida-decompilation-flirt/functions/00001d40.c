// RVA 0x1D40  EA 0x1E5DCC01D40  size 79
// name sub_1E5DCC01D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC01D40()
{
  sub_1E5DCC2BB30(&qword_1E5DD43E268, 1, 3);
  qword_1E5DD43E298 = 0;
  qword_1E5DD43E268 = (__int64)&EntityManager::`vftable';
  xmmword_1E5DD43E288 = 0;
  return atexit(__scrt_uninitialize_type_info);
}

