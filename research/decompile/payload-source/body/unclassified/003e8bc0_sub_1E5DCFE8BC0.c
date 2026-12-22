// RVA 0x3e8bc0  size 194 B  kind function
// class -
// symbol sub_1E5DCFE8BC0  category unclassified
// body is Hex-Rays output, unmodified: 003e8bc0.c
// RVA 0x3E8BC0  EA 0x1E5DCFE8BC0  size 194
// name sub_1E5DCFE8BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE8BC0(
        __int64 a1,
        unsigned __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, unsigned __int64, _DWORD *),
        __int64 a4,
        _DWORD *a5)
{
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 result; // rax
  unsigned __int64 v12; // r8

  *a5 = 81;
  v9 = sub_1E5DCFE8E00();
  v10 = v9;
  if ( v9 )
  {
    v12 = *(_QWORD *)(v9 + 8) - *(_QWORD *)(v9 + 24);
    if ( v12 )
    {
      if ( a2 && v12 > a2 )
        v12 = a2;
      result = a3(a4, *(_QWORD *)(v9 + 24) + v9 + 32, v12, a5);
      if ( result <= 0 )
      {
        if ( result >= 0 )
          *a5 = 0;
        else
          return -1;
      }
      else
      {
        *(_QWORD *)(v10 + 24) += result;
      }
    }
    else
    {
      *a5 = 81;
      return -1;
    }
  }
  else
  {
    result = -1;
    if ( *(_QWORD *)(a1 + 32) >= *(_QWORD *)(a1 + 40) )
      *a5 = 81;
    else
      *a5 = 27;
  }
  return result;
}

