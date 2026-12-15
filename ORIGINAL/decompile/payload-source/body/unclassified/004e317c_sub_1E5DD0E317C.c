// RVA 0x4e317c  size 63 B  kind function
// class -
// symbol sub_1E5DD0E317C  category unclassified
// body is Hex-Rays output, unmodified: 004e317c.c
// RVA 0x4E317C  EA 0x1E5DD0E317C  size 63
// name sub_1E5DD0E317C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0E317C()
{
  __int64 result; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  result = (unsigned int)dword_1E5DD3E61A0;
  if ( !dword_1E5DD3E61A0 )
  {
    v1 = 0;
    if ( !(unsigned __int8)sub_1E5DD0E6610() )
      sub_1E5DD0E2704((__int64)&v1);
    result = (unsigned int)(v1 == 1) + 1;
    _InterlockedExchange(&dword_1E5DD3E61A0, result);
  }
  return result;
}

