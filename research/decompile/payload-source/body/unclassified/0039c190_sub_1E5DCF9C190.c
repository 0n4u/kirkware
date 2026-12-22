// RVA 0x39c190  size 214 B  kind function
// class -
// symbol sub_1E5DCF9C190  category unclassified
// body is Hex-Rays output, unmodified: 0039c190.c
// RVA 0x39C190  EA 0x1E5DCF9C190  size 214
// name sub_1E5DCF9C190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCF9C190(__int64 a1, const char *a2, size_t a3, ...)
{
  __int64 result; // rax
  unsigned int v7; // ebp
  __int16 v8; // di
  __int16 v9; // si
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  result = sub_1E5DCF7AAD0(a1, 0);
  if ( !(_DWORD)result )
  {
    v7 = 0;
    v8 = 0;
    v9 = sub_1E5DCF7A940(a1, (__int64 *)va);
    result = (unsigned int)v10;
    if ( !(_DWORD)v10 )
    {
      if ( (unsigned __int16)(v9 + 0x7FFF) <= 1u )
      {
        sub_1E5DCF7A800(a1, (__int64 *)va);
        result = (unsigned int)v10;
      }
      v8 = v9;
    }
    if ( !(_DWORD)result )
    {
      if ( v8 == -32767 || (result = sub_1E5DCF7AAD0(a1, 0), !(_DWORD)result) )
      {
        result = sub_1E5DCF79E20((__int64 *)a1, a3);
        if ( !(_DWORD)result )
        {
          if ( memcmp(*(const void **)(a1 + 56), a2, a3) )
            v7 = 2;
          sub_1E5DCF79F60((_QWORD *)a1);
          return v7;
        }
      }
    }
  }
  return result;
}

