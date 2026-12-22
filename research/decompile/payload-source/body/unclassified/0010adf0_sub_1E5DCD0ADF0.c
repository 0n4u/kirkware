// RVA 0x10adf0  size 398 B  kind function
// class -
// symbol sub_1E5DCD0ADF0  category unclassified
// body is Hex-Rays output, unmodified: 0010adf0.c
// RVA 0x10ADF0  EA 0x1E5DCD0ADF0  size 398
// name sub_1E5DCD0ADF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0ADF0(__int64 a1, size_t *a2, size_t *a3, __int64 a4)
{
  size_t *i; // rdi
  const void *v8; // rdx
  void **v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rdx
  void *v14; // rcx
  __int128 v16; // [rsp+38h] [rbp-60h]
  __int128 v17; // [rsp+58h] [rbp-40h] BYREF
  __int128 v18; // [rsp+68h] [rbp-30h]

  for ( i = a2; i != a3; i += 4 )
  {
    v8 = i;
    if ( i[3] > 0xF )
      v8 = (const void *)*i;
    v9 = sub_1E5DCC2A7F0((void **)a4, v8, i[2]);
    v10 = *(_OWORD *)v9;
    v16 = *(_OWORD *)v9;
    v17 = *(_OWORD *)v9;
    v11 = *((_OWORD *)v9 + 1);
    v18 = v11;
    *(_BYTE *)v9 = 0;
    v9[2] = nullptr;
    v9[3] = (void *)15;
    if ( (__int128 *)a4 == &v17 )
    {
      v13 = *((_QWORD *)&v18 + 1);
    }
    else
    {
      if ( *(_QWORD *)(a4 + 24) > 0xFu )
      {
        v12 = *(_QWORD **)a4;
        if ( (unsigned __int64)(*(_QWORD *)(a4 + 24) + 1LL) >= 0x1000 )
        {
          if ( (unsigned __int64)v12 - *(v12 - 1) - 8 > 0x1F )
            goto LABEL_18;
          v12 = (_QWORD *)*(v12 - 1);
        }
        operator_delete(v12);
        v10 = v16;
      }
      *(_QWORD *)(a4 + 24) = 15;
      *(_BYTE *)a4 = 0;
      *(_OWORD *)a4 = v10;
      *(_OWORD *)(a4 + 16) = v11;
      v13 = 15;
      LOBYTE(v17) = 0;
    }
    if ( v13 > 0xF )
    {
      v14 = (void *)v17;
      if ( v13 + 1 >= 0x1000 )
      {
        v14 = *(void **)(v17 - 8);
        if ( (unsigned __int64)(v17 - (_QWORD)v14 - 8) > 0x1F )
LABEL_18:
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v14);
    }
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a4 + 16);
  *(_BYTE *)a4 = 0;
  *(_QWORD *)(a4 + 24) = 15;
  *(_QWORD *)(a4 + 16) = 0;
  *(_QWORD *)(a4 + 24) = 15;
  *(_BYTE *)a4 = 0;
  return a1;
}

