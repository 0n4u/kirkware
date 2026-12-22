// RVA 0x7b910  size 236 B  kind function
// class -
// symbol sub_1E5DCC7B910  category crt-stl
// body is Hex-Rays output, unmodified: 0007b910.c
// RVA 0x7B910  EA 0x1E5DCC7B910  size 236
// name sub_1E5DCC7B910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7B910(__int64 a1, __int64 a2)
{
  _OWORD *v2; // r14
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rcx
  void *v7; // rax

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = (_OWORD *)a2;
  *(_QWORD *)(a1 + 24) = 0;
  v4 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 24) > 7u )
    v2 = *(_OWORD **)a2;
  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( v4 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error();
  if ( v4 > 7 )
  {
    if ( (v4 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v5 = v4 | 7;
      if ( (v4 | 7) < 0xA )
        v5 = 10;
      v6 = v5 + 1;
      if ( (unsigned __int64)(v5 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v6, a2);
    }
    else
    {
      v6 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v7 = (void *)operator_new(2 * v6);
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(a1 + 16) = v4;
    *(_QWORD *)(a1 + 24) = v5;
    memmove(v7, v2, 2 * v4 + 2);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = v4;
    *(_QWORD *)(a1 + 24) = 7;
    *(_OWORD *)a1 = *v2;
  }
  return a1;
}

