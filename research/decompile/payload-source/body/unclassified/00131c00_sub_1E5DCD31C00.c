// RVA 0x131c00  size 197 B  kind function
// class -
// symbol sub_1E5DCD31C00  category unclassified
// body is Hex-Rays output, unmodified: 00131c00.c
// RVA 0x131C00  EA 0x1E5DCD31C00  size 197
// name sub_1E5DCD31C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD31C00(__int64 *a1)
{
  char result; // al
  __int64 v3; // rbx
  char *v4; // rax
  char v5; // cl
  __int64 v6; // rbx
  char *v7; // rax
  char v8; // cl

  result = *((_BYTE *)a1 + 18472);
  if ( result != -1 )
  {
    *((_BYTE *)a1 + 18472) = -1;
    return result;
  }
  v3 = *a1;
  v4 = *(char **)(*a1 + 192);
  if ( (unsigned __int64)v4 >= *(_QWORD *)(*a1 + 200) )
  {
    if ( !*(_DWORD *)(v3 + 48) )
      return -1;
    sub_1E5DCD2EF60(*a1);
    v4 = *(char **)(v3 + 192);
  }
  v5 = *v4;
  *(_QWORD *)(v3 + 192) = v4 + 1;
  if ( v5 == -1 )
  {
    while ( 1 )
    {
      v6 = *a1;
      v7 = *(char **)(*a1 + 192);
      if ( (unsigned __int64)v7 >= *(_QWORD *)(*a1 + 200) )
      {
        if ( !*(_DWORD *)(v6 + 48) )
          return 0;
        sub_1E5DCD2EF60(*a1);
        v7 = *(char **)(v6 + 192);
      }
      v8 = *v7;
      *(_QWORD *)(v6 + 192) = v7 + 1;
      if ( v8 != -1 )
        return v8;
    }
  }
  return -1;
}

