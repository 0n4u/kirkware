// RVA 0x1C65B0  EA 0x1E5DCDC65B0  size 70
// name sub_1E5DCDC65B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCDC65B0(char *a1, size_t a2, const char *a3, ...)
{
  int v3; // ebx
  int result; // eax
  int v6; // r8d
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  v3 = a2;
  result = vsnprintf_0(a1, a2, a3, ArgList);
  v6 = result;
  if ( a1 )
  {
    if ( result == -1 || result >= v3 )
      v6 = v3 - 1;
    a1[v6] = 0;
    return v6;
  }
  return result;
}

