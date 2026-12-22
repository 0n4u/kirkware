// RVA 0x3760  EA 0x1E5DCC03760  size 54
// name sub_1E5DCC03760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC03760()
{
  _QWORD *v0; // rax

  v0 = operator new(0x30u);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  qword_1E5DD769860 = (__int64)v0;
  return atexit(__scrt_uninitialize_type_info);
}

