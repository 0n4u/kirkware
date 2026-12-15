// RVA 0x4de9a8  size 91 B  kind function
// class -
// symbol sub_1E5DD0DE9A8  category crt-stl
// body is Hex-Rays output, unmodified: 004de9a8.c
// RVA 0x4DE9A8  EA 0x1E5DD0DE9A8  size 91
// name sub_1E5DD0DE9A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD0DE9A8(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  char *Value; // rax

  v3 = 0;
  if ( dwFlsIndex == -1 )
    Value = nullptr;
  else
    Value = (char *)FlsGetValue(dwFlsIndex);
  if ( Value != (char *)-1LL )
  {
    if ( Value )
      return &Value[968 * a2];
    Value = (char *)sub_1E5DD0DE748();
    if ( Value )
      return &Value[968 * a2];
  }
  return (char *)v3;
}

