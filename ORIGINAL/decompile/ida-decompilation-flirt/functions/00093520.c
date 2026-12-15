// RVA 0x93520  EA 0x1E5DCC93520  size 190
// name sub_1E5DCC93520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC93520(__int64 a1, void *a2)
{
  unsigned __int64 jumpbuf_sp; // [rsp+28h] [rbp-10h]

  jumpbuf_sp = _except_get_jumpbuf_sp((__int64)a2);
  if ( jumpbuf_sp < 3 || (unsigned int)sub_1E5DCCCF750(a2, jumpbuf_sp - 3, 3, byte_1E5DD263A08) )
  {
    sub_1E5DCC2A020(a2, byte_1E5DD263A08);
    sub_1E5DCC0F3D0(a1, (__int64)a2);
    sub_1E5DCC06530(a2);
    return a1;
  }
  else
  {
    sub_1E5DCC0F3D0(a1, (__int64)a2);
    sub_1E5DCC06530(a2);
    return a1;
  }
}

