// RVA 0x104290  size 318 B  kind function
// class -
// symbol std::_Associated_state_int_::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 00104290.c
// RVA 0x104290  EA 0x1E5DCD04290  size 318
// name std::_Associated_state_int_::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Associated_state_int_::vfunc2(__int64 a1, char a2)
{
  __int64 v4; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+28h] [rbp-20h]
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = a1 + 32;
  v8 = a1 + 32;
  v9 = 0;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 32) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v4 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v4 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v9 = 1;
  if ( a2 && *(_BYTE *)(a1 + 184) )
    sub_1E5DCCD9190(2);
  if ( (unsigned __int8)sub_1E5DD0A26C4(a1 + 16) )
  {
    v7 = sub_1E5DCCD5FC0(v10);
    sub_1E5DCCD6010(v7);
  }
  *(_BYTE *)(a1 + 184) = 1;
  if ( !*(_BYTE *)(a1 + 194) )
  {
    *(_BYTE *)(a1 + 194) = 1;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v8);
  }
  while ( !*(_DWORD *)(a1 + 188) )
    sub_1E5DD0A2950(a1 + 112, v8);
  if ( (unsigned __int8)sub_1E5DD0A26C4(a1 + 16) )
  {
    v6 = sub_1E5DCCD5FC0(v10);
    sub_1E5DCCD6010(v6);
  }
  if ( v9 )
    sub_1E5DD0A02D0(v8);
  return a1 + 12;
}

