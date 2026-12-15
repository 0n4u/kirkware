// RVA 0x50A240  EA 0x1E5DD10A240  size 190
// name sub_1E5DD10A240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10A240(__int64 *a1, __int64 a2)
{
  unsigned __int16 v2; // ax
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v8; // rdx

  v2 = *((_WORD *)a1 + 5);
  if ( !v2 )
  {
    v5 = sub_1E5DD0C5850(1, 8);
    v6 = v5;
    if ( !v5 )
      return 4294967280LL;
    if ( *a1 )
    {
      sub_1E5DD16B4D0(v5, *a1, 8LL * *((unsigned __int16 *)a1 + 5));
      sub_1E5DD1016D0((LPVOID)*a1, 8LL * *((unsigned __int16 *)a1 + 5));
    }
    *((_WORD *)a1 + 5) = 1;
    v2 = 1;
    *a1 = v6;
  }
  sub_1E5DD16B110(*a1, 0, 8LL * v2);
  v8 = a2;
  if ( a2 < 0 )
    v8 = -a2;
  *(_QWORD *)*a1 = v8;
  *((_WORD *)a1 + 4) = 1 - 2 * ((unsigned __int64)a2 >> 63);
  return 0;
}

