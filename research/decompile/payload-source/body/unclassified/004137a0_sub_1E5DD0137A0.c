// RVA 0x4137a0  size 102 B  kind function
// class -
// symbol sub_1E5DD0137A0  category unclassified
// body is Hex-Rays output, unmodified: 004137a0.c
// RVA 0x4137A0  EA 0x1E5DD0137A0  size 102
// name sub_1E5DD0137A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0137A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1 && *(_QWORD *)(a1 + 248) )
  {
    sub_1E5DCFF7940(a1, 3, 2);
    result = sub_1E5DD0360E0(a2);
  }
  else
  {
    result = sub_1E5DD0360E0(a2);
    if ( !a1 )
      return result;
  }
  if ( *(_QWORD *)(a1 + 248) )
    return sub_1E5DCFF7980(a1, 3);
  return result;
}

