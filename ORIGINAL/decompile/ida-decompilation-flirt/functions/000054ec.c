// RVA 0x54EC  EA 0x1E5DCC054EC  size 32
// name ??__Einitlocks@@YAXXZ_9
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int `dynamic initializer for 'initlocks''()
{
  std::_Init_locks::_Init_locks((std::_Init_locks *)&unk_1E5DD3E4F60);
  return atexit(__scrt_uninitialize_type_info);
}

