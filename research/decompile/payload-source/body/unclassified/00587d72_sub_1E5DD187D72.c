// RVA 0x587d72  size 766 B  kind function
// class -
// symbol sub_1E5DD187D72  category unclassified
// body is Hex-Rays output, unmodified: 00587d72.c
// RVA 0x587D72  EA 0x1E5DD187D72  size 766
// name sub_1E5DD187D72
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD187D72(__int64 a1, __int64 a2)
{
  _DWORD **v3; // rax
  __int64 v4; // rdi
  __int64 v5; // r14
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  volatile signed __int32 *v8; // rbx
  unsigned int v10; // eax
  __int64 v11; // rbx
  _QWORD *v12; // rcx
  volatile signed __int32 *v13; // rbx

  v3 = (_DWORD **)sub_1E5DD0BDB30();
  v4 = (__int64)*v3;
  if ( **v3 == -532459699 || *(_DWORD *)v4 == -532462766 )
  {
    sub_1E5DD0C58E0(*(LPVOID *)(a2 + 152));
    *(_OWORD *)(a2 + 48) = 0;
    *(_DWORD *)(a2 + 32) = 2;
    _InterlockedIncrement(&dword_1E5DD2F8D08);
    *(_QWORD *)(a2 + 48) = &unk_1E5DD2F8D10;
    *(_QWORD *)(a2 + 56) = &off_1E5DD2F8D00;
    sub_1E5DD0A1C78(*(_QWORD **)(a2 + 128), (__int64 *)(a2 + 48));
    *(_DWORD *)(a2 + 32) = 0;
    v13 = *(volatile signed __int32 **)(a2 + 56);
    if ( v13 )
    {
      if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
      }
    }
    return &loc_1E5DD0A20E3;
  }
  else
  {
    if ( *(_DWORD *)v4 != -529697949
      || *(_DWORD *)(v4 + 24) != 4
      || *(_DWORD *)(v4 + 32) != 429065504
      && *(_DWORD *)(v4 + 32) != 429065505
      && *(_DWORD *)(v4 + 32) != 429065506
      && *(_DWORD *)(v4 + 32) != 26820608 )
    {
      sub_1E5DD0A20FC(*(_QWORD **)(a2 + 128), *v3, *(_QWORD *)(a2 + 152));
      return &loc_1E5DD0A20F9;
    }
    v5 = *(_QWORD *)(v4 + 56) + *(int *)(*(int *)(*(_QWORD *)(v4 + 48) + 12LL) + *(_QWORD *)(v4 + 56) + 4LL);
    v6 = *(int *)(v5 + 20) + 176LL;
    if ( v6 <= *(_QWORD *)(a2 + 40) )
    {
      v7 = *(_QWORD *)(a2 + 152);
    }
    else
    {
      sub_1E5DD0C58E0(*(LPVOID *)(a2 + 152));
      v7 = sub_1E5DD0CB000(v6);
      *(_QWORD *)(a2 + 152) = v7;
      if ( !v7 )
      {
        *(_OWORD *)(a2 + 48) = 0;
        *(_DWORD *)(a2 + 32) = 4;
        _InterlockedIncrement(&dword_1E5DD2F8DC8);
        *(_QWORD *)(a2 + 48) = &unk_1E5DD2F8DD0;
        *(_QWORD *)(a2 + 56) = &off_1E5DD2F8DC0;
        sub_1E5DD0A1C78(*(_QWORD **)(a2 + 128), (__int64 *)(a2 + 48));
        *(_DWORD *)(a2 + 32) = 0;
        v8 = *(volatile signed __int32 **)(a2 + 56);
        if ( v8 && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
          if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
        }
        return &loc_1E5DD0A20F3;
      }
    }
    sub_1E5DD0A2268((void *)(v7 + 176), *(_QWORD **)(v4 + 40), v5, *(_QWORD *)(a2 + 48));
    *(_OWORD *)v7 = 0;
    *(_DWORD *)(v7 + 8) = 1;
    *(_DWORD *)(v7 + 12) = 1;
    *(_QWORD *)v7 = anonymous_namespace_::_ExceptionPtr_normal::vtable;
    *(_QWORD *)(v7 + 168) = 0;
    *(_DWORD *)(v7 + 16) = *(_DWORD *)v4;
    *(_DWORD *)(v7 + 20) = *(_DWORD *)(v4 + 4) | 1;
    *(_QWORD *)(v7 + 24) = 0;
    *(_QWORD *)(v7 + 32) = 0;
    v10 = *(_DWORD *)(v4 + 24);
    *(_DWORD *)(v7 + 40) = v10;
    if ( v10 > 0xF )
      v10 = 15;
    v11 = v10;
    memmove((void *)(v7 + 48), (const void *)(v4 + 32), 8LL * v10);
    memset((void *)(v7 + 8 * (v11 + 6)), 0, 8LL * (unsigned int)(15 - v11));
    *(_QWORD *)(v7 + 56) = v7 + 176;
    v12 = *(_QWORD **)(a2 + 128);
    *v12 = v7 + 16;
    v12[1] = v7;
    return &loc_1E5DD0A20F5;
  }
}

