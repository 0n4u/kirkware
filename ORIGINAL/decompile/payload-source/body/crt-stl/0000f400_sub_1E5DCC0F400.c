// RVA 0xf400  size 191 B  kind function
// class -
// symbol sub_1E5DCC0F400  category crt-stl
// body is Hex-Rays output, unmodified: 0000f400.c
// RVA 0xF400  EA 0x1E5DCC0F400  size 191
// name sub_1E5DCC0F400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0F400(__int64 a1, __int64 a2)
{
  _OWORD *v2; // r14
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  void *v6; // rax

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = (_OWORD *)a2;
  *(_QWORD *)(a1 + 24) = 0;
  v4 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 24) > 0xFu )
    v2 = *(_OWORD **)a2;
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v4 > 0xF )
  {
    if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v5 = v4 | 0xF;
      if ( (v4 | 0xF) < 0x16 )
        v5 = 22;
    }
    v6 = (void *)operator_new(v5 + 1);
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 16) = v4;
    *(_QWORD *)(a1 + 24) = v5;
    memmove(v6, v2, v4 + 1);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = v4;
    *(_QWORD *)(a1 + 24) = 15;
    *(_OWORD *)a1 = *v2;
  }
  return a1;
}

