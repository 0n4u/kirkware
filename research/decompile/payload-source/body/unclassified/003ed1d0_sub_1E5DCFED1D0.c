// RVA 0x3ed1d0  size 138 B  kind function
// class -
// symbol sub_1E5DCFED1D0  category unclassified
// body is Hex-Rays output, unmodified: 003ed1d0.c
// RVA 0x3ED1D0  EA 0x1E5DCFED1D0  size 138
// name sub_1E5DCFED1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCFED1D0(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax

  v3 = (_QWORD *)off_1E5DD2F6DB8(1);
  if ( !v3 )
    return nullptr;
  *v3 = off_1E5DD2F6FC8;
  v3[7] = a2;
  sub_1E5DCFE8950((__int64)(v3 + 13), 0x10000, 1, 2);
  v4 = off_1E5DD2F6DB8(1);
  v3[8] = v4;
  if ( !v4 )
  {
    off_1E5DD2F6DA0(v3);
    return nullptr;
  }
  return v3;
}

