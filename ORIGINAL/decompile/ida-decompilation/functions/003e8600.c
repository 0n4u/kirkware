// RVA 0x3E8600  EA 0x1E5DCFE8600  size 123
// name sub_1E5DCFE8600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE8600(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v6; // rax

  v2 = a1[1];
  if ( a2 > v2 )
    return 43;
  if ( a2 == v2 )
    return 0;
  if ( a2 )
  {
    sub_1E5DD16B4D0(*a1, v2 + *a1 - a2, a2);
    v6 = *a1;
    a1[1] = a2;
    *(_BYTE *)(a2 + v6) = 0;
    return 0;
  }
  if ( v2 )
    *(_BYTE *)*a1 = 0;
  a1[1] = 0;
  return 0;
}

