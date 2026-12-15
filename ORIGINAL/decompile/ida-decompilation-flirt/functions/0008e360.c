// RVA 0x8E360  EA 0x1E5DCC8E360  size 93
// name sub_1E5DCC8E360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC8E360(char *Buffer, char *Format, ...)
{
  unsigned __int64 *v4; // rax
  int result; // eax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_printf_options();
  result = _stdio_common_vsprintf(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, nullptr, va);
  if ( result < 0 )
    return -1;
  return result;
}

