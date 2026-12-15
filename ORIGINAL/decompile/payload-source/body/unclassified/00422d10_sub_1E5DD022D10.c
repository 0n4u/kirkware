// RVA 0x422d10  size 137 B  kind function
// class -
// symbol sub_1E5DD022D10  category unclassified
// body is Hex-Rays output, unmodified: 00422d10.c
// RVA 0x422D10  EA 0x1E5DD022D10  size 137
// name sub_1E5DD022D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD022D10(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rax
  const char *v7; // r8

  result = sub_1E5DD03E590(a1, a2 + 1688, "%s", "PWD");
  v4 = result;
  if ( !(_DWORD)result )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v6 = *(unsigned __int8 *)(v5 + 1958);
    if ( (_BYTE)v6 != 9 )
    {
      if ( v5 )
        v7 = off_1E5DD1B9240[v6];
      else
        v7 = "???";
      sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v7, "PWD");
    }
    *(_BYTE *)(v5 + 1958) = 9;
    return v4;
  }
  return result;
}

