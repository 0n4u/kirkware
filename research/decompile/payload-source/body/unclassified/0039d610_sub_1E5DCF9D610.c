// RVA 0x39d610  size 185 B  kind function
// class -
// symbol sub_1E5DCF9D610  category unclassified
// body is Hex-Rays output, unmodified: 0039d610.c
// RVA 0x39D610  EA 0x1E5DCF9D610  size 185
// name sub_1E5DCF9D610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD **__fastcall sub_1E5DCF9D610(_QWORD *a1)
{
  _QWORD **result; // rax
  _QWORD *v2; // rdi
  __int64 v3; // rbp
  __int64 v4; // r14
  __int64 (__fastcall **v5)(__int64); // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  unsigned int i; // ebx

  result = (_QWORD **)a1[7];
  v2 = *result;
  v3 = *(_QWORD *)(*a1 + 152LL);
  if ( *result )
  {
    v4 = *(_QWORD *)(*a1 + 1000LL);
    v5 = *(__int64 (__fastcall ***)(__int64))(v4 + 4312);
    v6 = sub_1E5DCF75B70(*(_QWORD *)v4, (__int64)"pshinter");
    if ( v6 )
    {
      if ( v5 )
      {
        if ( *v5 )
        {
          v7 = (*v5)(v6);
          v8 = v7;
          if ( v7 )
          {
            (*(void (__fastcall **)(_QWORD))(v7 + 16))(*v2);
            for ( i = *(_DWORD *)(v4 + 2224); i; (*(void (__fastcall **)(_QWORD))(v8 + 16))(v2[i + 1]) )
              --i;
          }
        }
      }
    }
    return (_QWORD **)sub_1E5DCF7CD10(v3, (__int64)v2);
  }
  return result;
}

