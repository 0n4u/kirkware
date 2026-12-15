// RVA 0x115510  size 983 B  kind function
// class -
// symbol sub_1E5DCD15510  category unclassified
// body is Hex-Rays output, unmodified: 00115510.c
// RVA 0x115510  EA 0x1E5DCD15510  size 983
// name sub_1E5DCD15510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD15510(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // r12
  void *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  LPVOID v12; // rcx
  void *v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  _DWORD *v16; // r14
  volatile signed __int32 *v17; // r12
  _DWORD *v18; // rax
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rbx
  LPVOID lpMem; // [rsp+20h] [rbp-40h] BYREF
  LPVOID *v23; // [rsp+28h] [rbp-38h]
  const char *v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h]
  _BYTE v26[32]; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v27; // [rsp+A8h] [rbp+48h] BYREF
  _QWORD *v28; // [rsp+B8h] [rbp+58h]

  v28 = a4;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  v8 = (_QWORD *)(a1 + 16);
  v27 = (LPVOID)(a1 + 16);
  v9 = *(void **)(a2 + 96);
  *(_QWORD *)(a2 + 96) = 0;
  v27 = v9;
  v23 = &v27;
  v24 = "request handler must be set";
  v25 = 27;
  if ( !v9 )
  {
    lpMem = nullptr;
    sub_1E5DCD0E390((_QWORD **)&v27, &lpMem);
    v11 = lpMem;
    if ( lpMem )
    {
      v12 = *((LPVOID *)lpMem + 7);
      if ( v12 )
      {
        LOBYTE(v10) = v12 != lpMem;
        (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v12 + 32LL))(v12, v10);
        v11[7] = 0;
      }
      operator_delete(v11);
    }
    v9 = v27;
    if ( !v27 )
      goto LABEL_26;
  }
  *v8 = v9;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a1 + 56) = *(_OWORD *)(a3 + 32);
  *(_OWORD *)(a1 + 72) = *(_OWORD *)(a3 + 48);
  *(_OWORD *)(a1 + 88) = *(_OWORD *)(a3 + 64);
  *(_OWORD *)(a1 + 104) = *(_OWORD *)(a3 + 80);
  *(_OWORD *)(a1 + 120) = *(_OWORD *)(a3 + 96);
  *(_OWORD *)(a1 + 136) = *(_OWORD *)(a3 + 112);
  *(_OWORD *)(a1 + 152) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(a1 + 168) = *(_OWORD *)(a3 + 144);
  *(_OWORD *)(a1 + 184) = *(_OWORD *)(a3 + 160);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a3 + 176);
  *(_QWORD *)(a1 + 208) = *(_QWORD *)(a2 + 56);
  *(_OWORD *)(a1 + 216) = *(_OWORD *)(a2 + 280);
  *(_OWORD *)(a1 + 232) = *(_OWORD *)(a2 + 296);
  *(_QWORD *)(a1 + 248) = *(_QWORD *)(a2 + 312);
  *(_QWORD *)(a1 + 256) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 272) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 280) = *(_QWORD *)(a2 + 88);
  v27 = (LPVOID)(a1 + 288);
  v13 = *(void **)(a2 + 112);
  *(_QWORD *)(a2 + 112) = 0;
  v27 = v13;
  v23 = &v27;
  v24 = "logger must be set";
  v25 = 18;
  if ( !v13 )
  {
    v13 = (void *)sub_1E5DD09BEE4(1);
    v14 = v27;
    v27 = v13;
    if ( v14 )
    {
      operator_delete(v14);
      v13 = v27;
    }
    if ( !v13 )
      goto LABEL_27;
  }
  *(_QWORD *)(a1 + 288) = v13;
  *(_QWORD *)(a1 + 296) = 0;
  *(_QWORD *)(a1 + 304) = 0;
  *(_QWORD *)(a1 + 296) = *a4;
  *(_QWORD *)(a1 + 304) = a4[1];
  *a4 = 0;
  a4[1] = 0;
  v15 = *(_QWORD *)(a2 + 328);
  if ( v15 )
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  v16 = *(_DWORD **)(a2 + 320);
  v17 = *(volatile signed __int32 **)(a2 + 328);
  v24 = "extra_data_factory is not set";
  v25 = 29;
  if ( !v16 )
  {
    v18 = (_DWORD *)sub_1E5DD09BEE4(24);
    v27 = v18;
    *(_OWORD *)v18 = 0;
    v18[2] = 1;
    v18[3] = 1;
    *(_QWORD *)v18 = std::_Ref_count_obj2_struct_restinio::no_extra_data_factory_t_::vtable;
    v16 = v18 + 4;
    v19 = v17;
    v17 = v18;
    if ( v19 )
    {
      if ( _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
        if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
      }
    }
    if ( !v16 )
    {
LABEL_28:
      sub_1E5DCCD9CA0((__int64)v26, (__int64)&v24);
      sub_1E5DD0BE040(v26, &_TI3_AVexception_t_restinio__);
      JUMPOUT(0x1E5DCD158E6LL);
    }
  }
  *(_QWORD *)(a1 + 312) = v16;
  *(_QWORD *)(a1 + 320) = v17;
  if ( !*(_QWORD *)(a1 + 296) )
  {
    sub_1E5DCCD9BF0((__int64)v26, (__int64)"timer manager not set");
    sub_1E5DD0BE040(v26, &_TI3_AVexception_t_restinio__);
LABEL_26:
    sub_1E5DCCD9CA0((__int64)v26, (__int64)&v24);
    sub_1E5DD0BE040(v26, &_TI3_AVexception_t_restinio__);
LABEL_27:
    sub_1E5DCCD9CA0((__int64)v26, (__int64)&v24);
    sub_1E5DD0BE040(v26, &_TI3_AVexception_t_restinio__);
    goto LABEL_28;
  }
  v20 = (volatile signed __int32 *)a4[1];
  if ( v20 )
  {
    if ( _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v20)(v20);
      if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
    }
  }
  return a1;
}

