// RVA 0x3ca6d0  size 152 B  kind function
// class -
// symbol sub_1E5DCFCA6D0  category unclassified
// body is Hex-Rays output, unmodified: 003ca6d0.c
// RVA 0x3CA6D0  EA 0x1E5DCFCA6D0  size 152
// name sub_1E5DCFCA6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCA6D0(__int64 a1, __int64 *a2, char a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64 *, _QWORD); // rax
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rsi

  v3 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(a1 + 672);
  if ( a3 )
  {
    result = v3(a1, 1986553185, a2, 0);
    if ( (_DWORD)result )
      return result;
    v7 = 408;
    v8 = 448;
    v9 = 456;
  }
  else
  {
    result = v3(a1, 1751672161, a2, 0);
    if ( (_DWORD)result )
      return result;
    v7 = 312;
    v8 = 352;
    v9 = 360;
  }
  result = sub_1E5DCF7A4A0(a2, byte_1E5DD1AD540, v7 + a1);
  if ( !(_DWORD)result )
  {
    *(_QWORD *)(v8 + a1) = 0;
    *(_QWORD *)(v9 + a1) = 0;
  }
  return result;
}

