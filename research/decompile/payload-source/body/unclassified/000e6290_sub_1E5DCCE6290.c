// RVA 0xe6290  size 226 B  kind function
// class -
// symbol sub_1E5DCCE6290  category unclassified
// body is Hex-Rays output, unmodified: 000e6290.c
// RVA 0xE6290  EA 0x1E5DCCE6290  size 226
// name sub_1E5DCCE6290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE6290(_QWORD *a1)
{
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rdi
  __int64 result; // rax
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rcx

  v2 = a1[2];
  if ( v2 )
  {
    v3 = (volatile signed __int32 *)a1[3];
    a1[2] = 0;
    a1[3] = 0;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    if ( v3 )
    {
      result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
        result = (unsigned int)_InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
          result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      }
    }
  }
  v5 = (volatile signed __int32 *)a1[3];
  if ( v5 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      result = (unsigned int)_InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)a1[1];
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return result;
}

