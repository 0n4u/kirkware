// RVA 0x103e80  size 305 B  kind function
// class -
// symbol sub_1E5DCD03E80  category unclassified
// body is Hex-Rays output, unmodified: 00103e80.c
// RVA 0x103E80  EA 0x1E5DCD03E80  size 305
// name sub_1E5DCD03E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD03E80(__int64 a1, __int16 *a2, _QWORD *a3, int a4, char a5)
{
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rcx
  volatile signed __int32 *v11; // rbx
  __int16 v13; // [rsp+30h] [rbp-58h] BYREF
  __int128 v14; // [rsp+38h] [rbp-50h]
  __int128 v15; // [rsp+48h] [rbp-40h]

  *(_QWORD *)a1 = &restinio::base_response_builder_t_class_restinio::response_builder_t_struct_restinio::restinio_controlled_output_t__::vtable;
  v13 = *a2;
  v14 = *(_OWORD *)(a2 + 4);
  v15 = *(_OWORD *)(a2 + 12);
  *((_BYTE *)a2 + 8) = 0;
  *((_QWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 4) = 15;
  sub_1E5DCCDF880(a1 + 8, (__int64)&v13);
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 104) = *a3;
  *(_QWORD *)(a1 + 112) = a3[1];
  *a3 = 0;
  a3[1] = 0;
  *(_DWORD *)(a1 + 120) = a4;
  *(_BYTE *)(a1 + 56) = a5 ^ 1;
  v9 = *((_QWORD *)a2 + 4);
  if ( v9 > 0xF )
  {
    v10 = *((_QWORD **)a2 + 1);
    if ( v9 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)v10 - *(v10 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v10 = (_QWORD *)*(v10 - 1);
    }
    operator_delete(v10);
  }
  *((_QWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 4) = 15;
  *((_BYTE *)a2 + 8) = 0;
  v11 = (volatile signed __int32 *)a3[1];
  if ( v11 )
  {
    if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  return a1;
}

