// RVA 0x53ac80  size 87 B  kind function
// class -
// symbol sub_1E5DD13AC80  category unclassified
// body is Hex-Rays output, unmodified: 0053ac80.c
// RVA 0x53AC80  EA 0x1E5DD13AC80  size 87
// name sub_1E5DD13AC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13AC80(LPVOID *a1)
{
  void *v2; // rcx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = a1[14];
    if ( v2 )
    {
      sub_1E5DD15F540(v2);
      sub_1E5DD0C58E0(a1[14]);
      a1[14] = nullptr;
    }
    sub_1E5DD0C58E0(a1[27]);
    sub_1E5DD0C58E0(a1[16]);
    return sub_1E5DD1016B0(a1, 0x1F0u);
  }
  return result;
}

