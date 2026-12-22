// RVA 0x3fdb20  size 121 B  kind function
// class -
// symbol sub_1E5DCFFDB20  category unclassified
// body is Hex-Rays output, unmodified: 003fdb20.c
// RVA 0x3FDB20  EA 0x1E5DCFFDB20  size 121
// name sub_1E5DCFFDB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFDB20(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  v3 = a1[1];
  a3[1] = a2;
  *a3 = a1;
  if ( a1[3] )
  {
    if ( v3 )
    {
      a3[3] = *(_QWORD *)(v3 + 24);
      a3[2] = v3;
      result = *(_QWORD *)(v3 + 24);
      if ( result )
        *(_QWORD *)(result + 16) = a3;
      else
        a1[1] = a3;
      *(_QWORD *)(v3 + 24) = a3;
      ++a1[3];
    }
    else
    {
      a3[3] = *a1;
      a3[2] = 0;
      result = *a1;
      *(_QWORD *)(*a1 + 16LL) = a3;
      ++a1[3];
      *a1 = a3;
    }
  }
  else
  {
    *a1 = a3;
    a3[2] = 0;
    result = *a1;
    *(_QWORD *)(*a1 + 24LL) = 0;
    ++a1[3];
    a1[1] = a3;
  }
  return result;
}

