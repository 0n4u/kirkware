// RVA 0x52A800  EA 0x1E5DD12A800  size 32
// name sub_1E5DD12A800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12A800(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 result; // rax

  v3 = (_BYTE *)(a3 + a1);
  v4 = a2 - a3;
  *v3 = 0x80;
  if ( v4 > 1 )
    return sub_1E5DD16B110(v3 + 1, 0, (unsigned __int8)(v4 - 1));
  return result;
}

