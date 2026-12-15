// RVA 0x488730  size 462 B  kind function
// class -
// symbol sub_1E5DD088730  category unclassified
// body is Hex-Rays output, unmodified: 00488730.c
// RVA 0x488730  EA 0x1E5DD088730  size 462
// name sub_1E5DD088730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD088730(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // [rsp+20h] [rbp-78h] BYREF
  __int64 v14; // [rsp+28h] [rbp-70h]
  int v15; // [rsp+30h] [rbp-68h]
  __int128 v16; // [rsp+34h] [rbp-64h]
  __int64 v17; // [rsp+44h] [rbp-54h]
  __int64 v18; // [rsp+4Ch] [rbp-4Ch]

  if ( sub_1E5DD088730 != *(__int64 (__fastcall **)())(a1 + 16) )
    sub_1E5DD087A70(a1, a2);
  *(_QWORD *)(a1 + 16) = sub_1E5DD088730;
  if ( !a3 )
    return 11;
  v9 = *(_QWORD **)a1;
  if ( !*(_QWORD *)a1 )
  {
    v10 = (_QWORD *)sub_1E5DD087470(1504, a2);
    v9 = v10;
    if ( !v10 )
      return 5;
    *(_QWORD *)a1 = v10;
    *(_QWORD *)(a1 + 24) = sub_1E5DD0883C0;
    *(_QWORD *)(a1 + 32) = sub_1E5DD0886D0;
    *(_QWORD *)(a1 + 64) = sub_1E5DD088900;
    v10[37] = -1;
    v10[1] = 0;
    v10[2] = -1;
    v10[3] = 0;
    v10[4] = 0;
    v10[5] = 0;
    v10[6] = 0;
    v10[7] = 0;
    v10[8] = 0;
    v10[9] = 0;
    v10[10] = 0;
    v10[47] = 0;
    v10[48] = -1;
    v10[49] = 0;
    v10[50] = 0;
    v10[51] = 0;
    v10[52] = 0;
    v10[53] = 0;
    v10[54] = 0;
    v10[55] = 0;
    v10[56] = 0;
    v10[57] = 0;
  }
  v11 = v9[57];
  *(_DWORD *)v9 = 0;
  *((_DWORD *)v9 + 22) = 0;
  *((_DWORD *)v9 + 24) = a4;
  sub_1E5DD08ABF0(v11, a2);
  v12 = sub_1E5DD08AC70(a2);
  v9[57] = v12;
  if ( !v12 )
    return 5;
  v13 = 0;
  v14 = 0;
  v15 = a4;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  result = sub_1E5DD08A180(&v13, v9 + 60);
  if ( !(_DWORD)result )
  {
    v9[58] = 0;
    v9[59] = 12;
    return sub_1E5DD088900(v9, a2, a3, 0);
  }
  return result;
}

