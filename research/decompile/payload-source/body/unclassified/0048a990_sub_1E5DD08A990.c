// RVA 0x48a990  size 596 B  kind function
// class -
// symbol sub_1E5DD08A990  category unclassified
// body is Hex-Rays output, unmodified: 0048a990.c
// RVA 0x48A990  EA 0x1E5DD08A990  size 596
// name sub_1E5DD08A990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08A990(_QWORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 *v7; // rbp
  _QWORD *v8; // rdi
  unsigned __int64 v9; // r14
  __int64 v10; // r13
  int v11; // ebx
  __int64 v12; // rbx
  __int64 v13; // rbx
  unsigned __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v17; // [rsp+38h] [rbp-40h]

  if ( !a1 || (unsigned __int64)(a3 - 5) > 0x7FFFFFFFFFFFFFF7LL || a4 > 0x7FFFFFFFFFFFFFFFLL )
    return 11;
  v7 = (__int64 *)a1[2];
  v8 = (_QWORD *)v7[9];
  if ( v8 )
  {
    v9 = (v8[2 * v8[7] + 9] + 3LL) & 0xFFFFFFFFFFFFFFFCuLL;
    v10 = v8[2 * v8[7] + 8];
  }
  else
  {
    v9 = 0;
    v10 = 0;
  }
  v11 = sub_1E5DD091390(a3);
  v12 = (unsigned int)sub_1E5DD091390(a4) + v11;
  if ( a4 + v10 > 0x7FFFFFFFFFFFFFFFLL )
    return 9;
  if ( v9 + a3 > 0x7FFFFFFFFFFFFFFCLL )
    return 9;
  v17 = v12;
  if ( sub_1E5DD08A4A0(v7[1], v9 + a3, v7[11] + 1, v12 + v7[12], v7[20]) == -1 )
    return 9;
  v13 = a1[7] + v12;
  if ( ((v13 + (unsigned int)sub_1E5DD091390(a1[6] + 1LL) + 1 + 7LL) & 0xFFFFFFFFFFFFFFFCuLL) > 0x400000000LL )
    return 9;
  if ( v8 )
  {
    v14 = v8[7] + 1LL;
    if ( v14 < v8[6] )
    {
      v8[7] = v14;
LABEL_18:
      v8[2 * v8[7] + 8] = a4 + v10;
      v8[2 * v8[7] + 9] = v9 + a3;
      ++v7[11];
      v7[12] += v17;
      a1[5] += (a3 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
      a1[4] += a4;
      ++a1[6];
      a1[7] += v17;
      return 0;
    }
  }
  v15 = (_QWORD *)sub_1E5DD087470(16 * (a1[8] + 4LL), a2);
  v8 = v15;
  if ( v15 )
  {
    v15[7] = 0;
    v15[6] = a1[8];
    a1[8] = 512;
    *v15 = v10;
    v15[1] = v9;
    v15[5] = v7[11] + 1;
    sub_1E5DD08A630((__int64)(v7 + 7), v15);
    goto LABEL_18;
  }
  return 5;
}

