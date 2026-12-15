// RVA 0x4e0840  size 53 B  kind function
// class -
// symbol sub_1E5DD0E0840  category crt-stl
// body is Hex-Rays output, unmodified: 004e0840.c
// RVA 0x4E0840  EA 0x1E5DD0E0840  size 53
// name sub_1E5DD0E0840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E0840(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax

  result = (__int64)*(&qword_1E5DD3E62D0 + a3);
  if ( *a2 != result )
  {
    result = *(unsigned int *)(a1 + 936);
    if ( ((unsigned int)result & dword_1E5DD2F945C) == 0 )
    {
      result = sub_1E5DD0E92C0();
      *a2 = result;
    }
  }
  return result;
}

