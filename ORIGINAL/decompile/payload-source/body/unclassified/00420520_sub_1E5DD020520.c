// RVA 0x420520  size 265 B  kind function
// class -
// symbol sub_1E5DD020520  category unclassified
// body is Hex-Rays output, unmodified: 00420520.c
// RVA 0x420520  EA 0x1E5DD020520  size 265
// name sub_1E5DD020520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD020520(__int64 a1, bool *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  const char *v8; // r8
  __int64 v9; // rbx

  v2 = *(_QWORD *)(a1 + 24);
  *a2 = 0;
  sub_1E5DD004D60(v2, 0);
  *(_QWORD *)(v2 + 1744) = 120000;
  *(_QWORD *)(v2 + 1832) = sub_1E5DD0245B0;
  *(_QWORD *)(v2 + 1840) = sub_1E5DD0214A0;
  if ( (unsigned __int8)sub_1E5DD002DB0(v2, 0) )
  {
    result = sub_1E5DD0025D0(a1, 0, 1u, a2);
    if ( (_DWORD)result )
      return result;
    *(_BYTE *)(v2 + 970) = 1;
  }
  sub_1E5DD03E280(v2 + 1688);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = *(unsigned __int8 *)(v6 + 1958);
  if ( (_BYTE)v7 != 1 )
  {
    if ( v6 )
      v8 = off_1E5DD1B9240[v7];
    else
      v8 = "???";
    sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v8, "WAIT220");
  }
  *(_BYTE *)(v6 + 1958) = 1;
  v9 = *(_QWORD *)(a1 + 24);
  result = sub_1E5DD03E790(a1, v9 + 1688, 0, 0);
  *a2 = *(_BYTE *)(v9 + 1958) == 0;
  return result;
}

