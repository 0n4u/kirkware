// RVA 0x113130  size 129 B  kind function
// class -
// symbol sub_1E5DCD13130  category unclassified
// body is Hex-Rays output, unmodified: 00113130.c
// RVA 0x113130  EA 0x1E5DCD13130  size 129
// name sub_1E5DCD13130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD13130(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax

  if ( a2[4] )
  {
    v4 = a2[3];
    a1[3] = v4;
    a1[5] = a2[5];
    (*(void (**)(void))(v4 + 8))();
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
  v5 = a2[8];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  a1[7] = a2[7];
  a1[8] = a2[8];
  return a1;
}

