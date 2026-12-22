// RVA 0x52FC  EA 0x1E5DCC052FC  size 77
// name ??__Efin@std@@YAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int std::`dynamic initializer for 'fin''()
{
  FILE *v0; // rbx

  v0 = _acrt_iob_func(0);
  sub_1E5DCC3B770(&qword_1E5DD3E4E40);
  qword_1E5DD3E4E40 = (__int64)&std::filebuf::`vftable';
  sub_1E5DCC87F10(&qword_1E5DD3E4E40, v0, 0);
  return atexit(__scrt_uninitialize_type_info);
}

