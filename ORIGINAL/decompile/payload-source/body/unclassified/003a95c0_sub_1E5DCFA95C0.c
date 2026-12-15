// RVA 0x3a95c0  size 66 B  kind function
// class -
// symbol sub_1E5DCFA95C0  category unclassified
// body is Hex-Rays output, unmodified: 003a95c0.c
// RVA 0x3A95C0  EA 0x1E5DCFA95C0  size 66
// name sub_1E5DCFA95C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA95C0(_QWORD *a1)
{
  unsigned int v2; // eax
  __int64 *v3; // rcx
  unsigned int v4; // edi
  __int64 *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = sub_1E5DCF77AB0(*(_QWORD **)(*a1 + 696LL), &v6);
  v3 = v6;
  v4 = v2;
  if ( !v2 )
    a1[8] = v6;
  sub_1E5DCF74EB0(v3);
  return v4;
}

