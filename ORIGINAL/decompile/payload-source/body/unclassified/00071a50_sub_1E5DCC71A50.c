// RVA 0x71a50  size 94 B  kind function
// class -
// symbol sub_1E5DCC71A50  category unclassified
// body is Hex-Rays output, unmodified: 00071a50.c
// RVA 0x71A50  EA 0x1E5DCC71A50  size 94
// name sub_1E5DCC71A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC71A50(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = a2;
  if ( a1 != a2 )
  {
    result = qword_1E5DD3EA320(a2, a3);
    if ( !(_DWORD)result )
      return qword_1E5DD3EA218(a1, "stack overflow");
  }
  return result;
}

