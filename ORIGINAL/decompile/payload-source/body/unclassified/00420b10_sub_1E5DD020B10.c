// RVA 0x420b10  size 147 B  kind function
// class -
// symbol sub_1E5DD020B10  category unclassified
// body is Hex-Rays output, unmodified: 00420b10.c
// RVA 0x420B10  EA 0x1E5DD020B10  size 147
// name sub_1E5DD020B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD020B10(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  const char *v7; // r8

  if ( a1 && (v6 = *(_QWORD *)(a1 + 24)) != 0 )
    v7 = off_1E5DD1B9240[*(unsigned __int8 *)(v6 + 1958)];
  else
    v7 = "???";
  sub_1E5DCFE9350(a1, (__int64)"[%s] ftp_domore_getsock()", v7);
  if ( *(_BYTE *)(a2 + 1958) )
    return sub_1E5DD03E250(a1, a2 + 1688);
  *a3 = *(_QWORD *)(a2 + 568);
  return 1;
}

