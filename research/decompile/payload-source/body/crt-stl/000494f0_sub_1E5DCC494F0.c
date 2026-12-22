// RVA 0x494f0  size 439 B  kind function
// class -
// symbol sub_1E5DCC494F0  category crt-stl
// body is Hex-Rays output, unmodified: 000494f0.c
// RVA 0x494F0  EA 0x1E5DCC494F0  size 439
// name sub_1E5DCC494F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC494F0(__int64 a1, __int64 a2, _QWORD *a3, char *a4)
{
  _QWORD *v5; // rdi
  size_t v7; // r8
  char v8; // r15
  size_t v9; // rsi
  unsigned __int64 v10; // r14
  _BYTE *v11; // rax
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  void *v15; // rbp
  _QWORD *v16; // rdi

  v5 = a3;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  sub_1E5DCC1E9F0((void **)a1, a3[2] + 26LL);
  sub_1E5DCC2A7F0((void **)a1, "number overflow parsing '", 0x19u);
  v7 = v5[2];
  if ( v5[3] > 0xFu )
    v5 = (_QWORD *)*v5;
  sub_1E5DCC2A7F0((void **)a1, v5, v7);
  v8 = *a4;
  v9 = *(_QWORD *)(a1 + 16);
  v10 = *(_QWORD *)(a1 + 24);
  if ( v9 >= v10 )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    v13 = (v9 + 1) | 0xF;
    if ( v13 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v14 = v10 >> 1;
      if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
      {
        v12 = (v9 + 1) | 0xF;
        if ( v13 < v10 + v14 )
          v12 = v10 + v14;
      }
    }
    v15 = (void *)operator_new(v12 + 1);
    *(_QWORD *)(a1 + 16) = v9 + 1;
    *(_QWORD *)(a1 + 24) = v12;
    if ( v10 <= 0xF )
    {
      memmove(v15, (const void *)a1, v9);
      *((_BYTE *)v15 + v9) = v8;
      *((_BYTE *)v15 + v9 + 1) = 0;
    }
    else
    {
      v16 = *(_QWORD **)a1;
      memmove(v15, *(const void **)a1, v9);
      *((_BYTE *)v15 + v9) = v8;
      *((_BYTE *)v15 + v9 + 1) = 0;
      if ( v10 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v16 = (_QWORD *)*(v16 - 1);
      }
      operator_delete(v16);
    }
    *(_QWORD *)a1 = v15;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = v9 + 1;
    v11 = (_BYTE *)a1;
    if ( v10 > 0xF )
      v11 = *(_BYTE **)a1;
    v11[v9] = v8;
    v11[v9 + 1] = 0;
  }
  return a1;
}

