// RVA 0x55e80  size 77 B  kind function
// class -
// symbol sub_1E5DCC55E80  category unknown
// body is Hex-Rays output, unmodified: 00055e80.c
// RVA 0x55E80  EA 0x1E5DCC55E80  size 77
// name sub_1E5DCC55E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC55E80(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  int i; // [rsp+20h] [rbp-18h]

  for ( i = 0; ; ++i )
  {
    result = a2;
    if ( i >= (int)a2 )
      break;
    qword_1E5DD3EA138(a1, 0xFFFFFFFFLL);
  }
  return result;
}

