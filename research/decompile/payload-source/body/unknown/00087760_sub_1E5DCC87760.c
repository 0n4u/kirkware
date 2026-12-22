// RVA 0x87760  size 125 B  kind function
// class -
// symbol sub_1E5DCC87760  category unknown
// body is Hex-Rays output, unmodified: 00087760.c
// RVA 0x87760  EA 0x1E5DCC87760  size 125
// name sub_1E5DCC87760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC87760(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 i; // rdi
  _QWORD *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rcx

  v2 = *a1;
  if ( v2
    && (result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 44), 0xFFFFFFFF),
        (_DWORD)result == 1) )
  {
    for ( i = *a1; i; result = (**v6)(v6, 1) )
    {
      v5 = (_QWORD *)(i + 16);
      v6 = (__int64 (__fastcall ***)(_QWORD, __int64))i;
      i = *(_QWORD *)(i + 16);
      *v5 = 0;
    }
    *a1 = 0;
  }
  else
  {
    *a1 = 0;
  }
  return result;
}

