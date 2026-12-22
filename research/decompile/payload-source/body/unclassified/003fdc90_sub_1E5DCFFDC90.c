// RVA 0x3fdc90  size 117 B  kind function
// class -
// symbol sub_1E5DCFFDC90  category unclassified
// body is Hex-Rays output, unmodified: 003fdc90.c
// RVA 0x3FDC90  EA 0x1E5DCFFDC90  size 117
// name sub_1E5DCFFDC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFDC90(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  a4[1] = a3;
  *a4 = a1;
  if ( a1[3] )
  {
    if ( a2 )
    {
      a4[3] = *(_QWORD *)(a2 + 24);
      a4[2] = a2;
      result = *(_QWORD *)(a2 + 24);
      if ( result )
        *(_QWORD *)(result + 16) = a4;
      else
        a1[1] = a4;
      *(_QWORD *)(a2 + 24) = a4;
      ++a1[3];
    }
    else
    {
      a4[3] = *a1;
      a4[2] = 0;
      result = *a1;
      *(_QWORD *)(*a1 + 16LL) = a4;
      ++a1[3];
      *a1 = a4;
    }
  }
  else
  {
    *a1 = a4;
    a4[2] = 0;
    result = *a1;
    *(_QWORD *)(*a1 + 24LL) = 0;
    ++a1[3];
    a1[1] = a4;
  }
  return result;
}

