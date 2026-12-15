// RVA 0x51C740  EA 0x1E5DD11C740  size 1324
// name sub_1E5DD11C740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11C740(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 result; // rax
  __int64 v20; // rsi
  __int64 v21; // r8
  int v22; // esi
  _QWORD v23[2]; // [rsp+20h] [rbp-10h] BYREF

  v6 = 0;
  sub_1E5DD108220((__int64)v23);
  if ( !(unsigned int)sub_1E5DD105390((__int64)(a1 + 2), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 8), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 10), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 6), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 4), 0) )
  {
    goto LABEL_66;
  }
  v7 = sub_1E5DD1054C0(v23, a1 + 16);
  if ( v7 )
  {
    v8 = v7 - 16512;
    if ( v7 != 16512 )
      goto LABEL_61;
  }
  v9 = sub_1E5DD130100(a3, a2, v23);
  v8 = v9;
  if ( v9 < 0 )
    goto LABEL_61;
  v6 = v9;
  if ( !(unsigned int)sub_1E5DD105390((__int64)(a1 + 2), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 8), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 10), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 6), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 4), 0) )
  {
    goto LABEL_66;
  }
  v10 = sub_1E5DD1054C0(v23, a1 + 14);
  if ( v10 )
  {
    v8 = v10 - 16512;
    if ( v10 != 16512 )
      goto LABEL_61;
  }
  v11 = sub_1E5DD130100(a3, a2, v23);
  v8 = v11;
  if ( v11 < 0 )
    goto LABEL_61;
  v6 += v11;
  if ( !(unsigned int)sub_1E5DD105390((__int64)(a1 + 2), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 8), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 10), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 6), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 4), 0) )
  {
    goto LABEL_66;
  }
  v12 = sub_1E5DD1054C0(v23, a1 + 12);
  if ( v12 )
  {
    v8 = v12 - 16512;
    if ( v12 != 16512 )
      goto LABEL_61;
  }
  v13 = sub_1E5DD130100(a3, a2, v23);
  v8 = v13;
  if ( v13 < 0 )
    goto LABEL_61;
  v6 += v13;
  if ( !(unsigned int)sub_1E5DD105390((__int64)(a1 + 2), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 8), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 10), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 6), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 4), 0) )
  {
    goto LABEL_66;
  }
  v8 = sub_1E5DD1054C0(v23, a1 + 10);
  if ( v8 )
    goto LABEL_61;
  v14 = sub_1E5DD130100(a3, a2, v23);
  v8 = v14;
  if ( v14 < 0 )
    goto LABEL_61;
  v6 += v14;
  if ( !(unsigned int)sub_1E5DD105390((__int64)(a1 + 2), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 8), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 10), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 6), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 4), 0) )
  {
    goto LABEL_66;
  }
  v8 = sub_1E5DD1054C0(v23, a1 + 8);
  if ( v8 )
    goto LABEL_61;
  v15 = sub_1E5DD130100(a3, a2, v23);
  v8 = v15;
  if ( v15 < 0 )
    goto LABEL_61;
  v6 += v15;
  if ( !(unsigned int)sub_1E5DD105390((__int64)(a1 + 2), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 8), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 10), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 6), 0)
    || !(unsigned int)sub_1E5DD105390((__int64)(a1 + 4), 0) )
  {
LABEL_66:
    v8 = -16512;
    sub_1E5DD107710((__int64)v23);
    return (unsigned int)v8;
  }
  v8 = sub_1E5DD1054C0(v23, a1 + 6);
  if ( v8 )
    goto LABEL_61;
  v16 = sub_1E5DD130100(a3, a2, v23);
  v8 = v16;
  if ( v16 < 0 )
    goto LABEL_61;
  v6 += v16;
  if ( (unsigned int)sub_1E5DD105390((__int64)(a1 + 2), 0)
    && (unsigned int)sub_1E5DD105390((__int64)(a1 + 8), 0)
    && (unsigned int)sub_1E5DD105390((__int64)(a1 + 10), 0)
    && (unsigned int)sub_1E5DD105390((__int64)(a1 + 6), 0) )
  {
    sub_1E5DD105390((__int64)(a1 + 4), 0);
  }
  v8 = sub_1E5DD1054C0(v23, a1 + 4);
  if ( v8 )
    goto LABEL_61;
  v17 = sub_1E5DD130100(a3, a2, v23);
  v8 = v17;
  if ( v17 < 0 )
    goto LABEL_61;
  v6 += v17;
  if ( (unsigned int)sub_1E5DD105390((__int64)(a1 + 2), 0)
    && (unsigned int)sub_1E5DD105390((__int64)(a1 + 8), 0)
    && (unsigned int)sub_1E5DD105390((__int64)(a1 + 10), 0)
    && (unsigned int)sub_1E5DD105390((__int64)(a1 + 6), 0) )
  {
    sub_1E5DD105390((__int64)(a1 + 4), 0);
  }
  v8 = sub_1E5DD1054C0(v23, a1 + 2);
  if ( v8 || (v18 = sub_1E5DD130100(a3, a2, v23), v8 = v18, v18 < 0) )
  {
LABEL_61:
    sub_1E5DD107710((__int64)v23);
    if ( v8 >= 0 )
      goto LABEL_62;
    return (unsigned int)v8;
  }
  v6 += v18;
  sub_1E5DD107710((__int64)v23);
LABEL_62:
  result = sub_1E5DD12FF40(a3, a2, 0);
  if ( (int)result >= 0 )
  {
    v20 = (int)result + v6;
    result = sub_1E5DD12FFB0(a3, a2, v20);
    if ( (int)result >= 0 )
    {
      LOBYTE(v21) = 48;
      v22 = result + v20;
      result = sub_1E5DD1301B0(a3, a2, v21);
      if ( (int)result >= 0 )
        return (unsigned int)(v22 + result);
    }
  }
  return result;
}

