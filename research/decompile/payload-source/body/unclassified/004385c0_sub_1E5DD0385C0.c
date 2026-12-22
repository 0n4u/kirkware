// RVA 0x4385c0  size 109 B  kind function
// class -
// symbol sub_1E5DD0385C0  category unclassified
// body is Hex-Rays output, unmodified: 004385c0.c
// RVA 0x4385C0  EA 0x1E5DD0385C0  size 109
// name sub_1E5DD0385C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0385C0(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx

  result = 0;
  if ( a1[1] )
  {
    v5 = 0;
    do
    {
      result = sub_1E5DCFE8520(
                 a2,
                 (__int64)"%.*s: %.*s\r\n",
                 *(_DWORD *)(*(_QWORD *)(*a1 + 8 * v5) + 16LL),
                 **(const char ***)(*a1 + 8 * v5),
                 *(_DWORD *)(*(_QWORD *)(*a1 + 8 * v5) + 24LL),
                 *(const char **)(*(_QWORD *)(*a1 + 8 * v5) + 8LL));
      if ( (_DWORD)result )
        break;
      ++v5;
    }
    while ( v5 < a1[1] );
  }
  return result;
}

