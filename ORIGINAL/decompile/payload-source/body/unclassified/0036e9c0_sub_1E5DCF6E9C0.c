// RVA 0x36e9c0  size 428 B  kind function
// class -
// symbol sub_1E5DCF6E9C0  category unclassified
// body is Hex-Rays output, unmodified: 0036e9c0.c
// RVA 0x36E9C0  EA 0x1E5DCF6E9C0  size 428
// name sub_1E5DCF6E9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF6E9C0(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r15
  _QWORD *v6; // rdx
  unsigned __int64 v7; // rcx
  _WORD *v8; // rdi
  void *v9; // rcx
  _QWORD v11[3]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-38h]
  unsigned __int8 v13; // [rsp+48h] [rbp-30h]

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v4 = (_QWORD *)(a1 + 32);
  *(_OWORD *)(a1 + 32) = 0;
  v5 = (_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 15;
  *(_BYTE *)(a1 + 32) = 0;
  if ( a3 )
  {
    sub_1E5DCF68900((__int64)v11, a2);
    if ( (_QWORD *)a1 != v11 )
    {
      v6 = v11;
      if ( v12 > 0xF )
        v6 = (_QWORD *)v11[0];
      sub_1E5DCC2A700(a1, v6, v11[2]);
    }
    if ( v13 )
    {
      v7 = v4[3];
      if ( v7 )
      {
        if ( v7 > 0xF )
          v4 = (_QWORD *)*v4;
        *v5 = 1;
        *(_WORD *)v4 = v13;
      }
      else
      {
        v8 = (_WORD *)sub_1E5DD09BEE4(16);
        *v5 = 1;
        v4[3] = 15;
        *v8 = v13;
        *v4 = v8;
      }
    }
    if ( v12 > 0xF )
    {
      v9 = (void *)v11[0];
      if ( v12 + 1 >= 0x1000 )
      {
        v9 = *(void **)(v11[0] - 8LL);
        if ( (unsigned __int64)(v11[0] - (_QWORD)v9 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v9, v12 + 40);
      }
      operator_delete(v9);
    }
  }
  return a1;
}

