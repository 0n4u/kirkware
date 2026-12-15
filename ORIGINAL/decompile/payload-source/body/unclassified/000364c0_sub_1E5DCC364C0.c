// RVA 0x364c0  size 187 B  kind function
// class -
// symbol sub_1E5DCC364C0  category unclassified
// body is Hex-Rays output, unmodified: 000364c0.c
// RVA 0x364C0  EA 0x1E5DCC364C0  size 187
// name sub_1E5DCC364C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC364C0(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *i; // rdi
  _QWORD *v5; // rcx
  _QWORD *v6; // rcx

  v2 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v2 != i; v2 += 8 )
    {
      v5 = (_QWORD *)v2[7];
      if ( v5 )
      {
        LOBYTE(a2) = v5 != v2;
        (*(void (__fastcall **)(_QWORD *, __int64))(*v5 + 32LL))(v5, a2);
        v2[7] = 0;
      }
    }
    v6 = (_QWORD *)*a1;
    if ( ((a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v6 = (_QWORD *)*(v6 - 1);
    }
    operator_delete(v6);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
}

