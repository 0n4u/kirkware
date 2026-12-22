// RVA 0x2B4F0  EA 0x1E5DCC2B4F0  size 29
// name sub_1E5DCC2B4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC2B4F0(char *a1, size_t a2, const char *a3, ...)
{
  va_list ArgList; // [rsp+48h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  return vsnprintf(a1, a2, a3, ArgList);
}

