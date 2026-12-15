// RVA 0x39C190  EA 0x1E5DCF9C190  size 214
// name sub_1E5DCF9C190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCF9C190(__int64 *a1, const char *a2, __int64 a3, ...)
{
  __int64 result; // rax
  unsigned int v7; // ebp
  __int16 v8; // di
  __int16 v9; // si
  __int64 v10; // r9
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  result = sub_1E5DCF7AAD0((__int64)a1, 0);
  if ( !(_DWORD)result )
  {
    v7 = 0;
    v8 = 0;
    v9 = sub_1E5DCF7A940((__int64)a1, (__int64 *)va);
    result = (unsigned int)v11;
    if ( !(_DWORD)v11 )
    {
      if ( (unsigned __int16)(v9 + 0x7FFF) <= 1u )
      {
        sub_1E5DCF7A800((__int64)a1, (__int64 *)va);
        result = (unsigned int)v11;
      }
      v8 = v9;
    }
    if ( !(_DWORD)result )
    {
      if ( v8 == -32767 || (result = sub_1E5DCF7AAD0((__int64)a1, 0), !(_DWORD)result) )
      {
        result = sub_1E5DCF79E20(a1, a3);
        if ( !(_DWORD)result )
        {
          if ( (unsigned int)sub_1E5DD16BBF0(a1[7], a2, a3, v10) )
            v7 = 2;
          sub_1E5DCF79F60(a1);
          return v7;
        }
      }
    }
  }
  return result;
}

