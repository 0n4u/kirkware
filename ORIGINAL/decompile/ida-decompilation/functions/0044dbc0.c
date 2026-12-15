// RVA 0x44DBC0  EA 0x1E5DD04DBC0  size 91
// name sub_1E5DD04DBC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void (__fastcall *__fastcall sub_1E5DD04DBC0(
        _QWORD *a1,
        __int64 a2,
        void (__fastcall *a3)(__int64 a1, __int64 a2, __int64 a3)))(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall *result)(__int64, __int64, __int64); // rax

  if ( a1 )
  {
    a1[40] = a2;
    result = sub_1E5DD04DB40;
    if ( !a3 )
      a3 = sub_1E5DD04DB40;
    a1[39] = a3;
    if ( a1[38] )
    {
      a1[38] = 0;
      result = (void (__fastcall *)(__int64, __int64, __int64))sub_1E5DD045270(
                                                                 a1,
                                                                 "Can't set both read_data_fn and write_data_fn in the same structure");
    }
    a1[86] = 0;
  }
  return result;
}

