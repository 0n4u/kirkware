// RVA 0x51de50  size 265 B  kind function
// class -
// symbol sub_1E5DD11DE50  category unclassified
// body is Hex-Rays output, unmodified: 0051de50.c
// RVA 0x51DE50  EA 0x1E5DD11DE50  size 265
// name sub_1E5DD11DE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11DE50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rbx
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rdi
  __int64 result; // rax
  __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  _OWORD v14[2]; // [rsp+40h] [rbp-458h] BYREF
  _BYTE v15[1024]; // [rsp+60h] [rbp-438h] BYREF

  v8 = 8 * (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a2 + 8) + 24LL))(**(_QWORD **)(a2 + 8));
  if ( v8 != sub_1E5DD11AEE0(*(_QWORD *)(a1 + 8)) )
    return 4294950400LL;
  v9 = *(_QWORD **)(a2 + 8);
  v14[0] = _mm_load_si128(xmmword_1E5DD210430);
  v14[1] = v14[0];
  v10 = ((__int64 (__fastcall *)(_QWORD))v9[3])(*v9);
  if ( v10 > 0x400 )
    return 4294951296LL;
  result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, int, _OWORD *, _BYTE *))v9[2])(
             *v9,
             a3,
             a4,
             0,
             32,
             v14,
             v15);
  if ( !(_DWORD)result )
  {
    v12 = *(_QWORD *)(a1 + 8);
    v13 = bxz::detail::bz_stream_wrapper::vfunc5(v12);
    if ( v10 < v13 )
      return 4294950400LL;
    result = sub_1E5DD11B980(v12, 0, 32, (__int64)v14, (__int64)v15);
    if ( (_DWORD)result || v10 > v13 )
      return 4294950400LL;
  }
  return result;
}

