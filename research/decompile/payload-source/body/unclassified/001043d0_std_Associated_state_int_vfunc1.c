// RVA 0x1043d0  size 175 B  kind function
// class -
// symbol std::_Associated_state_int_::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 001043d0.c
// RVA 0x1043D0  EA 0x1E5DCD043D0  size 175
// name std::_Associated_state_int_::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Associated_state_int_::vfunc1(__int64 a1)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  v2 = a1 + 32;
  v4 = a1 + 32;
  v5 = 0;
  result = sub_1E5DD0A02C8(a1 + 32);
  if ( (_DWORD)result )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v2 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v2 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v5 = 1;
  if ( !*(_BYTE *)(a1 + 194) )
  {
    *(_BYTE *)(a1 + 194) = 1;
    result = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v4);
  }
  for ( ; !*(_DWORD *)(a1 + 188); result = sub_1E5DD0A2950(a1 + 112, v4) )
    ;
  if ( v5 )
    return sub_1E5DD0A02D0(v4);
  return result;
}

