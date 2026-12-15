// RVA 0x7c790  size 247 B  kind function
// class -
// symbol sub_1E5DCC7C790  category unknown
// body is Hex-Rays output, unmodified: 0007c790.c
// RVA 0x7C790  EA 0x1E5DCC7C790  size 247
// name sub_1E5DCC7C790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7C790(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rcx

  *(_OWORD *)a1 = 0;
  *(_OWORD *)(a1 + 16) = 0;
  v4 = a1 + 32;
  *(_OWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 7;
  *(_WORD *)(a1 + 32) = 0;
  v5 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = -1;
  *(_QWORD *)(a1 + 64) = v5;
  if ( a1 + 32 != a2 )
  {
    v6 = *(_QWORD *)(a1 + 56);
    if ( v6 > 7 )
    {
      v7 = *(_QWORD **)v4;
      if ( 2 * v6 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v7 = (_QWORD *)*(v7 - 1);
      }
      operator_delete(v7);
    }
    *(_QWORD *)(v4 + 16) = 0;
    *(_QWORD *)(v4 + 24) = 7;
    *(_WORD *)v4 = 0;
    *(_OWORD *)v4 = *(_OWORD *)a2;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 7;
    *(_WORD *)a2 = 0;
  }
  sub_1E5DCC7C6A0((__m128i *)a1, a2 + 40);
  return a1;
}

