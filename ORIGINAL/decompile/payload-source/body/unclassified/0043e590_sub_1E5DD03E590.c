// RVA 0x43e590  size 304 B  kind function
// class -
// symbol sub_1E5DD03E590  category unclassified
// body is Hex-Rays output, unmodified: 0043e590.c
// RVA 0x43E590  EA 0x1E5DD03E590  size 304
// name sub_1E5DD03E590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD03E590(__int64 a1, __int64 a2, const char *a3, ...)
{
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+38h] [rbp-50h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h] BYREF

  va_start(va, a3);
  v11 = 0;
  if ( !*(_QWORD *)(a1 + 24) )
    return 55;
  sub_1E5DCFE85C0((_QWORD *)(a2 + 64));
  result = sub_1E5DCFE86A0(a2 + 64, (__int64)a3, (__int64)va);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCFE8560(a2 + 64, (__int64)"\r\n", 2);
    if ( !(_DWORD)result )
    {
      *(_BYTE *)(a2 + 8) = 1;
      v7 = bxz::detail::bz_stream_wrapper::vfunc5(a2 + 64);
      v8 = sub_1E5DCC0EAB0(a2 + 64);
      result = sub_1E5DD002E80(a1, 0, v8, v7, 0, &v11);
      if ( (_DWORD)result == 81 )
      {
        v9 = 0;
        v11 = 0;
      }
      else
      {
        if ( (_DWORD)result )
          return result;
        v9 = v11;
      }
      sub_1E5DCFE8FC0(a1, 2u, v8, v9);
      v10 = v11;
      if ( v11 == v7 )
      {
        *(_QWORD *)(a2 + 16) = 0;
        *(_QWORD *)(a2 + 32) = 0;
        *(_QWORD *)(a2 + 24) = 0;
        *(_OWORD *)(a2 + 40) = *(_OWORD *)sub_1E5DD010AE0((__int64)v12);
      }
      else
      {
        *(_QWORD *)(a2 + 32) = v7;
        *(_QWORD *)(a2 + 24) = v7 - v10;
        *(_QWORD *)(a2 + 16) = v8;
      }
      return 0;
    }
  }
  return result;
}

