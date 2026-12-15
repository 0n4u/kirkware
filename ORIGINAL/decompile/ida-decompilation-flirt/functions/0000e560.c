// RVA 0xE560  EA 0x1E5DCC0E560  size 110
// name sub_1E5DCC0E560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCC0E560(void *a1, __int64 a2, _BYTE *a3)
{
  size_t v4; // r9
  size_t v5; // rcx

  v4 = -1;
  v5 = *(_QWORD *)(a2 + 16);
  do
    ++v4;
  while ( a3[v4] );
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < v4 )
    sub_1E5DCC05CE0();
  sub_1E5DCC10D60(a1, v5, a3, v4);
  return a1;
}

