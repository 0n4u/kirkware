// RVA 0x280d20  size 100 B  kind function
// class -
// symbol sub_1E5DCE80D20  category unclassified
// body is Hex-Rays output, unmodified: 00280d20.c
// RVA 0x280D20  EA 0x1E5DCE80D20  size 100
// name sub_1E5DCE80D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE80D20(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v3 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
    return sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), a1, &v5);
  result = sub_1E5DCC0F400(*((__int64 *)&xmmword_1E5DD76E490 + 1), a1);
  *(_DWORD *)(v3 + 32) = a2;
  *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
  return result;
}

