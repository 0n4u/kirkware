// RVA 0x488160  size 606 B  kind function
// class -
// symbol sub_1E5DD088160  category unclassified
// body is Hex-Rays output, unmodified: 00488160.c
// RVA 0x488160  EA 0x1E5DD088160  size 606
// name sub_1E5DD088160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD088160(_QWORD *a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // rbp
  __int64 v8; // rdi
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // edi
  int v14; // [rsp+20h] [rbp-78h] BYREF
  __int64 v15; // [rsp+28h] [rbp-70h]
  int v16; // [rsp+30h] [rbp-68h]
  __int128 v17; // [rsp+34h] [rbp-64h]
  __int64 v18; // [rsp+44h] [rbp-54h]
  __int64 v19; // [rsp+4Ch] [rbp-4Ch]

  result = sub_1E5DD087BF0(a1);
  if ( !(_DWORD)result )
  {
    v7 = a1[6];
    v8 = a1[7];
    if ( sub_1E5DD088730 != *(__int64 (__fastcall **)())(v8 + 16) )
      sub_1E5DD087A70(a1[7], v7);
    *(_QWORD *)(v8 + 16) = sub_1E5DD088730;
    if ( !a2 )
    {
      sub_1E5DD087970((__int64)a1);
      return 11;
    }
    v9 = *(_QWORD **)v8;
    if ( !*(_QWORD *)v8 )
    {
      v10 = (_QWORD *)sub_1E5DD087470(1504, v7);
      v9 = v10;
      if ( !v10 )
      {
LABEL_8:
        sub_1E5DD087970((__int64)a1);
        return 5;
      }
      *(_QWORD *)v8 = v10;
      *(_QWORD *)(v8 + 24) = sub_1E5DD0883C0;
      *(_QWORD *)(v8 + 32) = sub_1E5DD0886D0;
      *(_QWORD *)(v8 + 64) = sub_1E5DD088900;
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
    *((_DWORD *)v9 + 24) = a3;
    sub_1E5DD08ABF0(v11, v7);
    v12 = sub_1E5DD08AC70(v7);
    v9[57] = v12;
    if ( !v12 )
      goto LABEL_8;
    v14 = 0;
    v15 = 0;
    v16 = a3;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v13 = sub_1E5DD08A180(&v14, v9 + 60);
    if ( v13 || (v9[58] = 0, v9[59] = 12, (v13 = sub_1E5DD088900(v9, v7, a2, 0)) != 0) )
    {
      sub_1E5DD087970((__int64)a1);
      return v13;
    }
    else
    {
      *(_BYTE *)(a1[7] + 96LL) = 1;
      *(_BYTE *)(a1[7] + 97LL) = 1;
      *(_BYTE *)(a1[7] + 98LL) = 1;
      *(_BYTE *)(a1[7] + 100LL) = 1;
      *(_BYTE *)(a1[7] + 99LL) = 1;
      return 0;
    }
  }
  return result;
}

