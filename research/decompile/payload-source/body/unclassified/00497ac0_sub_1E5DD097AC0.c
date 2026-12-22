// RVA 0x497ac0  size 323 B  kind function
// class -
// symbol sub_1E5DD097AC0  category unclassified
// body is Hex-Rays output, unmodified: 00497ac0.c
// RVA 0x497AC0  EA 0x1E5DD097AC0  size 323
// name sub_1E5DD097AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD097AC0(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        char a8)
{
  __int64 v8; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rax
  int *v16; // rcx
  int v17; // ecx

  v8 = *a1;
  if ( !*a1 )
  {
    v13 = (_QWORD *)sub_1E5DD087470(2 * a6 + 144, a2);
    v8 = (__int64)v13;
    if ( !v13 )
      return 5;
    *a1 = (__int64)v13;
    a1[3] = (__int64)sub_1E5DD097C10;
    a1[4] = (__int64)sub_1E5DD097F50;
    a1[8] = (__int64)sub_1E5DD097950;
    *v13 = 0;
    v13[1] = -1;
    v13[2] = 0;
    v13[3] = 0;
    v13[4] = 0;
    v13[5] = 0;
    v13[6] = 0;
    v13[7] = 0;
    v13[8] = 0;
    v13[9] = 0;
    v13[11] = a4;
    v13[14] = 2 * a6;
    if ( a5 )
    {
      v14 = sub_1E5DD087470(a5, a2);
      *(_QWORD *)(v8 + 96) = v14;
      if ( !v14 )
        return 5;
    }
    else
    {
      v13[12] = 0;
    }
  }
  v16 = *(int **)(a3 + 16);
  if ( v16 )
  {
    v17 = *v16;
    *(_DWORD *)(v8 + 104) = v17;
    if ( ((a7 - 1) & v17) != 0 )
      return 8;
  }
  else
  {
    *(_DWORD *)(v8 + 104) = 0;
  }
  *(_BYTE *)(v8 + 81) = a8;
  *(_BYTE *)(v8 + 80) = 0;
  *(_QWORD *)(v8 + 120) = 0;
  *(_QWORD *)(v8 + 128) = 0;
  *(_QWORD *)(v8 + 136) = 0;
  return sub_1E5DD087AF0(v8, a2, (_QWORD *)(a3 + 24));
}

