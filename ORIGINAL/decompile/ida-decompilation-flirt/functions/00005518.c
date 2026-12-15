// RVA 0x5518  EA 0x1E5DCC05518  size 32
// name ??__Einitlocks@@YAXXZ_10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int `dynamic initializer for 'initlocks''()
{
  std::_Init_locks::_Init_locks((std::_Init_locks *)&unk_1E5DD3E50D0);
  return atexit(__scrt_uninitialize_type_info);
}

