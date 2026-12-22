// RVA 0x111610  EA 0x1E5DCD11610  size 128
// name sub_1E5DCD11610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD11610(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rcx
  __int64 result; // rax
  volatile signed __int32 *v6; // rbx

  v2 = *(_QWORD **)(a1 + 40);
  if ( v2 )
  {
    v4 = (_QWORD *)v2[7];
    if ( v4 )
    {
      LOBYTE(a2) = v4 != v2;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 32LL))(v4, a2);
      v2[7] = 0;
    }
    result = j_j_j__free_base(v2);
  }
  v6 = *(volatile signed __int32 **)(a1 + 32);
  if ( v6 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  return result;
}

