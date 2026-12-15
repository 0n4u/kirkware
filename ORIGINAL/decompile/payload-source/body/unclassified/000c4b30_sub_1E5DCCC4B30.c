// RVA 0xc4b30  size 187 B  kind function
// class -
// symbol sub_1E5DCCC4B30  category unclassified
// body is Hex-Rays output, unmodified: 000c4b30.c
// RVA 0xC4B30  EA 0x1E5DCCC4B30  size 187
// name sub_1E5DCCC4B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC4B30(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v4; // [rsp+20h] [rbp-58h]
  _QWORD *v5; // [rsp+38h] [rbp-40h]
  _BYTE v6[48]; // [rsp+48h] [rbp-30h] BYREF

  if ( sub_1E5DCC13060(qword_1E5DD3EA8A8)
    && (v4 = sub_1E5DCC13060(qword_1E5DD3EA8A8), (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4)) )
  {
    v1 = sub_1E5DCC13060(qword_1E5DD3EA8A8);
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    v5 = (_QWORD *)sub_1E5DCC0CA20((__int64)v6, v2);
    sub_1E5DCC55850(a1, v5);
    return 1;
  }
  else
  {
    qword_1E5DD3EA598(a1, 0);
    return 1;
  }
}

