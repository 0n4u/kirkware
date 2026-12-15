// RVA 0x242510  EA 0x1E5DCE42510  size 283
// name sub_1E5DCE42510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE42510(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int128 *v13; // rbx
  __int64 v15; // rcx
  __int64 v16; // r11
  __int64 v17; // rdi
  __int128 v18; // xmm6
  __int64 v19; // rdi
  __int128 v20; // xmm6

  if ( a2 != (__int128 *)a3 )
  {
    v13 = a1;
    if ( a1 != a2 )
    {
      while ( *(float *)(*((_QWORD *)v13 + 1) + 52LL) <= *(float *)(*((_QWORD *)a2 + 1) + 52LL) )
      {
        ++v13;
        --a4;
        if ( v13 == a2 )
          return;
      }
      do
      {
        v15 = a3;
        v16 = a5;
        v17 = a3;
        --a5;
        a3 -= 16;
        if ( a2 == (__int128 *)a3 )
        {
          v20 = *a2;
          sub_1E5DD16B4D0(v15 - ((char *)a2 - (char *)v13), v13, (char *)a2 - (char *)v13);
          *v13 = v20;
          return;
        }
      }
      while ( *(float *)(*((_QWORD *)a2 - 1) + 52LL) <= *(float *)(*(_QWORD *)(a3 + 8) + 52LL) );
      if ( a4 == 1 )
      {
        v18 = *v13;
        v19 = v17 - (_QWORD)a2;
        sub_1E5DD16B4D0(v13, a2, v19);
        *(__int128 *)((char *)v13 + v19) = v18;
      }
      else
      {
        sub_1E5DCE435F0((_DWORD)v13, (_DWORD)a2, v17, a4, v16, a6, a7, a8, a9, a10, a11, a12);
      }
    }
  }
}

