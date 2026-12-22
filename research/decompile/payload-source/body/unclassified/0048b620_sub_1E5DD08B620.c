// RVA 0x48b620  size 174 B  kind function
// class -
// symbol sub_1E5DD08B620  category unclassified
// body is Hex-Rays output, unmodified: 0048b620.c
// RVA 0x48B620  EA 0x1E5DD08B620  size 174
// name sub_1E5DD08B620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08B620(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v7; // rbx
  __int64 v8; // rax

  if ( sub_1E5DD08B620 != *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16) )
    sub_1E5DD087A70(a1, a2);
  *(_QWORD *)(a1 + 16) = sub_1E5DD08B620;
  if ( !a3 )
    return 11;
  v7 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    v8 = sub_1E5DD087470(336, a2);
    *(_QWORD *)a1 = v8;
    v7 = v8;
    if ( !v8 )
      return 5;
    *(_QWORD *)(a1 + 24) = sub_1E5DD08B3C0;
    *(_QWORD *)(a1 + 32) = sub_1E5DD08B610;
  }
  sub_1E5DD08ADC0((_QWORD *)(v7 + 16), a3);
  *(_QWORD *)(v7 + 8) = a3;
  *(_DWORD *)v7 = 0;
  *(_QWORD *)(v7 + 320) = 0;
  *(_DWORD *)(v7 + 328) = 0;
  return 0;
}

