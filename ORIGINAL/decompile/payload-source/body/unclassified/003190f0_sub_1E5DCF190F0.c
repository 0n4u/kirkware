// RVA 0x3190f0  size 216 B  kind function
// class -
// symbol sub_1E5DCF190F0  category unclassified
// body is Hex-Rays output, unmodified: 003190f0.c
// RVA 0x3190F0  EA 0x1E5DCF190F0  size 216
// name sub_1E5DCF190F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF190F0(__int64 a1, __int64 a2)
{
  void *v3; // rcx
  __int64 v4; // rcx

  if ( &qword_1E5DD76C9D8 != (__int64 *)a2 )
  {
    v3 = (void *)qword_1E5DD76C9D8;
    if ( qword_1E5DD76C9D8 )
    {
      if ( ((*((_QWORD *)&xmmword_1E5DD76C9E0 + 1) - qword_1E5DD76C9D8) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
      {
        v3 = *(void **)(qword_1E5DD76C9D8 - 8);
        if ( (unsigned __int64)(qword_1E5DD76C9D8 - (_QWORD)v3 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v3);
      qword_1E5DD76C9D8 = 0;
      xmmword_1E5DD76C9E0 = 0;
    }
    qword_1E5DD76C9D8 = *(_QWORD *)a2;
    xmmword_1E5DD76C9E0 = *(_OWORD *)(a2 + 8);
    *(_QWORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
    *(_QWORD *)(a2 + 16) = 0;
    v4 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 24) = 0;
    qword_1E5DD76C9F0 = v4;
  }
  return &qword_1E5DD76C9D8;
}

