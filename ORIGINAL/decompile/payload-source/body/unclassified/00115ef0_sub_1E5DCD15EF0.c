// RVA 0x115ef0  size 541 B  kind function
// class -
// symbol sub_1E5DCD15EF0  category unclassified
// body is Hex-Rays output, unmodified: 00115ef0.c
// RVA 0x115EF0  EA 0x1E5DCD15EF0  size 541
// name sub_1E5DCD15EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 **__fastcall sub_1E5DCD15EF0(
        __int64 **a1,
        _DWORD *a2,
        __int64 a3,
        __int128 *a4,
        _QWORD *a5,
        __int64 *a6,
        __int128 *a7)
{
  __int64 v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // r14
  __int64 *v14; // r12
  __int128 v15; // xmm0
  __int64 v16; // xmm1_8
  __int64 v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rcx
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // eax
  __int64 v23; // rax
  __int64 *v24; // rax
  volatile signed __int32 *v25; // rbx
  __int64 v26; // rax
  volatile signed __int32 *v27; // rcx
  __int64 v28; // rax
  __int128 v30; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h]
  int v33; // [rsp+68h] [rbp-98h]
  _OWORD v34[2]; // [rsp+78h] [rbp-88h] BYREF
  char v35[120]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v36; // [rsp+140h] [rbp+40h] BYREF

  v36 = a1;
  v11 = sub_1E5DD09BEE4(256);
  v12 = a6;
  v13 = v11;
  v36 = (_QWORD *)v11;
  *(_OWORD *)v11 = 0;
  *(_DWORD *)(v11 + 8) = 1;
  v14 = (__int64 *)(v11 + 16);
  *(_DWORD *)(v11 + 12) = 1;
  *(_QWORD *)v11 = std::_Ref_count_obj2_class_restinio::generic_request_t_struct_restinio::no_extra_data_factory_t::data_t__::vtable;
  v15 = *a7;
  v16 = *((_QWORD *)a7 + 2);
  v33 = *((_DWORD *)a7 + 6);
  v17 = *v12;
  *v12 = 0;
  *(_QWORD *)&v30 = v17;
  v18 = v12[1];
  v12[1] = 0;
  *((_QWORD *)&v30 + 1) = v18;
  v31 = v15;
  v32 = v16;
  v19 = (_QWORD *)*a5;
  *a5 = 0;
  v20 = *a4;
  v36 = v19;
  v21 = a4[1];
  *((_QWORD *)a4 + 2) = 0;
  v34[0] = v20;
  *((_QWORD *)a4 + 3) = 15;
  v34[1] = v21;
  *(_BYTE *)a4 = 0;
  v22 = sub_1E5DCD1A190(v35, a3);
  sub_1E5DCD1A7E0((_DWORD)v14, *a2, v22, (unsigned int)v34, (__int64)&v36, (__int64)&v30, (__int64)&v31);
  sub_1E5DCCF3F00(a1);
  *a1 = v14;
  a1[1] = (__int64 *)v13;
  if ( v14 )
  {
    v23 = v14[1];
    if ( !v23 || !*(_DWORD *)(v23 + 8) )
    {
      sub_1E5DCCF3F00(&v31);
      v24 = a1[1];
      if ( v24 )
        _InterlockedIncrement((volatile signed __int32 *)v24 + 2);
      *((_QWORD *)&v31 + 1) = a1[1];
      *(_QWORD *)&v31 = v14;
      sub_1E5DCCF3F00(&v30);
      v25 = *((volatile signed __int32 **)&v31 + 1);
      if ( *((_QWORD *)&v31 + 1) )
      {
        v30 = v31;
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v31 + 1) + 12LL));
        v25 = *((volatile signed __int32 **)&v31 + 1);
      }
      v26 = *v14;
      *v14 = v30;
      v27 = (volatile signed __int32 *)v14[1];
      *(_QWORD *)&v30 = v26;
      v28 = *((_QWORD *)&v30 + 1);
      *((_QWORD *)&v30 + 1) = v27;
      v14[1] = v28;
      if ( v27 )
      {
        if ( _InterlockedExchangeAdd(v27 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
        v25 = *((volatile signed __int32 **)&v31 + 1);
      }
      if ( v25 )
      {
        if ( _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v25)(v25);
          if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
        }
      }
    }
  }
  return a1;
}

