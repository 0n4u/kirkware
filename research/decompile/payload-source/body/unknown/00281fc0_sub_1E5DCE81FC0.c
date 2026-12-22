// RVA 0x281fc0  size 227 B  kind function
// class -
// symbol sub_1E5DCE81FC0  category unknown
// body is Hex-Rays output, unmodified: 00281fc0.c
// RVA 0x281FC0  EA 0x1E5DCE81FC0  size 227
// name sub_1E5DCE81FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE81FC0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v7; // r15
  _QWORD *i; // rdi
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx

  v4 = (_QWORD *)*a1;
  v7 = a2;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v4 != i; v4 += 8 )
    {
      v10 = (_QWORD *)v4[7];
      if ( v10 )
      {
        LOBYTE(a2) = v10 != v4;
        (*(void (__fastcall **)(_QWORD *, __int64))(*v10 + 32LL))(v10, a2);
        v4[7] = 0;
      }
    }
    v11 = (_QWORD *)*a1;
    if ( ((a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v11 - *(v11 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v11 = (_QWORD *)*(v11 - 1);
    }
    operator_delete(v11);
  }
  *a1 = v7;
  a1[1] = v7 + (a3 << 6);
  a1[2] = v7 + (a4 << 6);
}

