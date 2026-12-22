// RVA 0x418a30  size 138 B  kind function
// class -
// symbol sub_1E5DD018A30  category unclassified
// body is Hex-Rays output, unmodified: 00418a30.c
// RVA 0x418A30  EA 0x1E5DD018A30  size 138
// name sub_1E5DD018A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD018A30(__int64 a1, __int64 a2)
{
  _BYTE *v4; // rax
  char v5; // al

  *(_BYTE *)(a2 + 2014) = 4;
  v4 = (_BYTE *)sub_1E5DD0BDE40(*(_QWORD *)(a1 + 4528), ";mode=");
  if ( v4 || (v4 = (_BYTE *)sub_1E5DD0BDE40(*(_QWORD *)(a2 + 88), ";mode=")) != nullptr )
  {
    *v4 = 0;
    v5 = sub_1E5DCFE8280(v4[6]);
    if ( v5 != 65 && v5 != 78 )
    {
      *(_BYTE *)(a1 + 4964) = 0;
      return 0;
    }
    *(_BYTE *)(a1 + 4964) = 1;
  }
  return 0;
}

