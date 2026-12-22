// RVA 0x11F7B0  EA 0x1E5DCD1F7B0  size 100
// name sub_1E5DCD1F7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1F7B0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  volatile signed __int32 *v4; // rbx

  sub_1E5DCD18880(*(_QWORD *)(a1 + 88), a2);
  result = *(_QWORD *)(a1 + 120);
  v4 = *(volatile signed __int32 **)(result + 8);
  *(_QWORD *)result = 0;
  *(_QWORD *)(result + 8) = 0;
  if ( v4 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  return result;
}

