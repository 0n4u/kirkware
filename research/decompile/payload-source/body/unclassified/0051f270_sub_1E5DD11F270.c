// RVA 0x51f270  size 58 B  kind function
// class -
// symbol sub_1E5DD11F270  category unclassified
// body is Hex-Rays output, unmodified: 0051f270.c
// RVA 0x51F270  EA 0x1E5DD11F270  size 58
// name sub_1E5DD11F270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11F270(void *a1)
{
  void *v2; // rcx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = *(void **)a1;
    if ( v2 )
      sub_1E5DD1016D0(v2, *((_QWORD *)a1 + 1));
    sub_1E5DD0C58E0(*((LPVOID *)a1 + 2));
    return sub_1E5DD1016B0(a1, 0x18u);
  }
  return result;
}

