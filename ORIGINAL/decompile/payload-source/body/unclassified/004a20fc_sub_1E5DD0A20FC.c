// RVA 0x4a20fc  size 336 B  kind function
// class -
// symbol sub_1E5DD0A20FC  category unclassified
// body is Hex-Rays output, unmodified: 004a20fc.c
// RVA 0x4A20FC  EA 0x1E5DD0A20FC  size 336
// name sub_1E5DD0A20FC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A20FC(_QWORD *a1, _DWORD *a2, __int64 a3)
{
  __int64 result; // rax
  volatile signed __int32 *v6; // rbx
  signed __int32 v7; // eax
  bool v8; // zf
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rbx
  void *v12; // [rsp+28h] [rbp-20h] BYREF
  __int64 (__fastcall ***v13)(); // [rsp+30h] [rbp-18h]

  if ( a3 )
  {
    *(_DWORD *)(a3 + 8) = 1;
    *(_DWORD *)(a3 + 12) = 1;
    *(_QWORD *)a3 = anonymous_namespace_::_ExceptionPtr_normal::vtable;
    *(_QWORD *)(a3 + 168) = 0;
    v9 = a3 + 16;
    *(_DWORD *)(a3 + 16) = *a2;
    *(_DWORD *)(a3 + 20) = a2[1] | 1;
    *(_QWORD *)(a3 + 24) = 0;
    *(_QWORD *)(a3 + 32) = 0;
    v10 = (unsigned int)a2[6];
    *(_DWORD *)(a3 + 40) = v10;
    if ( (unsigned int)v10 > 0xF )
      v10 = 15;
    v11 = (unsigned int)v10;
    memmove((void *)(a3 + 48), a2 + 8, 8 * v10);
    result = (__int64)memset((void *)(v9 + 32 + 8 * v11), 0, 8LL * (unsigned int)(15 - v11));
    *a1 = v9;
    a1[1] = a3;
  }
  else
  {
    _InterlockedAdd(&dword_1E5DD2F8DC8, 1u);
    v12 = &unk_1E5DD2F8DD0;
    v13 = &off_1E5DD2F8DC0;
    result = (__int64)sub_1E5DD0A1C78(a1, (__int64 *)&v12);
    v6 = (volatile signed __int32 *)v13;
    if ( v13 )
    {
      v7 = _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 2, 0xFFFFFFFF);
      v8 = v7 == 1;
      result = (unsigned int)(v7 - 1);
      if ( v8 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        result = (unsigned int)_InterlockedDecrement(v6 + 3);
        if ( !(_DWORD)result )
          return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
  }
  return result;
}

