// RVA 0x240AE0  EA 0x1E5DCE40AE0  size 237
// name sub_1E5DCE40AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *__fastcall sub_1E5DCE40AE0(__int64 a1, __int128 *a2)
{
  __int128 *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // r8
  __int128 *v8; // rdx
  __int128 v9; // xmm6
  float v10; // xmm1_4
  __int128 *v11; // rcx
  __int64 v12; // rax

  if ( (__int128 *)a1 == a2 )
    return a2;
  v4 = (__int128 *)(a1 + 16);
  if ( (__int128 *)(a1 + 16) != a2 )
  {
    v5 = 16;
    v6 = a1 + 16;
    do
    {
      v7 = *((_QWORD *)v4 + 1);
      v8 = v4;
      v9 = *v4;
      v10 = *(float *)(v7 + 52);
      if ( *(float *)(*(_QWORD *)(a1 + 8) + 52LL) <= v10 )
      {
        v11 = (__int128 *)(v5 + a1 - 16);
        if ( *(float *)(*(_QWORD *)(v6 + v5 - 24) + 52LL) > v10 )
        {
          do
          {
            *v8 = *v11;
            v12 = *((_QWORD *)v11 - 1);
            v8 = v11--;
          }
          while ( *(float *)(v12 + 52) > *(float *)(v7 + 52) );
        }
        *v8 = v9;
      }
      else
      {
        sub_1E5DD16B4D0(v6, a1, v5);
        *(_OWORD *)a1 = v9;
      }
      ++v4;
      v5 += 16;
    }
    while ( v4 != a2 );
  }
  return a2;
}

