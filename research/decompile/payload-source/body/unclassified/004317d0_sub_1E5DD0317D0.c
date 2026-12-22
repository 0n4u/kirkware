// RVA 0x4317d0  size 44 B  kind function
// class -
// symbol sub_1E5DD0317D0  category unclassified
// body is Hex-Rays output, unmodified: 004317d0.c
// RVA 0x4317D0  EA 0x1E5DD0317D0  size 44
// name sub_1E5DD0317D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0317D0(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    do
    {
      v1 = (_QWORD *)a1[5];
      result = off_1E5DD2F6DA0(a1);
      a1 = v1;
    }
    while ( v1 );
  }
  return result;
}

