// RVA 0x191380  EA 0x1E5DCD91380  size 80
// name sub_1E5DCD91380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCD91380(_QWORD *Buf2, _QWORD *Buf1)
{
  __int64 v3; // rdx
  size_t v4; // r8

  v3 = Buf2[2];
  if ( Buf2[3] > 0xFu )
    Buf2 = (_QWORD *)*Buf2;
  v4 = Buf1[2];
  if ( Buf1[3] > 0xFu )
    Buf1 = (_QWORD *)*Buf1;
  if ( v4 != v3 )
    return 0;
  if ( v4 )
    return memcmp(Buf1, Buf2, v4) == 0;
  return 1;
}

