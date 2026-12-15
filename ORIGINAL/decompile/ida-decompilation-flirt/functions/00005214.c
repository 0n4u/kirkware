// RVA 0x5214  EA 0x1E5DCC05214  size 80
// name ??__Efout@std@@YAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int std::`dynamic initializer for 'fout''()
{
  FILE *v0; // rbx

  v0 = _acrt_iob_func(1u);
  sub_1E5DCC3B770(&qword_1E5DD3E4D90);
  qword_1E5DD3E4D90 = (__int64)&std::filebuf::`vftable';
  sub_1E5DCC87F10(&qword_1E5DD3E4D90, v0, 0);
  return atexit(__scrt_uninitialize_type_info);
}

