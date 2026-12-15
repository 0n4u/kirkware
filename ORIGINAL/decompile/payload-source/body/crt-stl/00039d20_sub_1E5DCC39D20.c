// RVA 0x39d20  size 115 B  kind function
// class -
// symbol sub_1E5DCC39D20  category crt-stl
// body is Hex-Rays output, unmodified: 00039d20.c
// RVA 0x39D20  EA 0x1E5DCC39D20  size 115
// name sub_1E5DCC39D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC39D20(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 result; // rax
  unsigned __int8 v6; // bl
  void (__fastcall ***v7)(_QWORD, __int64); // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL);
  v9 = v3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = sub_1E5DCC35980((__int64)v8);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, a2);
  v6 = result;
  if ( v3 )
  {
    v7 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    if ( v7 )
      (**v7)(v7, 1);
    return v6;
  }
  return result;
}

