// RVA 0x423960  size 220 B  kind function
// class -
// symbol sub_1E5DD023960  category unclassified
// body is Hex-Rays output, unmodified: 00423960.c
// RVA 0x423960  EA 0x1E5DD023960  size 220
// name sub_1E5DD023960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD023960(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v3; // rbp
  BOOL v5; // edi
  __int64 result; // rax
  unsigned int v7; // esi
  __int64 v8; // rdi
  __int64 v9; // rax
  const char *v10; // r8

  v2 = *(_BYTE *)(a2 + 967);
  v3 = a2 + 1688;
  if ( !v2 && *(_BYTE *)(a2 + 963) )
  {
    *(_BYTE *)(a2 + 967) = 1;
    v2 = 1;
  }
  v5 = v2 == 0;
  result = sub_1E5DD03E590(a1, a2 + 1688, "%s", &aEpsv[5 * (v2 == 0)]);
  v7 = result;
  if ( !(_DWORD)result )
  {
    *(_DWORD *)(v3 + 256) = v5;
    v8 = *(_QWORD *)(a1 + 24);
    v9 = *(unsigned __int8 *)(v8 + 1958);
    if ( (_BYTE)v9 != 30 )
    {
      if ( v8 )
        v10 = off_1E5DD1B9240[v9];
      else
        v10 = "???";
      sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v10, "PASV");
    }
    *(_BYTE *)(v8 + 1958) = 30;
    sub_1E5DCFE9190(a1, "Connect data stream passively");
    return v7;
  }
  return result;
}

