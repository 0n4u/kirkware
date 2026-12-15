// RVA 0x51e780  size 43 B  kind function
// class -
// symbol sub_1E5DD11E780  category unclassified
// body is Hex-Rays output, unmodified: 0051e780.c
// RVA 0x51E780  EA 0x1E5DD11E780  size 43
// name sub_1E5DD11E780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E780(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    do
    {
      v1 = (_QWORD *)a1[3];
      result = sub_1E5DD0C58E0(a1);
      a1 = v1;
    }
    while ( v1 );
  }
  return result;
}

