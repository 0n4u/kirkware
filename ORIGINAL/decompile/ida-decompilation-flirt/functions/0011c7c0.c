// RVA 0x11C7C0  EA 0x1E5DCD1C7C0  size 158
// name sub_1E5DCD1C7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1C7C0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  _DWORD *v6; // rsi
  void (__fastcall *v7)(LPVOID *, __int64, __int64); // rbx
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 result; // rax
  char v11[48]; // [rsp+28h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp+20h] BYREF

  v6 = operator new(4u);
  if ( !a2[4] )
  {
    std::bad_function_call::bad_function_call((std::bad_function_call *)v11);
    std::_Xinvalid_argument(v11);
  }
  v7 = *(void (__fastcall **)(LPVOID *, __int64, __int64))(a2[6] + 24LL);
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v7(&lpMem, v8, a3);
  v9 = *(_DWORD *)lpMem;
  j_j_j__free_base(lpMem);
  result = 0;
  if ( v9 != 1 )
    result = v9;
  *v6 = result;
  *a1 = v6;
  return result;
}

