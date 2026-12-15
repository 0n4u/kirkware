// RVA 0x11cde0  size 151 B  kind function
// class -
// symbol sub_1E5DCD1CDE0  category unclassified
// body is Hex-Rays output, unmodified: 0011cde0.c
// RVA 0x11CDE0  EA 0x1E5DCD1CDE0  size 151
// name sub_1E5DCD1CDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1CDE0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  _DWORD *v6; // rsi
  void (__fastcall *v7)(LPVOID *, __int64, __int64); // rbx
  __int64 v8; // rax
  void *v9; // rcx
  __int64 result; // rax
  _BYTE v11[48]; // [rsp+28h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp+20h] BYREF

  v6 = (_DWORD *)sub_1E5DD09BEE4(4);
  if ( !a2[4] )
  {
    sub_1E5DCCD6690((__int64)v11);
    sub_1E5DCCFE190((__int64)v11);
  }
  v7 = *(void (__fastcall **)(LPVOID *, __int64, __int64))(a2[6] + 120LL);
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(a2[3] + 24LL))(a2);
  v7(&lpMem, v8, a3);
  v9 = lpMem;
  *v6 = *(_DWORD *)lpMem;
  result = operator_delete(v9);
  *a1 = v6;
  return result;
}

