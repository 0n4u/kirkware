// RVA 0x1C43C0  EA 0x1E5DCDC43C0  size 68
// name sub_1E5DCDC43C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCDC43C0(FILE *Stream, char *Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_printf_options();
  return _stdio_common_vfprintf(*v4, Stream, Format, nullptr, va);
}

