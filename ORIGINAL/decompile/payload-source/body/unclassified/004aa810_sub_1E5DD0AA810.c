// RVA 0x4aa810  size 176 B  kind function
// class -
// symbol sub_1E5DD0AA810  category unclassified
// body is Hex-Rays output, unmodified: 004aa810.c
// RVA 0x4AA810  EA 0x1E5DD0AA810  size 176
// name sub_1E5DD0AA810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AA810(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi

  v4 = a1 + 1336;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1336) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v4 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v4 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v5 = (_QWORD *)(a1 + 1136);
  if ( v5 != a2 )
  {
    v6 = (_QWORD *)*v5;
    sub_1E5DCD0B010((__int64)v5, (__int64)v5, *(_QWORD *)(*v5 + 8LL));
    v6[1] = v6;
    *v6 = v6;
    v6[2] = v6;
    v5[1] = 0;
    sub_1E5DD0A70D0(v5, a2);
  }
  return sub_1E5DD0A02D0(v4);
}

