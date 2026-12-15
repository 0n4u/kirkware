// RVA 0x44920  EA 0x1E5DCC44920  size 377
// name sub_1E5DCC44920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC44920(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rbx
  unsigned __int64 result; // rax
  __int64 v7; // r14
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8

  v2 = a1[2];
  v4 = a1[1];
  if ( v4 == v2 )
  {
    v7 = (v4 - *a1) / 40;
    if ( v7 == 0x666666666666666LL )
      sub_1E5DCC21F50();
    v8 = 0xCCCCCCCCCCCCCCCDuLL * ((v2 - *a1) >> 3);
    v9 = v7 + 1;
    v10 = v8 >> 1;
    if ( v8 <= 0x666666666666666LL - (v8 >> 1) )
    {
      v11 = v7 + 1;
      if ( v10 + v8 >= v9 )
        v11 = v10 + v8;
      if ( v11 > 0x666666666666666LL )
        sub_1E5DCC05B10(v10, 0x666666666666666LL);
    }
    else
    {
      v11 = 0x666666666666666LL;
    }
    v12 = sub_1E5DCC108E0(40 * v11);
    *(_OWORD *)(v12 + 40 * v7) = *(_OWORD *)a2;
    v13 = v12 + 40 * v7;
    v14 = v12;
    *(_OWORD *)(v13 + 16) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(v13 + 32) = *(_QWORD *)(a2 + 32);
    v15 = a1[1];
    v16 = *a1;
    if ( v4 == v15 )
    {
      v17 = v15 - v16;
    }
    else
    {
      sub_1E5DD16B4D0(v12, v16, v4 - v16);
      v14 = v13 + 40;
      v17 = a1[1] - v4;
      v16 = v4;
    }
    sub_1E5DD16B4D0(v14, v16, v17);
    sub_1E5DCC48FB0(a1, v12, v9, v11);
    return v13;
  }
  else
  {
    *(_OWORD *)v4 = *(_OWORD *)a2;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(v4 + 32) = *(_QWORD *)(a2 + 32);
    result = a1[1];
    a1[1] = result + 40;
  }
  return result;
}

