// RVA 0x4aa4f0  size 438 B  kind function
// class -
// symbol sub_1E5DD0AA4F0  category unclassified
// body is Hex-Rays output, unmodified: 004aa4f0.c
// RVA 0x4AA4F0  EA 0x1E5DD0AA4F0  size 438
// name sub_1E5DD0AA4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AA4F0(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  int v9; // esi
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  _QWORD v13[2]; // [rsp+28h] [rbp-70h] BYREF
  __int128 v14; // [rsp+38h] [rbp-60h]
  __int128 v15; // [rsp+48h] [rbp-50h]
  __int64 v16; // [rsp+58h] [rbp-40h]
  _BYTE v17[32]; // [rsp+60h] [rbp-38h] BYREF
  char v18; // [rsp+A0h] [rbp+8h] BYREF

  if ( (unsigned int)sub_1E5DD0B06F0(a1) != 3 )
  {
    *(_WORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
    *(_QWORD *)(a2 + 16) = 0;
    return a2;
  }
  v13[1] = a1 + 1496;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1496) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 1572) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 1572) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  LOWORD(v15) = 0;
  *((_QWORD *)&v15 + 1) = 0;
  v16 = 0;
  if ( !a4 )
  {
    v10 = sub_1E5DD0B1800(a1, v17, a3, a5);
    v14 = *(_OWORD *)v10;
    goto LABEL_11;
  }
  v9 = a4 - 1;
  if ( !v9 )
  {
    v10 = sub_1E5DD0B09F0(a1, v17, a3, a5);
    v14 = *(_OWORD *)v10;
    goto LABEL_11;
  }
  if ( v9 == 1 )
  {
    v10 = sub_1E5DD0B1740(a1, v17, a3);
    v14 = *(_OWORD *)v10;
LABEL_11:
    v11 = *(_QWORD *)(v10 + 16);
    v16 = v11;
    goto LABEL_12;
  }
  v11 = v16;
  v14 = v15;
LABEL_12:
  if ( qword_1E5DD3E5358 )
  {
    v18 = 0;
    v13[0] = v16;
    (*(void (__fastcall **)(__int64, _QWORD *, char *))(*(_QWORD *)qword_1E5DD3E5358 + 16LL))(
      qword_1E5DD3E5358,
      v13,
      &v18);
  }
  *(_OWORD *)a2 = v14;
  *(_QWORD *)(a2 + 16) = v11;
  sub_1E5DD0A02D0(a1 + 1496);
  return a2;
}

