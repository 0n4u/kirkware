// RVA 0x396d60  size 145 B  kind function
// class -
// symbol sub_1E5DCF96D60  category unclassified
// body is Hex-Rays output, unmodified: 00396d60.c
// RVA 0x396D60  EA 0x1E5DCF96D60  size 145
// name sub_1E5DCF96D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF96D60(_QWORD **a1)
{
  __int64 (__fastcall **v2)(__int64); // rbx
  __int64 v3; // rcx
  __int64 (__fastcall **v4)(_QWORD, char *, __int64 *); // rax
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 (__fastcall **)(__int64))(*a1)[96];
  v3 = sub_1E5DCF75B70(*(_QWORD *)((*a1)[18] + 8LL), (__int64)"pshinter");
  if ( !v3 )
    return 0;
  if ( !v2 )
    return 0;
  if ( !*v2 )
    return 0;
  v4 = (__int64 (__fastcall **)(_QWORD, char *, __int64 *))(*v2)(v3);
  if ( !v4 )
    return 0;
  result = (*v4)((*a1)[19], (char *)*a1 + 276, &v6);
  if ( !(_DWORD)result )
  {
    *a1[7] = v6;
    return 0;
  }
  return result;
}

