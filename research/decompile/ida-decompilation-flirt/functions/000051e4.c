// RVA 0x51E4  EA 0x1E5DCC051E4  size 48
// name ??__Ecerr@std@@YAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int std::`dynamic initializer for 'cerr''()
{
  std::ostream::ostream(&qword_1E5DD3E4D20, &qword_1E5DD3E4D90, 0, 1);
  return atexit(std::`dynamic atexit destructor for 'cerr'');
}

