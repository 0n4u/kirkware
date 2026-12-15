// RVA 0x396c30  size 120 B  kind function
// class -
// symbol sub_1E5DCF96C30  category unclassified
// body is Hex-Rays output, unmodified: 00396c30.c
// RVA 0x396C30  EA 0x1E5DCF96C30  size 120
// name sub_1E5DCF96C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF96C30(_QWORD **a1)
{
  _QWORD *result; // rax
  __int64 (__fastcall **v3)(__int64); // rdi
  __int64 v4; // rax
  __int64 v5; // rax

  result = a1[7];
  if ( *result )
  {
    v3 = (__int64 (__fastcall **)(__int64))(*a1)[96];
    v4 = sub_1E5DCF75B70(*(_QWORD *)((*a1)[18] + 8LL), (__int64)"pshinter");
    if ( v4 && v3 && *v3 )
    {
      v5 = (*v3)(v4);
      if ( v5 )
        (*(void (__fastcall **)(_QWORD))(v5 + 16))(*a1[7]);
    }
    result = a1[7];
    *result = 0;
  }
  return result;
}

