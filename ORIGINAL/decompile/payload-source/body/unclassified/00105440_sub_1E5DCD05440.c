// RVA 0x105440  size 440 B  kind function
// class -
// symbol sub_1E5DCD05440  category unclassified
// body is Hex-Rays output, unmodified: 00105440.c
// RVA 0x105440  EA 0x1E5DCD05440  size 440
// name sub_1E5DCD05440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD05440(_QWORD *a1, __int64 *a2, __int128 *a3)
{
  __int64 v6; // r15
  __int64 *v7; // r12
  __int128 v8; // xmm7
  __int64 v9; // rdi
  __int64 v10; // xmm6_8
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rax
  volatile signed __int32 *v16; // rcx
  __int64 v17; // rax
  __int128 v19; // [rsp+30h] [rbp-68h] BYREF
  __int128 v20; // [rsp+40h] [rbp-58h] BYREF

  v6 = sub_1E5DD09BEE4(80);
  *(_OWORD *)v6 = 0;
  *(_DWORD *)(v6 + 8) = 1;
  v7 = (__int64 *)(v6 + 16);
  *(_DWORD *)(v6 + 12) = 1;
  *(_QWORD *)v6 = std::_Ref_count_obj2_class_restinio::websocket::basic::ws_t_::vtable;
  v8 = *a3;
  v9 = *a2;
  v10 = *((_QWORD *)a3 + 2);
  LODWORD(a3) = *((_DWORD *)a3 + 6);
  v11 = a2[1];
  *a2 = 0;
  a2[1] = 0;
  sub_1E5DCCF3F00((_QWORD *)(v6 + 16));
  *(_QWORD *)(v6 + 32) = v9;
  *(_QWORD *)(v6 + 40) = v11;
  *(_OWORD *)(v6 + 48) = v8;
  *(_QWORD *)(v6 + 64) = v10;
  *(_DWORD *)(v6 + 72) = (_DWORD)a3;
  sub_1E5DCCF3F00(a1);
  *a1 = v6 + 16;
  a1[1] = v6;
  if ( v6 != -16 )
  {
    v12 = *(_QWORD *)(v6 + 24);
    if ( !v12 || !*(_DWORD *)(v12 + 8) )
    {
      sub_1E5DCCF3F00(&v19);
      v13 = a1[1];
      if ( v13 )
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
      *((_QWORD *)&v19 + 1) = a1[1];
      *(_QWORD *)&v19 = v6 + 16;
      sub_1E5DCCF3F00(&v20);
      v14 = *((volatile signed __int32 **)&v19 + 1);
      if ( *((_QWORD *)&v19 + 1) )
      {
        v20 = v19;
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 12LL));
        v14 = *((volatile signed __int32 **)&v19 + 1);
      }
      v15 = *v7;
      *v7 = v20;
      v16 = *(volatile signed __int32 **)(v6 + 24);
      *(_QWORD *)&v20 = v15;
      v17 = *((_QWORD *)&v20 + 1);
      *((_QWORD *)&v20 + 1) = v16;
      *(_QWORD *)(v6 + 24) = v17;
      if ( v16 )
      {
        if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
        v14 = *((volatile signed __int32 **)&v19 + 1);
      }
      if ( v14 )
      {
        if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
          if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        }
      }
    }
  }
  return a1;
}

