// RVA 0x448720  EA 0x1E5DD048720  size 73
// name sub_1E5DD048720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD048720(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r9

  if ( a3 <= 8 )
  {
    if ( !a3 )
      return 0xFFFFFFFFLL;
  }
  else
  {
    a3 = 8;
  }
  if ( a2 > 7 )
    return 0xFFFFFFFFLL;
  v3 = 8 - a2;
  if ( a2 + a3 <= 8 )
    v3 = a3;
  return sub_1E5DD16BBF0(a2 + a1, (char *)&unk_1E5DD1BF690 + a2, v3, v3);
}

