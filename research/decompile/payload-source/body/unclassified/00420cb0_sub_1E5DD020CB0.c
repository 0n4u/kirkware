// RVA 0x420cb0  size 390 B  kind function
// class -
// symbol sub_1E5DD020CB0  category unclassified
// body is Hex-Rays output, unmodified: 00420cb0.c
// RVA 0x420CB0  EA 0x1E5DD020CB0  size 390
// name sub_1E5DD020CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD020CB0(__int64 a1, __int64 a2)
{
  __int64 *v4; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _BYTE *v11; // rax
  char v12; // al
  const char *v13; // r8

  v4 = (__int64 *)off_1E5DD2F6DB8(1);
  if ( !v4 )
    return 27;
  v6 = *(_QWORD *)(a1 + 2064);
  if ( v6 )
  {
    v7 = off_1E5DD2F6DB0(v6);
    *(_QWORD *)(a2 + 1848) = v7;
    if ( !v7 )
      goto LABEL_8;
  }
  v8 = *(_QWORD *)(a1 + 2072);
  if ( v8 )
  {
    v9 = off_1E5DD2F6DB0(v8);
    *(_QWORD *)(a2 + 1856) = v9;
    if ( !v9 )
    {
      off_1E5DD2F6DA0(*(LPVOID *)(a2 + 1848));
      *(_QWORD *)(a2 + 1848) = 0;
LABEL_8:
      off_1E5DD2F6DA0(v4);
      return 27;
    }
  }
  v10 = *(_QWORD *)(a1 + 4528) + 1LL;
  *(_QWORD *)(a1 + 456) = v4;
  *v4 = v10;
  v11 = (_BYTE *)sub_1E5DD0BDE40(v10, ";type=");
  if ( v11 || (v11 = (_BYTE *)sub_1E5DD0BDE40(*(_QWORD *)(a2 + 88), ";type=")) != nullptr )
  {
    *v11 = 0;
    v12 = sub_1E5DCFE8280(v11[6]);
    if ( v12 == 65 )
    {
      *(_BYTE *)(a1 + 4964) = 1;
    }
    else if ( v12 == 68 )
    {
      *(_BYTE *)(a1 + 4965) = 1;
    }
    else
    {
      *(_BYTE *)(a1 + 4964) = 0;
    }
  }
  *((_DWORD *)v4 + 4) = 0;
  v4[3] = 0;
  *(_QWORD *)(a2 + 1928) = -1;
  *(_BYTE *)(a2 + 1960) = *(_BYTE *)(a1 + 2612);
  *(_BYTE *)(a2 + 1961) = *(_BYTE *)(a1 + 1758);
  if ( a2 )
    v13 = off_1E5DD1B9240[*(unsigned __int8 *)(a2 + 1958)];
  else
    v13 = "???";
  sub_1E5DCFE9350(a1, (__int64)"[%s] setup connection -> %d", v13, 0);
  return 0;
}

