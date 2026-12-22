// RVA 0x266a00  size 113 B  kind function
// class -
// symbol sub_1E5DCE66A00  category unclassified
// body is Hex-Rays output, unmodified: 00266a00.c
// RVA 0x266A00  EA 0x1E5DCE66A00  size 113
// name sub_1E5DCE66A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE66A00(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  volatile signed __int32 *v4; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(volatile signed __int32 **)(v3 + 8);
      if ( v4 )
      {
        result = (unsigned int)_InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
          result = (unsigned int)_InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF);
          if ( (_DWORD)result == 1 )
            result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
        }
      }
      v3 += 24;
    }
    while ( v3 != a2 );
  }
  return result;
}

