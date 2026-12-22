// RVA 0x4211d0  size 88 B  kind function
// class -
// symbol sub_1E5DD0211D0  category unclassified
// body is Hex-Rays output, unmodified: 004211d0.c
// RVA 0x4211D0  EA 0x1E5DD0211D0  size 88
// name sub_1E5DD0211D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0211D0(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  const char *v5; // r8

  v2 = *(_QWORD *)(a1 + 24);
  v4 = *(unsigned __int8 *)(v2 + 1958);
  if ( (_BYTE)v4 != a2 )
  {
    if ( v2 )
      v5 = off_1E5DD1B9240[v4];
    else
      v5 = "???";
    sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v5, off_1E5DD1B9240[a2]);
  }
  *(_BYTE *)(v2 + 1958) = a2;
}

