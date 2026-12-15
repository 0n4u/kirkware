// RVA 0x4e5a0  size 213 B  kind function
// class -
// symbol sub_1E5DCC4E5A0  category unknown
// body is Hex-Rays output, unmodified: 0004e5a0.c
// RVA 0x4E5A0  EA 0x1E5DCC4E5A0  size 213
// name sub_1E5DCC4E5A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC4E5A0(void **a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 *v8; // rbx
  __int64 *i; // rdi
  _QWORD *v10; // rcx

  v8 = (__int64 *)*a1;
  if ( *a1 )
  {
    for ( i = (__int64 *)a1[1]; v8 != i; v8 += 2 )
      sub_1E5DCC454C0(v8 + 1, *(_BYTE *)v8);
    v10 = *a1;
    if ( (((_BYTE *)a1[2] - (_BYTE *)*a1) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v10 - *(v10 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v10 = (_QWORD *)*(v10 - 1);
    }
    operator_delete(v10);
  }
  *a1 = a2;
  a1[1] = &a2[16 * a3];
  a1[2] = &a2[16 * a4];
}

