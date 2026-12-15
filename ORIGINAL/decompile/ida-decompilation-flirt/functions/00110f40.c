// RVA 0x110F40  EA 0x1E5DCD10F40  size 102
// name sub_1E5DCD10F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD10F40(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(__int64 *, __int64, __int64 *); // rbx
  __int64 v4; // rax
  char v6[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a1;
  if ( !*(_QWORD *)(a2 + 32) )
  {
    std::bad_function_call::bad_function_call((std::bad_function_call *)v6);
    std::_Xinvalid_argument(v6);
  }
  v7 = 0;
  v3 = **(void (__fastcall ***)(__int64 *, __int64, __int64 *))(a2 + 48);
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a2 + 24) + 24LL))(a2);
  v3(&v7, v4, &v8);
  return v7;
}

