// RVA 0x4b1ce0  size 149 B  kind function
// class -
// symbol sub_1E5DD0B1CE0  category unclassified
// body is Hex-Rays output, unmodified: 004b1ce0.c
// RVA 0x4B1CE0  EA 0x1E5DD0B1CE0  size 149
// name sub_1E5DD0B1CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B1CE0(__int64 a1)
{
  __int64 result; // rax
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)a1 = &ix::Socket::vtable;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 16) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 92) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 92) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  if ( *(_DWORD *)(a1 + 8) != -1 )
  {
    closesocket(*(int *)(a1 + 8));
    _InterlockedExchange((volatile __int32 *)(a1 + 8), -1);
  }
  result = sub_1E5DD0A02D0(a1 + 16);
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 96);
  if ( v3 )
    return (**v3)(v3, 1);
  return result;
}

