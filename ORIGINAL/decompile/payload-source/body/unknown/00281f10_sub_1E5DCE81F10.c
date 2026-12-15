// RVA 0x281f10  size 176 B  kind function
// class -
// symbol sub_1E5DCE81F10  category unknown
// body is Hex-Rays output, unmodified: 00281f10.c
// RVA 0x281F10  EA 0x1E5DCE81F10  size 176
// name sub_1E5DCE81F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE81F10(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 i; // rdi
  __int64 v5; // rcx
  _QWORD *v6; // rcx

  if ( a1[1] )
  {
    v3 = a1[3];
    for ( i = a1[4]; v3 != i; v3 += 64 )
    {
      v5 = *(_QWORD *)(v3 + 56);
      if ( v5 )
      {
        LOBYTE(a2) = v5 != v3;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2);
        *(_QWORD *)(v3 + 56) = 0;
      }
    }
    v6 = (_QWORD *)a1[1];
    if ( a1[2] << 6 >= 0x1000u )
    {
      if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v6 = (_QWORD *)*(v6 - 1);
    }
    operator_delete(v6);
  }
}

