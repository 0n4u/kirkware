// RVA 0x240790  EA 0x1E5DCE40790  size 240
// name sub_1E5DCE40790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCE40790(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // r15
  unsigned __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // rbp

  if ( a1 != a2 )
  {
    v3 = *a1;
    v4 = *a2;
    v5 = (a2[1] - *a2) >> 3;
    if ( v5 <= (a1[2] - *a1) >> 3 )
    {
      v7 = (a1[1] - v3) >> 3;
      if ( v5 <= v7 )
      {
        v6 = 8 * v5;
        sub_1E5DD16B4D0(v3, v4, v6);
      }
      else
      {
        sub_1E5DD16B4D0(v3, v4, 8 * v7);
        v3 = a1[1];
        v6 = 8 * (v5 - v7);
        sub_1E5DD16B4D0(v3, 8 * v7 + v4, v6);
      }
    }
    else
    {
      sub_1E5DCE43030(a1, v5);
      v3 = *a1;
      v6 = 8 * v5;
      sub_1E5DD16B4D0(*a1, v4, v6);
    }
    a1[1] = v6 + v3;
  }
  return a1;
}

