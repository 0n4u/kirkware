// RVA 0x4aa6b0  size 262 B  kind function
// class -
// symbol sub_1E5DD0AA6B0  category unclassified
// body is Hex-Rays output, unmodified: 004aa6b0.c
// RVA 0x4AA6B0  EA 0x1E5DD0AA6B0  size 262
// name sub_1E5DD0AA6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AA6B0(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v4; // r11d
  _QWORD *v6; // rdx
  _QWORD *v8; // r10
  __int64 v9; // rcx
  unsigned __int8 *v10; // rax
  unsigned __int8 *v11; // rcx
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  v6 = a3 + 2;
  v8 = a3;
  v9 = a3[2];
  if ( a3[3] <= 0xFu )
  {
    v10 = (unsigned __int8 *)a3;
    v11 = (unsigned __int8 *)a3 + v9;
  }
  else
  {
    v10 = (unsigned __int8 *)*a3;
    v11 = (unsigned __int8 *)(*a3 + v9);
  }
  if ( v10 != v11 )
  {
    while ( 1 )
    {
      v4 = byte_1E5DD1F33A0[16 * v4 + 256 + byte_1E5DD1F33A0[*v10]];
      if ( v4 == 1 )
        goto LABEL_9;
      if ( ++v10 == v11 )
      {
        v6 = a3 + 2;
        break;
      }
    }
  }
  if ( v4 )
  {
LABEL_9:
    sub_1E5DD0AD9C0(a1, 1007, (unsigned int)&qword_1E5DD3E52D0, 0, 0);
    *(_WORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
    *(_QWORD *)(a2 + 16) = 0;
    return a2;
  }
  if ( a3[3] > 0xFu )
    v8 = (_QWORD *)*a3;
  v13[1] = *v6;
  v13[0] = v8;
  sub_1E5DD0AA4F0(a1, a2, (__int64)v13, 0, a4);
  return a2;
}

