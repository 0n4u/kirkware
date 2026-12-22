// RVA 0x1C4410  EA 0x1E5DCDC4410  size 80
// name sub_1E5DCDC4410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCDC4410(const char *a1, ...)
{
  FILE *v1; // rbx
  unsigned __int64 *v2; // rax
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = _acrt_iob_func(1u);
  v2 = _local_stdio_printf_options();
  return _stdio_common_vfprintf(*v2, v1, a1, nullptr, va);
}

