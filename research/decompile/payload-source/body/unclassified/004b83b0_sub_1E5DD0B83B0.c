// RVA 0x4b83b0  size 460 B  kind function
// class -
// symbol sub_1E5DD0B83B0  category unclassified
// body is Hex-Rays output, unmodified: 004b83b0.c
// RVA 0x4B83B0  EA 0x1E5DD0B83B0  size 460
// name sub_1E5DD0B83B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B83B0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  volatile signed __int32 *v13; // rcx
  __int64 v14; // rdi
  unsigned int v15; // esi
  volatile signed __int32 *v16; // rdi
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  volatile signed __int32 *v19; // [rsp+48h] [rbp-20h]

  v8 = 0;
  v9 = sub_1E5DD09BEE4(296);
  v10 = v9;
  if ( v9 )
  {
    *(_OWORD *)v9 = 0;
    *(_DWORD *)(v9 + 8) = 1;
    *(_DWORD *)(v9 + 12) = 1;
    *(_QWORD *)v9 = std::_Ref_count_obj2_class_ix::DNSLookup_::vtable;
    sub_1E5DD0BBBF0(v9 + 16, a1, a2, 1);
  }
  else
  {
    v10 = 0;
  }
  if ( v10 != -16 )
  {
    v11 = *(_QWORD *)(v10 + 24);
    if ( !v11 || !*(_DWORD *)(v11 + 8) )
    {
      if ( v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        v8 = v10 + 16;
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
        v12 = v10;
      }
      else
      {
        v12 = 0;
      }
      *(_QWORD *)(v10 + 16) = v8;
      v13 = *(volatile signed __int32 **)(v10 + 24);
      *(_QWORD *)(v10 + 24) = v12;
      if ( v13 && _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
      if ( v10 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 8), 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(__int64))v10)(v10);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 12), 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        }
      }
    }
  }
  sub_1E5DD0BC080(v10 + 16, (unsigned int)&v18, a3, a4, 1);
  v14 = v18;
  if ( v18 )
  {
    do
    {
      v15 = sub_1E5DD0B8580(v14, a3, a4);
      if ( v15 != -1 )
        break;
      v14 = *(_QWORD *)(v14 + 40);
    }
    while ( v14 );
  }
  else
  {
    v15 = -1;
  }
  v16 = v19;
  if ( v19 )
  {
    if ( _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
  }
  if ( v10 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64))v10)(v10);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  return v15;
}

