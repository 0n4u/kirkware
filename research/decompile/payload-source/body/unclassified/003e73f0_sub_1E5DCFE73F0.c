// RVA 0x3e73f0  size 34 B  kind function
// class -
// symbol sub_1E5DCFE73F0  category unclassified
// body is Hex-Rays output, unmodified: 003e73f0.c
// RVA 0x3E73F0  EA 0x1E5DCFE73F0  size 34
// name sub_1E5DCFE73F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE73F0(__int64 a1, void *a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    (*(void (**)(void))(*(_QWORD *)a2 + 24LL))();
    return off_1E5DD2F6DA0(a2);
  }
  return result;
}

