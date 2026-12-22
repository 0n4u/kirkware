// RVA 0x41630  size 501 B  kind function
// class -
// symbol sub_1E5DCC41630  category crt-stl
// body is Hex-Rays output, unmodified: 00041630.c
// RVA 0x41630  EA 0x1E5DCC41630  size 501
// name sub_1E5DCC41630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC41630(__int64 a1, __int64 a2, _QWORD *a3, char *a4, size_t *a5)
{
  _QWORD *v6; // rdi
  const void *v8; // r14
  size_t v9; // r8
  char v10; // r12
  size_t v11; // rsi
  unsigned __int64 v12; // r15
  _BYTE *v13; // rax
  __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  void *v17; // rbp
  _QWORD *v18; // rdi

  v6 = a3;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v8 = a5;
  sub_1E5DCC1E9F0((void **)a1, a3[2] + a5[2] + 19);
  sub_1E5DCC2A7F0((void **)a1, "[json.exception.", 0x10u);
  v9 = v6[2];
  if ( v6[3] > 0xFu )
    v6 = (_QWORD *)*v6;
  sub_1E5DCC2A7F0((void **)a1, v6, v9);
  v10 = *a4;
  v11 = *(_QWORD *)(a1 + 16);
  v12 = *(_QWORD *)(a1 + 24);
  if ( v11 >= v12 )
  {
    v14 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v11 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    v15 = (v11 + 1) | 0xF;
    if ( v15 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v16 = v12 >> 1;
      if ( v12 <= 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) )
      {
        v14 = (v11 + 1) | 0xF;
        if ( v15 < v12 + v16 )
          v14 = v12 + v16;
      }
    }
    v17 = (void *)operator_new(v14 + 1);
    *(_QWORD *)(a1 + 16) = v11 + 1;
    *(_QWORD *)(a1 + 24) = v14;
    if ( v12 <= 0xF )
    {
      memmove(v17, (const void *)a1, v11);
      *((_BYTE *)v17 + v11) = v10;
      *((_BYTE *)v17 + v11 + 1) = 0;
    }
    else
    {
      v18 = *(_QWORD **)a1;
      memmove(v17, *(const void **)a1, v11);
      *((_BYTE *)v17 + v11) = v10;
      *((_BYTE *)v17 + v11 + 1) = 0;
      if ( v12 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v18 = (_QWORD *)*(v18 - 1);
      }
      operator_delete(v18);
    }
    *(_QWORD *)a1 = v17;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = v11 + 1;
    v13 = (_BYTE *)a1;
    if ( v12 > 0xF )
      v13 = *(_BYTE **)a1;
    v13[v11] = v10;
    v13[v11 + 1] = 0;
  }
  if ( a5[3] > 0xF )
    v8 = (const void *)*a5;
  sub_1E5DCC2A7F0((void **)a1, v8, a5[2]);
  sub_1E5DCC2A7F0((void **)a1, "] ", 2u);
  return a1;
}

