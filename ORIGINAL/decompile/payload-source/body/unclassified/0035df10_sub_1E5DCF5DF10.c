// RVA 0x35df10  size 98 B  kind function
// class -
// symbol sub_1E5DCF5DF10  category unclassified
// body is Hex-Rays output, unmodified: 0035df10.c
// RVA 0x35DF10  EA 0x1E5DCF5DF10  size 98
// name sub_1E5DCF5DF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCF5DF10(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v5 = *a1;
  v6 = a1[8];
  v8 = v5;
  v9 = a4;
  v10 = a3;
  v11 = a2;
  if ( !v6 )
  {
    sub_1E5DD09D5FC(0, a2);
    JUMPOUT(0x1E5DCF5DF71LL);
  }
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *, __int64 *))(*(_QWORD *)v6 + 16LL))(
           v6,
           &v11,
           &v10,
           &v9,
           &a5,
           &v8) == 0;
}

