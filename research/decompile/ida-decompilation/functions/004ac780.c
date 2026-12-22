// RVA 0x4AC780  EA 0x1E5DD0AC780  size 167
// name sub_1E5DD0AC780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AC780(_QWORD *a1, unsigned __int64 *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // r14
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx

  v7 = a1[1] - *a1;
  v8 = *a2;
  if ( *a2 < 0x1000 )
  {
    if ( v8 )
      v12 = sub_1E5DD09BEE4(v8);
    else
      v12 = 0;
  }
  else
  {
    if ( v8 + 39 < v8 )
      sub_1E5DCC05B10(v8);
    v9 = sub_1E5DD09BEE4(v8 + 39);
    if ( !v9 )
      sub_1E5DD0C1FF4(v11, v10);
    v12 = (v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(v12 - 8) = v9;
  }
  sub_1E5DD16B4D0(v12, *a1, a1[1] - *a1);
  return sub_1E5DCC50E30(a1, v12, v7, *a2, a5);
}

