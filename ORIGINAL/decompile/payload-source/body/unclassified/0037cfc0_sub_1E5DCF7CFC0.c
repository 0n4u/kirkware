// RVA 0x37cfc0  size 182 B  kind function
// class -
// symbol sub_1E5DCF7CFC0  category unclassified
// body is Hex-Rays output, unmodified: 0037cfc0.c
// RVA 0x37CFC0  EA 0x1E5DCF7CFC0  size 182
// name sub_1E5DCF7CFC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7CFC0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  char v4; // bl
  __int64 (__fastcall *v7)(_QWORD *, __int64, __int64, _QWORD); // r10
  __int64 v8; // rdx
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rcx
  __int64 (__fastcall *v12)(_QWORD *, __int64); // r8
  __int64 result; // rax

  v3 = 0;
  v4 = a3;
  if ( !a1 )
    return v3;
  v7 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _QWORD))(*a1 + 48LL);
  if ( v7 )
    v3 = v7(a1, a2, a3, 0);
  if ( !v4 || v3 )
    return v3;
  v8 = a1[1];
  v9 = (_QWORD *)(v8 + 24);
  v10 = v8 + 8 * (*(unsigned int *)(v8 + 20) + 3LL);
  if ( v8 + 24 >= v10 )
    return v3;
  while ( 1 )
  {
    v11 = (_QWORD *)*v9;
    if ( (_QWORD *)*v9 != a1 )
    {
      v12 = *(__int64 (__fastcall **)(_QWORD *, __int64))(*v11 + 48LL);
      if ( v12 )
      {
        result = v12(v11, a2);
        v3 = result;
        if ( result )
          break;
      }
    }
    if ( (unsigned __int64)++v9 >= v10 )
      return v3;
  }
  return result;
}

