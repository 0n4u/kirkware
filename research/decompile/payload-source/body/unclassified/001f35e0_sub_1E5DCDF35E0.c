// RVA 0x1f35e0  size 247 B  kind function
// class -
// symbol sub_1E5DCDF35E0  category unclassified
// body is Hex-Rays output, unmodified: 001f35e0.c
// RVA 0x1F35E0  EA 0x1E5DCDF35E0  size 247
// name sub_1E5DCDF35E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF35E0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned __int8 (__fastcall *a5)(_QWORD, _QWORD))
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v10; // rdx
  __int64 v12; // rbp
  __int64 v13; // rdi
  __int64 result; // rax

  v6 = a2;
  v7 = a2;
  v10 = a3 - 1;
  v12 = (a3 - 1) >> 1;
  if ( v6 < v12 )
  {
    do
    {
      v6 = 2 * v6 + 2LL - (a5(*(_QWORD *)(a1 + 16 * v6 + 16), *(_QWORD *)(a1 + 16 * v6 + 8)) != 0);
      *(_QWORD *)(a1 + 8 * v7) = *(_QWORD *)(a1 + 8 * v6);
      v7 = v6;
    }
    while ( v6 < v12 );
    v10 = a3 - 1;
  }
  if ( v6 == v12 && (a3 & 1) == 0 )
  {
    *(_QWORD *)(a1 + 8 * v7) = *(_QWORD *)(a1 + 8 * a3 - 8);
    v7 = v10;
  }
  if ( a2 < v7 )
  {
    while ( 1 )
    {
      v13 = (v7 - 1) >> 1;
      if ( !a5(*(_QWORD *)(a1 + 8 * v13), *a4) )
        break;
      *(_QWORD *)(a1 + 8 * v7) = *(_QWORD *)(a1 + 8 * v13);
      v7 = (v7 - 1) >> 1;
      if ( a2 >= v13 )
      {
        result = *a4;
        *(_QWORD *)(a1 + 8 * v13) = *a4;
        return result;
      }
    }
  }
  result = *a4;
  *(_QWORD *)(a1 + 8 * v7) = *a4;
  return result;
}

