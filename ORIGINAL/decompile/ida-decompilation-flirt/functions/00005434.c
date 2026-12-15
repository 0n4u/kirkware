// RVA 0x5434  EA 0x1E5DCC05434  size 48
// name ??__Ecerr@std@@YAXXZ_1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int std::`dynamic initializer for 'cerr''()
{
  std::ostream::ostream(&qword_1E5DD3E4F70, &qword_1E5DD3E4FE0, 0, 1);
  return atexit(std::`dynamic atexit destructor for 'cerr'');
}

