// RVA 0x4243a0  size 160 B  kind function
// class -
// symbol sub_1E5DD0243A0  category unclassified
// body is Hex-Rays output, unmodified: 004243a0.c
// RVA 0x4243A0  EA 0x1E5DD0243A0  size 160
// name sub_1E5DD0243A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0243A0(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __int64 result; // rax
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rax
  const char *v9; // r8

  v2 = byte_1E5DD243C45;
  if ( *(_QWORD *)(a2 + 480) )
    v2 = *(_BYTE **)(a2 + 480);
  result = sub_1E5DD03E590(a1, a2 + 1688, "USER %s", v2);
  v6 = result;
  if ( !(_DWORD)result )
  {
    *(_BYTE *)(a2 + 1962) = 0;
    v7 = *(_QWORD *)(a1 + 24);
    v8 = *(unsigned __int8 *)(v7 + 1958);
    if ( (_BYTE)v8 != 3 )
    {
      if ( v7 )
        v9 = off_1E5DD1B9240[v8];
      else
        v9 = "???";
      sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v9, "USER");
    }
    *(_BYTE *)(v7 + 1958) = 3;
    return v6;
  }
  return result;
}

