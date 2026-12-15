// RVA 0x402260  size 114 B  kind function
// class -
// symbol sub_1E5DD002260  category unclassified
// body is Hex-Rays output, unmodified: 00402260.c
// RVA 0x402260  EA 0x1E5DD002260  size 114
// name sub_1E5DD002260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002260(__int64 a1, __int64 *a2, __int64 a3, char a4)
{
  __int64 v4; // rax
  _QWORD *v5; // r10
  unsigned __int8 v7; // di
  __int64 v9; // r8

  v4 = *(_QWORD *)(a1 + 8);
  v5 = (_QWORD *)(a1 + 8);
  v7 = 0;
  if ( v4 )
  {
    while ( v4 != a1 )
    {
      v5 = (_QWORD *)(v4 + 8);
      v4 = *(_QWORD *)(v4 + 8);
      if ( !v4 )
        goto LABEL_4;
    }
    v7 = 1;
    *v5 = a2[1];
    a2[1] = 0;
    goto LABEL_5;
  }
LABEL_4:
  if ( a4 )
  {
LABEL_5:
    v9 = *a2;
    a2[1] = 0;
    (*(void (__fastcall **)(__int64 *, __int64))(v9 + 16))(a2, a3);
    off_1E5DD2F6DA0(a2);
  }
  return v7;
}

