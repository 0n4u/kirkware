// RVA 0x4c7770  size 451 B  kind function
// class -
// symbol sub_1E5DD0C7770  category unclassified
// body is Hex-Rays output, unmodified: 004c7770.c
// RVA 0x4C7770  EA 0x1E5DD0C7770  size 451
// name sub_1E5DD0C7770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD0C7770(double result, _DWORD *a2)
{
  __int64 v3; // rax
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rax
  unsigned __int64 v7; // rdx

  if ( a2 )
  {
    if ( (*(_QWORD *)&result & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    {
      *a2 = -1;
      if ( ((*(_QWORD *)&result + 0x10000000000000LL) & 0x7FFFFFFFFFFFFFFFLL) != 0
        && (*(_QWORD *)&result & 0x7FF8000000000000LL) != 0x7FF8000000000000LL )
      {
        v3 = sub_1E5DD0E43F0(8064, 65472);
        sub_1E5DD0E3360(8, 23, v4, v5, v3);
      }
    }
    else if ( result == 0.0 )
    {
      *a2 = 0;
    }
    else if ( (*(_QWORD *)&result & 0x7FF0000000000000LL) != 0 || (*(_QWORD *)&result & 0xFFFFFFFFFFFFFLL) == 0 )
    {
      *a2 = ((*(_QWORD *)&result >> 52) & 0x7FF) - 1022;
      *(_QWORD *)&result = *(_QWORD *)&result & 0x800FFFFFFFFFFFFFuLL | 0x3FE0000000000000LL;
    }
    else
    {
      _BitScanReverse64((unsigned __int64 *)&v6, *(_QWORD *)&result & 0xFFFFFFFFFFFFFLL);
      v7 = ((*(_QWORD *)&result & 0xFFFFFFFFFFFFFLL) << (52 - (unsigned __int8)v6)) & 0xFFEFFFFFFFFFFFFFuLL;
      *a2 = v6 - 1073;
      if ( result < 0.0 )
        v7 = ((*(_QWORD *)&result & 0xFFFFFFFFFFFFFLL) << (52 - (unsigned __int8)v6)) & 0x7FEFFFFFFFFFFFFFLL
           | 0x8000000000000000uLL;
      *(_QWORD *)&result = v7 & 0x800FFFFFFFFFFFFFuLL | 0x3FE0000000000000LL;
    }
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
    return 0.0;
  }
  return result;
}

