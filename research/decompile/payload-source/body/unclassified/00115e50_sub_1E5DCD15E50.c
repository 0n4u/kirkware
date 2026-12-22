// RVA 0x115e50  size 147 B  kind function
// class -
// symbol sub_1E5DCD15E50  category unclassified
// body is Hex-Rays output, unmodified: 00115e50.c
// RVA 0x115E50  EA 0x1E5DCD15E50  size 147
// name sub_1E5DCD15E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *sub_1E5DCD15E50(__int64 a1, _QWORD *a2, _QWORD *a3, ...)
{
  void (__fastcall *v4)(_QWORD *, __int64, __int64 *); // rbx
  __int64 v5; // rax
  _BYTE v7[24]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v8[9]; // [rsp+40h] [rbp-48h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( !a3[4] )
  {
    sub_1E5DCCD6690((__int64)v7);
    sub_1E5DCCFE190((__int64)v7);
  }
  v4 = *(void (__fastcall **)(_QWORD *, __int64, __int64 *))(a3[6] + 88LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(a3[3] + 24LL))(a3);
  v4(v8, v5, (__int64 *)va);
  sub_1E5DCD04700(a2, v8);
  if ( v8[4] )
    (*(void (__fastcall **)(_QWORD *))v8[3])(v8);
  return a2;
}

