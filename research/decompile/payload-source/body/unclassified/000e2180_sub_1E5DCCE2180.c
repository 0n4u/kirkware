// RVA 0xe2180  size 119 B  kind function
// class -
// symbol sub_1E5DCCE2180  category unclassified
// body is Hex-Rays output, unmodified: 000e2180.c
// RVA 0xE2180  EA 0x1E5DCCE2180  size 119
// name sub_1E5DCCE2180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2180(__int64 a1)
{
  __int64 v2; // rdx
  volatile signed __int32 *v3; // rbx
  __int64 result; // rax

  sub_1E5DCCE2240();
  if ( *(_BYTE *)(a1 + 96) )
  {
    sub_1E5DCCDFD10(a1, v2);
    *(_BYTE *)(a1 + 96) = 0;
  }
  v3 = *(volatile signed __int32 **)(a1 + 144);
  result = 0;
  *(_QWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0;
  if ( v3 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  return result;
}

