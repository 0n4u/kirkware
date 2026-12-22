// RVA 0x3f15d0  size 193 B  kind function
// class -
// symbol sub_1E5DCFF15D0  category unclassified
// body is Hex-Rays output, unmodified: 003f15d0.c
// RVA 0x3F15D0  EA 0x1E5DCFF15D0  size 193
// name sub_1E5DCFF15D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCFF15D0(SOCKET s)
{
  int result; // eax
  int optval; // [rsp+48h] [rbp+10h] BYREF
  int v4; // [rsp+50h] [rbp+18h] BYREF
  int optlen; // [rsp+58h] [rbp+20h] BYREF

  result = dword_1E5DD3E4100;
  v4 = 16416;
  optval = 0;
  optlen = 4;
  if ( dword_1E5DD3E4100 )
  {
    if ( dword_1E5DD3E4100 == 2 )
      return result;
  }
  else
  {
    result = sub_1E5DD016060(6, 0, 0, 2, 3);
    if ( (_BYTE)result )
    {
      dword_1E5DD3E4100 = 2;
      return result;
    }
    dword_1E5DD3E4100 = 1;
  }
  if ( getsockopt(s, 0xFFFF, 4097, (char *)&optval, &optlen) )
    return setsockopt(s, 0xFFFF, 4097, (const char *)&v4, 4);
  result = v4;
  if ( optval <= v4 )
    return setsockopt(s, 0xFFFF, 4097, (const char *)&v4, 4);
  return result;
}

