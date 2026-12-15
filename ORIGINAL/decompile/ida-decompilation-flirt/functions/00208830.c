// RVA 0x208830  EA 0x1E5DCE08830  size 251
// name sub_1E5DCE08830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE08830(char *Format, va_list ArgList)
{
  __int64 v2; // rbx
  char *v3; // rcx
  __int64 v4; // rax
  char *v6; // rcx
  __int64 v7; // rdx
  char *v8; // rsi
  int v9; // edi
  int v10; // eax

  v2 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  if ( !*(_BYTE *)(*(_QWORD *)(v2 + 16456) + 187LL) )
  {
    if ( *Format != 37 )
      goto LABEL_12;
    if ( *(_WORD *)(Format + 1) == 115 )
    {
      v3 = *(char **)ArgList;
      v4 = -1;
      while ( v3[++v4] != 0 )
        ;
      sub_1E5DCE08010(v3, &v3[v4], 1);
      return;
    }
    if ( Format[1] == 46 && Format[2] == 42 && Format[3] == 115 && !Format[4] )
    {
      v6 = *((char **)ArgList + 1);
      v7 = *(int *)ArgList;
    }
    else
    {
LABEL_12:
      v8 = *(char **)(v2 + 25016);
      v9 = *(_DWORD *)(v2 + 25008);
      v10 = vsnprintf_0(v8, v9, Format, ArgList);
      LODWORD(v7) = v10;
      if ( v8 )
      {
        if ( v10 == -1 || v10 >= v9 )
          LODWORD(v7) = v9 - 1;
        v8[(int)v7] = 0;
      }
      v6 = *(char **)(v2 + 25016);
      v7 = (int)v7;
    }
    sub_1E5DCE08010(v6, &v6[v7], 1);
  }
}

