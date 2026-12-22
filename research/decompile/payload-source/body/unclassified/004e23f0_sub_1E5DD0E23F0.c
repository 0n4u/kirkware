// RVA 0x4e23f0  size 92 B  kind function
// class -
// symbol sub_1E5DD0E23F0  category unclassified
// body is Hex-Rays output, unmodified: 004e23f0.c
// RVA 0x4E23F0  EA 0x1E5DD0E23F0  size 92
// name sub_1E5DD0E23F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E23F0(double a1)
{
  __int64 v1; // rax

  v1 = (*(_QWORD *)&a1 >> 52) & 0x7FFLL;
  if ( (_DWORD)v1 == 2047 )
  {
    if ( (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL) != 0 )
      return 2;
    else
      return 1;
  }
  else if ( (_DWORD)v1 )
  {
    return 0xFFFFFFFFLL;
  }
  else if ( (*(_QWORD *)&a1 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    return 4294967294LL;
  }
  else
  {
    return 0;
  }
}

