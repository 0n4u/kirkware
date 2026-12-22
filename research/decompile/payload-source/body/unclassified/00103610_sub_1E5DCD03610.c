// RVA 0x103610  size 67 B  kind function
// class -
// symbol sub_1E5DCD03610  category unclassified
// body is Hex-Rays output, unmodified: 00103610.c
// RVA 0x103610  EA 0x1E5DCD03610  size 67
// name sub_1E5DCD03610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD03610(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    v3 = (_QWORD *)v2[7];
    if ( v3 )
    {
      LOBYTE(a2) = v3 != v2;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 32LL))(v3, a2);
      v2[7] = 0;
    }
    return operator_delete(v2);
  }
  return result;
}

