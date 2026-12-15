// RVA 0x422be0  size 290 B  kind function
// class -
// symbol sub_1E5DD022BE0  category unclassified
// body is Hex-Rays output, unmodified: 00422be0.c
// RVA 0x422BE0  EA 0x1E5DD022BE0  size 290
// name sub_1E5DD022BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD022BE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  const char *v6; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  const char *v10; // r9
  unsigned int v11; // eax
  const char *v12; // r8
  unsigned int v13; // edi

  v4 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL) )
  {
    v5 = *(unsigned __int8 *)(v4 + 1958);
    if ( (_BYTE)v5 != 13 )
    {
      if ( v4 )
        v6 = off_1E5DD1B9240[v5];
      else
        v6 = "???";
      sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v6, "RETR_PREQUOTE");
    }
    LOBYTE(a3) = 13;
    *(_BYTE *)(v4 + 1958) = 13;
    LOBYTE(a2) = 1;
    return sub_1E5DD022DA0(a1, a2, a3);
  }
  else if ( *(_BYTE *)(a1 + 2633) )
  {
    return sub_1E5DD023A40(a1, 0);
  }
  else if ( *(_BYTE *)(a1 + 2636) )
  {
    v8 = *(_QWORD *)(v4 + 1872);
    v9 = v4 + 1688;
    if ( v8 )
    {
      v12 = "PRET STOR %s";
      if ( !*(_BYTE *)(a1 + 4969) )
        v12 = "PRET RETR %s";
      v11 = sub_1E5DD03E590(a1, v9, v12, v8);
    }
    else
    {
      v10 = *(const char **)(a1 + 2016);
      if ( !v10 )
      {
        v10 = "LIST";
        if ( *(_BYTE *)(a1 + 4965) )
          v10 = "NLST";
      }
      v11 = sub_1E5DD03E590(a1, v9, "PRET %s", v10);
    }
    v13 = v11;
    if ( !v11 )
      sub_1E5DD0211D0(a1, 0x1Du);
    return v13;
  }
  else
  {
    return sub_1E5DD023960(a1, *(_QWORD *)(a1 + 24));
  }
}

