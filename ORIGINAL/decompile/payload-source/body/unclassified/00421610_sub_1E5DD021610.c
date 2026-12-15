// RVA 0x421610  size 221 B  kind function
// class -
// symbol sub_1E5DD021610  category unclassified
// body is Hex-Rays output, unmodified: 00421610.c
// RVA 0x421610  EA 0x1E5DD021610  size 221
// name sub_1E5DD021610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD021610(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  unsigned __int8 v5; // si
  __int64 v6; // r14
  __int64 v8; // rsi
  __int64 v9; // rax
  const char *v10; // r8
  unsigned int v12; // ebp

  v5 = 73;
  v6 = a2 + 1688;
  if ( a3 )
    v5 = 65;
  if ( *(_BYTE *)(a2 + 1904) == v5 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    v9 = *(unsigned __int8 *)(v8 + 1958);
    if ( (_BYTE)v9 != a4 )
    {
      if ( v8 )
        v10 = off_1E5DD1B9240[v9];
      else
        v10 = "???";
      sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v10, off_1E5DD1B9240[a4]);
    }
    *(_BYTE *)(v8 + 1958) = a4;
    return sub_1E5DD023540(a1, 200, a4);
  }
  else
  {
    v12 = sub_1E5DD03E590(a1, a2 + 1688, "TYPE %c", v5);
    if ( !v12 )
    {
      sub_1E5DD0211D0(a1, a4);
      *(_BYTE *)(v6 + 216) = v5;
    }
    return v12;
  }
}

