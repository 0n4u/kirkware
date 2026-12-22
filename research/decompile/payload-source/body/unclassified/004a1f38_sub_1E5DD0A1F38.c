// RVA 0x4a1f38  size 451 B  kind function
// class -
// symbol sub_1E5DD0A1F38  category unclassified
// body is Hex-Rays output, unmodified: 004a1f38.c
// RVA 0x4A1F38  EA 0x1E5DD0A1F38  size 451
// name sub_1E5DD0A1F38
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A1F38(__int64 *a1, __int64 a2)
{
  const void *v4; // r13
  char *v5; // rbx
  char *v6; // r15
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 result; // rax
  volatile signed __int32 *v10; // rbx
  signed __int32 v11; // eax
  bool v12; // zf
  __int64 v13; // r12
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rbx
  void *v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 (__fastcall ***v18)(); // [rsp+38h] [rbp-40h]

  v4 = (const void *)(a2 + 32);
  v5 = *(char **)(a2 + 56);
  v17 = v5;
  v6 = &v5[*(int *)&v5[*(int *)(*(_QWORD *)(a2 + 48) + 12LL) + 4]];
  v7 = sub_1E5DD0CB000(*((int *)v6 + 5) + 176LL);
  v8 = v7;
  if ( v7 )
  {
    v13 = v7 + 176;
    sub_1E5DD0A2268(v7 + 176, *(_QWORD *)(a2 + 40), v6, v5, 0);
    *(_OWORD *)v8 = 0;
    *(_DWORD *)(v8 + 8) = 1;
    *(_DWORD *)(v8 + 12) = 1;
    *(_QWORD *)v8 = anonymous_namespace_::_ExceptionPtr_normal::vtable;
    *(_QWORD *)(v8 + 168) = 0;
    v14 = v8 + 16;
    *(_DWORD *)(v8 + 16) = *(_DWORD *)a2;
    *(_DWORD *)(v8 + 20) = *(_DWORD *)(a2 + 4) | 1;
    *(_QWORD *)(v8 + 24) = 0;
    *(_QWORD *)(v8 + 32) = 0;
    v15 = *(unsigned int *)(a2 + 24);
    *(_DWORD *)(v8 + 40) = v15;
    if ( (unsigned int)v15 > 0xF )
      v15 = 15;
    v16 = (unsigned int)v15;
    memmove((void *)(v8 + 48), v4, 8 * v15);
    result = (__int64)memset((void *)(v14 + 8 * (v16 + 4)), 0, 8LL * (unsigned int)(15 - v16));
    *(_QWORD *)(v8 + 56) = v13;
    *a1 = v14;
    a1[1] = v8;
  }
  else
  {
    _InterlockedAdd(&dword_1E5DD2F8DC8, 1u);
    v17 = &unk_1E5DD2F8DD0;
    v18 = &off_1E5DD2F8DC0;
    result = (__int64)sub_1E5DD0A1C78(a1, (__int64 *)&v17);
    v10 = (volatile signed __int32 *)v18;
    if ( v18 )
    {
      v11 = _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 2, 0xFFFFFFFF);
      v12 = v11 == 1;
      result = (unsigned int)(v11 - 1);
      if ( v12 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
        result = (unsigned int)_InterlockedDecrement(v10 + 3);
        if ( !(_DWORD)result )
          return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      }
    }
  }
  return result;
}

