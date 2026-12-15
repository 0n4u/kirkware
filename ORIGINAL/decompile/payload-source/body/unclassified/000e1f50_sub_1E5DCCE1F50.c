// RVA 0xe1f50  size 112 B  kind function
// class -
// symbol sub_1E5DCCE1F50  category unclassified
// body is Hex-Rays output, unmodified: 000e1f50.c
// RVA 0xE1F50  EA 0x1E5DCCE1F50  size 112
// name sub_1E5DCCE1F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE1F50(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 result; // rax
  volatile signed __int32 *v6; // rcx

  v3 = a1 + 136;
  v4 = *(_QWORD *)(a1 + 192);
  if ( v4 )
  {
    LOBYTE(a2) = v4 != v3;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, a2);
    *(_QWORD *)(v3 + 56) = 0;
  }
  if ( *(_QWORD *)(a1 + 104) )
    result = (**(__int64 (***)(void))(a1 + 96))();
  v6 = *(volatile signed __int32 **)(a1 + 16);
  if ( v6 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return result;
}

