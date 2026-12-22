// RVA 0x116aa0  size 624 B  kind function
// class -
// symbol sub_1E5DCD16AA0  category unclassified
// body is Hex-Rays output, unmodified: 00116aa0.c
// RVA 0x116AA0  EA 0x1E5DCD16AA0  size 624
// name sub_1E5DCD16AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD16AA0(__int64 a1)
{
  int v1; // edx
  _QWORD *v2; // rsi
  char v4; // al
  char v5; // al
  __int64 v6; // r14
  __int64 v7; // rax
  _BYTE *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rdx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  char v14; // cl
  __int64 v15; // rax
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rax
  volatile signed __int32 *v18; // rcx
  __int64 result; // rax
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v22; // [rsp+28h] [rbp-20h]
  __int64 *v23; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 600);
  v2 = nullptr;
  if ( !v1 || (unsigned int)(v1 - 1) <= 2 )
  {
    v1 = 3;
    *(_DWORD *)(a1 + 600) = 3;
  }
  if ( *(_BYTE *)(a1 + 616) )
  {
    if ( *(_DWORD *)(a1 + 684) )
      *(_DWORD *)(a1 + 600) = 12;
    *(_QWORD *)(a1 + 680) = 0;
    v1 = *(_DWORD *)(a1 + 600);
  }
  *(_DWORD *)(a1 + 604) = 0;
  if ( *(_DWORD *)(a1 + 608) )
  {
    v4 = *(_BYTE *)(a1 + 620);
    if ( v4 != 8 && (unsigned __int8)(v4 - 9) > 1u && *(_BYTE *)(a1 + 616) )
      *(_DWORD *)(a1 + 608) = 0;
  }
  *(_DWORD *)(a1 + 600) = 0;
  if ( v1 != 3 )
    return sub_1E5DCD18750();
  v5 = *(_BYTE *)(a1 + 500);
  if ( *(_DWORD *)(a1 + 972) )
  {
    if ( v5 != 8 )
      return sub_1E5DCD0C9B0(a1);
    v23 = (__int64 *)(a1 + 328);
    sub_1E5DCCFE4A0(&v23);
    return sub_1E5DCD0CD10(a1, v20);
  }
  else
  {
    v6 = a1 + 568;
    if ( v5 == 8 )
    {
      *(_BYTE *)(a1 + 976) = 0;
      if ( *(_BYTE *)(a1 + 977) )
      {
        *(_BYTE *)(a1 + 977) = 0;
        v7 = sub_1E5DCC0F400((__int64)&v21, a1 + 568);
        sub_1E5DCD11D30(a1, v7);
      }
      *(_DWORD *)(a1 + 972) = 2;
    }
    v8 = &unk_1E5DD247AB8;
    if ( *(_BYTE *)(a1 + 496) )
      v8 = &unk_1E5DD247AB9;
    v9 = sub_1E5DD09BEE4(72);
    v23 = (__int64 *)v9;
    v10 = v9;
    v11 = (_QWORD *)(v9 + 16);
    *(_OWORD *)v9 = 0;
    *(_DWORD *)(v9 + 8) = 1;
    *(_DWORD *)(v9 + 12) = 1;
    *(_QWORD *)v9 = std::_Ref_count_obj2_class_restinio::websocket::basic::message_t_::vtable;
    v12 = *(_OWORD *)v6;
    v13 = *(_OWORD *)(v6 + 16);
    *(_QWORD *)(v6 + 16) = 0;
    *(_QWORD *)(v6 + 24) = 15;
    *(_BYTE *)v6 = 0;
    v14 = *(_BYTE *)(a1 + 500);
    *(_BYTE *)(v9 + 32) = *v8;
    *(_BYTE *)(v9 + 33) = v14;
    *(_QWORD *)(v9 + 16) = 0;
    *(_QWORD *)(v9 + 24) = 0;
    *(_OWORD *)(v9 + 40) = v12;
    *(_OWORD *)(v9 + 56) = v13;
    v21 = v9 + 16;
    v22 = (volatile signed __int32 *)v9;
    if ( v9 != -16 )
    {
      v15 = *(_QWORD *)(v9 + 24);
      if ( !v15 || !*(_DWORD *)(v15 + 8) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        v16 = v22;
        v17 = nullptr;
        if ( v22 )
        {
          v2 = v11;
          _InterlockedIncrement(v22 + 3);
          v17 = v16;
        }
        v18 = (volatile signed __int32 *)v11[1];
        *v11 = v2;
        v11[1] = v17;
        if ( v18 && _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
        if ( v16 && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
          if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
        }
      }
    }
    result = sub_1E5DCD11BE0((__int64 *)a1, &v21);
    if ( *(_DWORD *)(a1 + 972) != 2 )
      return sub_1E5DCD0C9B0(a1);
  }
  return result;
}

