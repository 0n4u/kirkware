// RVA 0x10f400  size 371 B  kind function
// class -
// symbol sub_1E5DCD0F400  category unclassified
// body is Hex-Rays output, unmodified: 0010f400.c
// RVA 0x10F400  EA 0x1E5DCD0F400  size 371
// name sub_1E5DCD0F400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0F400(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  char v3; // al
  char v4; // dh
  char v5; // dl
  __int64 v6; // rcx
  __int64 *v7; // rdx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rax
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-30h]
  __int128 v17; // [rsp+30h] [rbp-28h] BYREF
  __int128 v18; // [rsp+40h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  v2 = *a1;
  v3 = (2 * sub_1E5DCD05420(7u)) | 1;
  LOBYTE(v19) = v3 & v4;
  BYTE1(v19) = v5 & v3;
  v17 = 0;
  v18 = 0u;
  std::string::string(&v17, &v19, 2u);
  v6 = sub_1E5DD09BEE4(72);
  v19 = v6;
  *(_OWORD *)v6 = 0;
  *(_DWORD *)(v6 + 8) = 1;
  *(_DWORD *)(v6 + 12) = 1;
  *(_QWORD *)v6 = std::_Ref_count_obj2_class_restinio::websocket::basic::message_t_::vtable;
  v7 = (__int64 *)(v6 + 16);
  v8 = v17;
  v9 = v18;
  *(_QWORD *)&v18 = 0;
  *((_QWORD *)&v18 + 1) = 15;
  LOBYTE(v17) = 0;
  *(_QWORD *)(v6 + 16) = 0;
  *(_QWORD *)(v6 + 24) = 0;
  *(_WORD *)(v6 + 32) = 2048;
  *(_OWORD *)(v6 + 40) = v8;
  *(_OWORD *)(v6 + 56) = v9;
  v15 = v6 + 16;
  v16 = (volatile signed __int32 *)v6;
  if ( v6 != -16 )
  {
    v10 = *(_QWORD *)(v6 + 24);
    if ( !v10 || !*(_DWORD *)(v10 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v11 = v16;
      v12 = nullptr;
      if ( v16 )
      {
        v1 = v6 + 16;
        _InterlockedIncrement(v16 + 3);
        v12 = v16;
      }
      *v7 = v1;
      v13 = *(volatile signed __int32 **)(v6 + 24);
      v7[1] = (__int64)v12;
      if ( v13 && _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
      if ( v11 )
      {
        if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
          if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
        }
      }
    }
  }
  return sub_1E5DCD11BE0(v2, &v15);
}

