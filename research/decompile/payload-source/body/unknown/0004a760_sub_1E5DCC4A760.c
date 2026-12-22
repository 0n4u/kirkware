// RVA 0x4a760  size 161 B  kind function
// class -
// symbol sub_1E5DCC4A760  category unknown
// body is Hex-Rays output, unmodified: 0004a760.c
// RVA 0x4A760  EA 0x1E5DCC4A760  size 161
// name sub_1E5DCC4A760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC4A760(void **a1)
{
  __int64 *v2; // rbx
  __int64 *i; // rsi
  _QWORD *v4; // rcx

  v2 = (__int64 *)*a1;
  if ( *a1 )
  {
    for ( i = (__int64 *)a1[1]; v2 != i; v2 += 2 )
      sub_1E5DCC454C0(v2 + 1, *(_BYTE *)v2);
    v4 = *a1;
    if ( (((_BYTE *)a1[2] - (_BYTE *)*a1) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator_delete(v4);
    *a1 = nullptr;
    a1[1] = nullptr;
    a1[2] = nullptr;
  }
}

