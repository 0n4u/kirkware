// RVA 0x4aa390  size 337 B  kind function
// class -
// symbol sub_1E5DD0AA390  category unclassified
// body is Hex-Rays output, unmodified: 004aa390.c
// RVA 0x4AA390  EA 0x1E5DD0AA390  size 337
// name sub_1E5DD0AA390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AA390(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // xmm0_8
  _QWORD v11[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v12; // [rsp+40h] [rbp-48h]
  _BYTE v13[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp-28h]
  char v15; // [rsp+90h] [rbp+8h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF

  v7 = a3;
  if ( a3[3] > 0xFu )
    v7 = (_QWORD *)*a3;
  v11[0] = v7;
  v11[1] = a3[2];
  if ( (unsigned int)sub_1E5DD0B06F0(a1) == 3 )
  {
    if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1496) )
      sub_1E5DD0A0268(5);
    if ( *(_DWORD *)(a1 + 1572) == 0x7FFFFFFF )
    {
      *(_DWORD *)(a1 + 1572) = 2147483646;
      sub_1E5DD0A0268(6);
    }
    v8 = sub_1E5DD0B09F0(a1, v13, v11, a4);
    v12 = *(_OWORD *)v8;
    v9 = *(_QWORD *)(v8 + 16);
    v14 = v9;
    if ( qword_1E5DD3E5358 )
    {
      v15 = 0;
      v16 = v14;
      (*(void (__fastcall **)(__int64, __int64 *, char *))(*(_QWORD *)qword_1E5DD3E5358 + 16LL))(
        qword_1E5DD3E5358,
        &v16,
        &v15);
    }
    *(_OWORD *)a2 = v12;
    *(_QWORD *)(a2 + 16) = v9;
    sub_1E5DD0A02D0(a1 + 1496);
  }
  else
  {
    *(_WORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
    *(_QWORD *)(a2 + 16) = 0;
  }
  return a2;
}

