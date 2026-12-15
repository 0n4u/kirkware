// RVA 0x10e390  size 90 B  kind function
// class -
// symbol sub_1E5DCD0E390  category unclassified
// body is Hex-Rays output, unmodified: 0010e390.c
// RVA 0x10E390  EA 0x1E5DCD0E390  size 90
// name sub_1E5DCD0E390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD **__fastcall sub_1E5DCD0E390(_QWORD **a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rcx

  v2 = (_QWORD *)*a2;
  *a2 = 0;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    v5 = (_QWORD *)v4[7];
    if ( v5 )
    {
      LOBYTE(a2) = v5 != v4;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v5 + 32LL))(v5, a2);
      v4[7] = 0;
    }
    operator_delete(v4);
  }
  return a1;
}

