// RVA 0x6bd20  size 340 B  kind function
// class -
// symbol sub_1E5DCC6BD20  category unclassified
// body is Hex-Rays output, unmodified: 0006bd20.c
// RVA 0x6BD20  EA 0x1E5DCC6BD20  size 340
// name sub_1E5DCC6BD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC6BD20(__int64 a1, int a2, _DWORD *a3)
{
  _QWORD *v5; // [rsp+8h] [rbp-20h]
  _QWORD *v6; // [rsp+10h] [rbp-18h]

  v5 = (_QWORD *)(*(_QWORD *)(a1 + 32) - 8LL);
  v6 = v5;
  while ( (unsigned __int64)v5 > *(_QWORD *)(a1 + 56) + 8LL )
  {
    if ( (*(v5 - 1) & 0x7FFFFFFFFFFFLL) == a1 )
      ++a2;
    if ( !a2-- )
    {
      *a3 = v6 - v5;
      return v5;
    }
    v6 = v5;
    if ( (*v5 & 3LL) != 0 )
    {
      if ( (*v5 & 7LL) == 3 )
        ++a2;
      v5 = (_QWORD *)((char *)v5 - (*v5 & 0xFFFFFFFFFFFFFFF8uLL));
    }
    else
    {
      v5 += -(unsigned __int8)BYTE1(*(_DWORD *)(*v5 - 4LL)) - 2;
    }
  }
  *a3 = a2;
  return nullptr;
}

