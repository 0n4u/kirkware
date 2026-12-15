// RVA 0x3e7980  size 34 B  kind function
// class -
// symbol sub_1E5DCFE7980  category unclassified
// body is Hex-Rays output, unmodified: 003e7980.c
// RVA 0x3E7980  EA 0x1E5DCFE7980  size 34
// name sub_1E5DCFE7980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7980(__int64 a1, void *a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    (*(void (**)(void))(*(_QWORD *)a2 + 32LL))();
    return off_1E5DD2F6DA0(a2);
  }
  return result;
}

