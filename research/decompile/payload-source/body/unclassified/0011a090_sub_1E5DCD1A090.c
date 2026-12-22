// RVA 0x11a090  size 141 B  kind function
// class -
// symbol sub_1E5DCD1A090  category unclassified
// body is Hex-Rays output, unmodified: 0011a090.c
// RVA 0x11A090  EA 0x1E5DCD1A090  size 141
// name sub_1E5DCD1A090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD1A090(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // r9
  __int64 v7; // rax

  if ( a2[4] )
  {
    v6 = a2[3];
    a1[3] = v6;
    a1[5] = a2[5];
    (*(void (**)(void))(v6 + 8))();
  }
  else
  {
    a1[3] = 0;
    a1[4] = 0;
    a1[5] = 0;
  }
  a1[6] = a2[6];
  a1[7] = 0;
  a1[8] = 0;
  v7 = a3[1];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  a1[7] = *a3;
  a1[8] = a3[1];
  return a1;
}

