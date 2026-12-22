// RVA 0x3e0c20  size 86 B  kind function
// class -
// symbol sub_1E5DCFE0C20  category unclassified
// body is Hex-Rays output, unmodified: 003e0c20.c
// RVA 0x3E0C20  EA 0x1E5DCFE0C20  size 86
// name sub_1E5DCFE0C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0C20(_QWORD *lpMem)
{
  _QWORD *i; // rbx
  __int64 result; // rax

  if ( lpMem )
  {
    sub_1E5DCFE18A0();
    for ( i = (_QWORD *)lpMem[1]; i; i = (_QWORD *)lpMem[1] )
    {
      lpMem[1] = i[1];
      sub_1E5DCFDFE80((__int64)i);
      off_1E5DD2F6DA0(i);
    }
    return off_1E5DD2F6DA0(lpMem);
  }
  return result;
}

