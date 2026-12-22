// RVA 0x382b0  size 197 B  kind function
// class -
// symbol sub_1E5DCC382B0  category unknown
// body is Hex-Rays output, unmodified: 000382b0.c
// RVA 0x382B0  EA 0x1E5DCC382B0  size 197
// name sub_1E5DCC382B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC382B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rdi
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rcx

  for ( i = a1; i != a2; i += 32 )
  {
    if ( a3 != i )
    {
      v6 = *(_QWORD *)(a3 + 24);
      if ( v6 > 0xF )
      {
        v7 = *(_QWORD **)a3;
        if ( v6 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
            invalid_parameter_noinfo_noreturn();
          v7 = (_QWORD *)*(v7 - 1);
        }
        operator_delete(v7);
      }
      *(_QWORD *)(a3 + 16) = 0;
      *(_QWORD *)(a3 + 24) = 15;
      *(_BYTE *)a3 = 0;
      *(_OWORD *)a3 = *(_OWORD *)i;
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0;
      *(_QWORD *)(i + 24) = 15;
      *(_BYTE *)i = 0;
    }
    a3 += 32;
  }
  return a3;
}

