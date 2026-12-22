// RVA 0x423700  size 605 B  kind function
// class -
// symbol sub_1E5DD023700  category unclassified
// body is Hex-Rays output, unmodified: 00423700.c
// RVA 0x423700  EA 0x1E5DD023700  size 605
// name sub_1E5DD023700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD023700(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v4; // r15
  __int64 v5; // rbp
  char v6; // r14
  int v7; // edi
  __int64 v8; // rsi
  unsigned int v10; // edi
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  const char *v16; // r8
  unsigned int v17; // esi
  __int64 v18; // rdi
  __int64 v19; // rcx
  const char *v20; // r8
  _BYTE v21[4096]; // [rsp+20h] [rbp-1028h] BYREF

  v2 = *(_QWORD *)(a1 + 4392);
  v4 = *(_QWORD *)(a1 + 456);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = *(_BYTE *)(a1 + 2631);
  if ( !v2 )
    goto LABEL_22;
  if ( a2 )
  {
    if ( v2 > 0 )
      goto LABEL_4;
LABEL_22:
    v16 = "STOR %s";
    if ( v6 )
      v16 = "APPE %s";
    v17 = sub_1E5DD03E590(a1, v5 + 1688, v16, *(_QWORD *)(v5 + 1872));
    if ( !v17 )
    {
      v18 = *(_QWORD *)(a1 + 24);
      v19 = *(unsigned __int8 *)(v18 + 1958);
      if ( (_BYTE)v19 != 33 )
      {
        if ( v18 )
          v20 = off_1E5DD1B9240[v19];
        else
          v20 = "???";
        sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v20, "STOR");
      }
      *(_BYTE *)(v18 + 1958) = 33;
    }
    return v17;
  }
  if ( v2 < 0 )
  {
    v10 = sub_1E5DD03E590(a1, v5 + 1688, "SIZE %s", *(const char **)(v5 + 1872));
    if ( !v10 )
      sub_1E5DD0211D0(a1, 0x19u);
    return v10;
  }
LABEL_4:
  v6 = 1;
  if ( !*(_QWORD *)(a1 + 568)
    || (sub_1E5DCFFA720(a1, 1),
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 568))(
               *(_QWORD *)(a1 + 712),
               *(_QWORD *)(a1 + 4392),
               0),
        sub_1E5DCFFA720(a1, 0),
        !v7) )
  {
LABEL_18:
    v14 = *(_QWORD *)(a1 + 4448);
    if ( v14 > 0 )
    {
      v15 = v14 - *(_QWORD *)(a1 + 4392);
      *(_QWORD *)(a1 + 4448) = v15;
      if ( v15 <= 0 )
      {
        sub_1E5DCFE9190(a1, "File already completely uploaded");
        sub_1E5DD0337A0(a1);
        *(_DWORD *)(v4 + 16) = 2;
        sub_1E5DD0211D0(a1, 0);
        return 0;
      }
    }
    goto LABEL_22;
  }
  v8 = 0;
  if ( v7 == 2 )
  {
    while ( 1 )
    {
      v11 = *(_QWORD *)(a1 + 4392) - v8;
      v12 = v11 <= 4096 ? ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v11) : 4096LL;
      v13 = (*(__int64 (__fastcall **)(_BYTE *, __int64, unsigned __int64, _QWORD))(a1 + 4456))(
              v21,
              1,
              v12,
              *(_QWORD *)(a1 + 4464));
      v8 += v13;
      if ( !v13 || v13 > v12 )
        break;
      if ( v8 >= *(_QWORD *)(a1 + 4392) )
        goto LABEL_18;
    }
    sub_1E5DCFE90A0(a1, "Failed to read data");
    return 31;
  }
  else
  {
    sub_1E5DCFE90A0(a1, "Could not seek stream");
    return 31;
  }
}

