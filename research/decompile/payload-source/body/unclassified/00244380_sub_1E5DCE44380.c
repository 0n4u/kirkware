// RVA 0x244380  size 82 B  kind function
// class -
// symbol sub_1E5DCE44380  category unclassified
// body is Hex-Rays output, unmodified: 00244380.c
// RVA 0x244380  EA 0x1E5DCE44380  size 82
// name sub_1E5DCE44380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE44380(_QWORD *a1)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&v3 = qword_1E5DD76E8E0;
  if ( !sub_1E5DCE3E940(qword_1E5DD76B7C0 + 1848, &v3) || (_QWORD)v3 == qword_1E5DD76E8D8 )
    return 0;
  *a1 = v3;
  return 1;
}

