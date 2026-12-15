// RVA 0x15450  EA 0x1E5DCC15450  size 90
// name sub_1E5DCC15450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC15450(char *Format, ...)
{
  unsigned __int64 *v2; // rax
  int result; // eax
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, Format);
  v2 = _local_stdio_printf_options();
  result = _stdio_common_vsprintf(*v2 | 2, nullptr, 0, Format, nullptr, va);
  if ( result < 0 )
    return -1;
  return result;
}

