// RVA 0x422250  size 157 B  kind function
// class -
// symbol sub_1E5DD022250  category unclassified
// body is Hex-Rays output, unmodified: 00422250.c
// RVA 0x422250  EA 0x1E5DD022250  size 157
// name sub_1E5DD022250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD022250(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rax
  const char *v7; // r8

  v1 = *(_QWORD *)(a1 + 24);
  if ( !*(_BYTE *)(v1 + 970) )
    return sub_1E5DD022D10();
  result = sub_1E5DD03E590(a1, v1 + 1688, "PBSZ %d", 0);
  v4 = result;
  if ( !(_DWORD)result )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v6 = *(unsigned __int8 *)(v5 + 1958);
    if ( (_BYTE)v6 != 6 )
    {
      if ( v5 )
        v7 = off_1E5DD1B9240[v6];
      else
        v7 = "???";
      sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v7, "PBSZ");
    }
    *(_BYTE *)(v5 + 1958) = 6;
    return v4;
  }
  return result;
}

