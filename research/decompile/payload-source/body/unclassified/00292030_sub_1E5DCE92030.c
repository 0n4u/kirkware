// RVA 0x292030  size 314 B  kind function
// class -
// symbol sub_1E5DCE92030  category unclassified
// body is Hex-Rays output, unmodified: 00292030.c
// RVA 0x292030  EA 0x1E5DCE92030  size 314
// name sub_1E5DCE92030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE92030()
{
  LPVOID v0; // rdx
  LPVOID v1; // rdx
  __int64 v2; // rdx
  __int64 result; // rax
  char *v4; // rbx
  char *v5; // rdi
  char *v6; // rax
  LPVOID lpMem; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  sub_1E5DCD46240(&lpMem);
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA9F0) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAA3C == 0x7FFFFFFF )
  {
    dword_1E5DD2FAA3C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v0 = lpMem;
  lpMem = (LPVOID)qword_1E5DD76B7F8;
  qword_1E5DD76B7F8 = (__int64)v0;
  v1 = v8;
  v8 = (LPVOID)xmmword_1E5DD76B800;
  *(_QWORD *)&xmmword_1E5DD76B800 = v1;
  v2 = v9;
  v9 = *((_QWORD *)&xmmword_1E5DD76B800 + 1);
  *((_QWORD *)&xmmword_1E5DD76B800 + 1) = v2;
  result = sub_1E5DD0A02D0(&unk_1E5DD2FA9F0);
  v4 = (char *)lpMem;
  v5 = (char *)v8;
  if ( lpMem != v8 )
  {
    do
    {
      if ( *(_QWORD *)v4 )
        result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
      v4 += 8;
    }
    while ( v4 != v5 );
    v4 = (char *)lpMem;
  }
  if ( v4 )
  {
    v6 = v4;
    if ( ((v9 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v4 = *((char **)v4 - 1);
      if ( (unsigned __int64)(v6 - v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v4);
  }
  return result;
}

