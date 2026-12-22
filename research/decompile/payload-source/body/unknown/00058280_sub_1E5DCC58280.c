// RVA 0x58280  size 53 B  kind function
// class -
// symbol sub_1E5DCC58280  category unknown
// body is Hex-Rays output, unmodified: 00058280.c
// RVA 0x58280  EA 0x1E5DCC58280  size 53
// name sub_1E5DCC58280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC58280(unsigned __int8 a1)
{
  __int64 result; // rax

  result = a1;
  if ( a1 )
  {
    return (unsigned int)++dword_1E5DD3EA560;
  }
  else if ( dword_1E5DD3EA560 )
  {
    return (unsigned int)--dword_1E5DD3EA560;
  }
  return result;
}

