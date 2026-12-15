// RVA 0x637c0  size 104 B  kind function
// class -
// symbol sub_1E5DCC637C0  category unknown
// body is Hex-Rays output, unmodified: 000637c0.c
// RVA 0x637C0  EA 0x1E5DCC637C0  size 104
// name sub_1E5DCC637C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC637C0(_QWORD *a1)
{
  _QWORD *v1; // rdi
  _QWORD *i; // rbx
  void *v4; // rcx
  __int64 result; // rax

  v1 = (_QWORD *)*a1;
  for ( i = *(_QWORD **)(*a1 + 8LL); !*((_BYTE *)i + 25); result = operator_delete(v4) )
  {
    sub_1E5DCC63080((__int64)a1, (__int64)a1, i[2]);
    v4 = i;
    i = (_QWORD *)*i;
  }
  v1[1] = v1;
  *v1 = v1;
  v1[2] = v1;
  a1[1] = 0;
  return result;
}

