// RVA 0x1074c0  size 130 B  kind function
// class -
// symbol sub_1E5DCD074C0  category unclassified
// body is Hex-Rays output, unmodified: 001074c0.c
// RVA 0x1074C0  EA 0x1E5DCD074C0  size 130
// name sub_1E5DCD074C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall *__fastcall sub_1E5DCD074C0(__int64 *a1))(__int64)
{
  __int64 v1; // rbx
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 (__fastcall *result)(__int64); // rax
  __int64 v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = sub_1E5DCCD6C60(&v7);
  v3 = *(_QWORD *)(v1 + 1016);
  if ( *v2 == v3 || *v2 < v3 )
  {
    v6 = 0;
    v5 = *(_QWORD *)(v1 + 1160);
    if ( v5 )
    {
      *(_QWORD *)&v6 = *(_QWORD *)(v1 + 1152);
      *((_QWORD *)&v6 + 1) = v5;
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 12));
    }
    return (__int64 (__fastcall *)(__int64))sub_1E5DCCE1020((__int64 *)(v1 + 1024), &v6);
  }
  else
  {
    result = *(__int64 (__fastcall **)(__int64))(v1 + 1000);
    if ( result )
      return (__int64 (__fastcall *)(__int64))result(v1 + *(int *)(v1 + 1008));
  }
  return result;
}

