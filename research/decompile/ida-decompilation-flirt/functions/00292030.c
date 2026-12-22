// RVA 0x292030  EA 0x1E5DCE92030  size 314
// name sub_1E5DCE92030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCE92030()
{
  int v0; // eax
  LPVOID v1; // rdx
  LPVOID v2; // rdx
  __int64 v3; // rdx
  int result; // eax
  char *v5; // rbx
  char *v6; // rdi
  char *v7; // rax
  LPVOID lpMem; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  sub_1E5DCD46240(&lpMem);
  __ExceptionPtrDestroy(&unk_1E5DD2FA9F0);
  if ( v0 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FAA3C == 0x7FFFFFFF )
  {
    dword_1E5DD2FAA3C = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v1 = lpMem;
  lpMem = (LPVOID)qword_1E5DD76B7F8;
  qword_1E5DD76B7F8 = (__int64)v1;
  v2 = v9;
  v9 = (LPVOID)xmmword_1E5DD76B800;
  *(_QWORD *)&xmmword_1E5DD76B800 = v2;
  v3 = v10;
  v10 = *((_QWORD *)&xmmword_1E5DD76B800 + 1);
  *((_QWORD *)&xmmword_1E5DD76B800 + 1) = v3;
  result = Mtx_unlock((_Mtx_t)&unk_1E5DD2FA9F0);
  v5 = (char *)lpMem;
  v6 = (char *)v9;
  if ( lpMem != v9 )
  {
    do
    {
      if ( *(_QWORD *)v5 )
        result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 16LL))(*(_QWORD *)v5);
      v5 += 8;
    }
    while ( v5 != v6 );
    v5 = (char *)lpMem;
  }
  if ( v5 )
  {
    v7 = v5;
    if ( ((v10 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v5 = *((char **)v5 - 1);
      if ( (unsigned __int64)(v7 - v5 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    return j_j_j__free_base(v5);
  }
  return result;
}

