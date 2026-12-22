// RVA 0x1ad9f0  size 110 B  kind function
// class -
// symbol sub_1E5DCDAD9F0  category unknown
// body is Hex-Rays output, unmodified: 001ad9f0.c
// RVA 0x1AD9F0  EA 0x1E5DCDAD9F0  size 110
// name sub_1E5DCDAD9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDAD9F0()
{
  _QWORD *v0; // rdi
  _QWORD *i; // rbx
  void *v2; // rcx
  __int64 result; // rax

  v0 = qword_1E5DD769A00;
  for ( i = *((_QWORD **)qword_1E5DD769A00 + 1); !*((_BYTE *)i + 25); result = operator_delete(v2) )
  {
    sub_1E5DCDAEAB0(&qword_1E5DD769A00, &qword_1E5DD769A00, i[2]);
    v2 = i;
    i = (_QWORD *)*i;
  }
  v0[1] = v0;
  *v0 = v0;
  v0[2] = v0;
  qword_1E5DD769A08 = 0;
  return result;
}

