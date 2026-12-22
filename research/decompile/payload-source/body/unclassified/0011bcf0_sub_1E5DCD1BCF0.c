// RVA 0x11bcf0  size 262 B  kind function
// class -
// symbol sub_1E5DCD1BCF0  category unclassified
// body is Hex-Rays output, unmodified: 0011bcf0.c
// RVA 0x11BCF0  EA 0x1E5DCD1BCF0  size 262
// name sub_1E5DCD1BCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *sub_1E5DCD1BCF0(__int64 a1, _QWORD *a2, _QWORD *a3, ...)
{
  void (__fastcall *v4)(_BYTE *, __int64, __int64 *); // rbx
  __int64 v5; // rax
  _QWORD v7[3]; // [rsp+28h] [rbp-90h] BYREF
  __int128 v8; // [rsp+40h] [rbp-78h]
  __int64 v9; // [rsp+50h] [rbp-68h]
  __int64 v10; // [rsp+58h] [rbp-60h]
  _BYTE v11[24]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v12; // [rsp+78h] [rbp-40h]
  __int64 v13; // [rsp+80h] [rbp-38h]
  __int64 v14; // [rsp+88h] [rbp-30h]
  __int64 v15; // [rsp+90h] [rbp-28h]
  _BYTE v16[24]; // [rsp+98h] [rbp-20h] BYREF
  va_list va; // [rsp+D8h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( !a3[4] )
  {
    sub_1E5DCCD6690((__int64)v16);
    sub_1E5DCCFE190((__int64)v16);
  }
  v4 = *(void (__fastcall **)(_BYTE *, __int64, __int64 *))(a3[6] + 136LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(a3[3] + 24LL))(a3);
  v4(v11, v5, (__int64 *)va);
  if ( v13 )
  {
    *(_QWORD *)&v8 = v12;
    v9 = v14;
    v12 = 0;
    v14 = 0;
    (*(void (__fastcall **)(_QWORD *, _BYTE *))(v8 + 16))(v7, v11);
  }
  else
  {
    v8 = 0;
    v9 = 0;
  }
  v10 = v15;
  sub_1E5DCD04700(a2, v7);
  if ( *((_QWORD *)&v8 + 1) )
    (*(void (__fastcall **)(_QWORD *))v8)(v7);
  return a2;
}

