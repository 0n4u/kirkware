// RVA 0x11c740  size 119 B  kind function
// class -
// symbol sub_1E5DCD1C740  category unclassified
// body is Hex-Rays output, unmodified: 0011c740.c
// RVA 0x11C740  EA 0x1E5DCD1C740  size 119
// name sub_1E5DCD1C740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1C740(_QWORD *a1, __int64 a2, __int64 a3)
{
  void (__fastcall *v5)(__int64 *, __int64, __int64); // rbx
  __int64 v6; // rax
  __int64 result; // rax
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  if ( !*(_QWORD *)(a2 + 32) )
  {
    sub_1E5DCCD6690((__int64)v8);
    sub_1E5DCCFE190((__int64)v8);
  }
  v9 = 0;
  v5 = **(void (__fastcall ***)(__int64 *, __int64, __int64))(a2 + 48);
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a2 + 24) + 24LL))(a2);
  v5(&v9, v6, a3);
  result = v9;
  *a1 = v9;
  return result;
}

