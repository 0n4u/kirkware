// RVA 0x51cc70  size 395 B  kind function
// class -
// symbol sub_1E5DD11CC70  category unclassified
// body is Hex-Rays output, unmodified: 0051cc70.c
// RVA 0x51CC70  EA 0x1E5DD11CC70  size 395
// name sub_1E5DD11CC70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11CC70(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // r8
  int v12; // esi
  _BYTE v13[40]; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  sub_1E5DD108220((__int64)v13);
  if ( (unsigned int)sub_1E5DD105390(a1 + 16, 0)
    && (unsigned int)sub_1E5DD105390(a1 + 64, 0)
    && (unsigned int)sub_1E5DD105390(a1 + 80, 0)
    && (unsigned int)sub_1E5DD105390(a1 + 48, 0) )
  {
    sub_1E5DD105390(a1 + 32, 0);
  }
  v7 = sub_1E5DD1054C0((__int64)v13, a1 + 32);
  if ( v7 )
    goto LABEL_20;
  v8 = sub_1E5DD130100(a3, a2, v13);
  v7 = v8;
  if ( v8 < 0 )
    goto LABEL_20;
  v6 = v8;
  if ( (unsigned int)sub_1E5DD105390(a1 + 16, 0)
    && (unsigned int)sub_1E5DD105390(a1 + 64, 0)
    && (unsigned int)sub_1E5DD105390(a1 + 80, 0)
    && (unsigned int)sub_1E5DD105390(a1 + 48, 0) )
  {
    sub_1E5DD105390(a1 + 32, 0);
  }
  v7 = sub_1E5DD1054C0((__int64)v13, a1 + 16);
  if ( v7 || (v9 = sub_1E5DD130100(a3, a2, v13), v7 = v9, v9 < 0) )
  {
LABEL_20:
    sub_1E5DD107710((__int64)v13);
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  else
  {
    v6 += v9;
    sub_1E5DD107710((__int64)v13);
  }
  result = sub_1E5DD12FFB0(a3, a2, v6);
  if ( (int)result >= 0 )
  {
    LOBYTE(v11) = 48;
    v12 = result + v6;
    result = sub_1E5DD1301B0(a3, a2, v11);
    if ( (int)result >= 0 )
      return (unsigned int)(v12 + result);
  }
  return result;
}

