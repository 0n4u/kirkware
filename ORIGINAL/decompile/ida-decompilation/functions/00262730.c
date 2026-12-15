// RVA 0x262730  EA 0x1E5DCE62730  size 92
// name sub_1E5DCE62730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCE62730(__int64 a1, unsigned __int64 *a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v5 = -1431655765 * (unsigned int)(((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
  sub_1E5DCE57250(0xAAAAAAAAAAAAAAABuLL, a2, (signed int *)&v4, (int *)&v5);
  return a2;
}

