// RVA 0x421500  size 261 B  kind function
// class -
// symbol sub_1E5DD021500  category unclassified
// body is Hex-Rays output, unmodified: 00421500.c
// RVA 0x421500  EA 0x1E5DD021500  size 261
// name sub_1E5DD021500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD021500(__int64 a1, __int64 a2)
{
  unsigned int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rcx
  const char *v8; // r8

  if ( !*(_BYTE *)(a2 + 963) || *(_BYTE *)(a2 + 955) || *(_BYTE *)(a2 + 953) )
  {
    sub_1E5DCFE9190(a1, "Failed EPSV attempt. Disabling EPSV");
    *(_BYTE *)(a2 + 967) = 0;
    sub_1E5DD002590(a1, 1u);
    sub_1E5DD002180(a1, a2, 1);
    *(_BYTE *)(a1 + 4955) = 0;
    v5 = sub_1E5DD03E590(a1, a2 + 1688, "%s", "PASV");
    if ( !v5 )
    {
      ++*(_DWORD *)(a2 + 1944);
      v6 = *(_QWORD *)(a1 + 24);
      v7 = *(unsigned __int8 *)(v6 + 1958);
      if ( (_BYTE)v7 != 30 )
      {
        if ( v6 )
          v8 = off_1E5DD1B9240[v7];
        else
          v8 = "???";
        sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v8, "PASV");
      }
      *(_BYTE *)(v6 + 1958) = 30;
    }
    return v5;
  }
  else
  {
    sub_1E5DCFE90A0(a1, "Failed EPSV attempt, exiting");
    return 8;
  }
}

