// RVA 0x13cc00  size 223 B  kind function
// class -
// symbol sub_1E5DCD3CC00  category unclassified
// body is Hex-Rays output, unmodified: 0013cc00.c
// RVA 0x13CC00  EA 0x1E5DCD3CC00  size 223
// name sub_1E5DCD3CC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3CC00(__int64 a1, char *a2)
{
  unsigned int v4; // edi
  char *v5; // rax
  char v6; // cl
  char *v7; // rax

  v4 = 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(a1 + 16) )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 40)) )
        goto LABEL_6;
      if ( !*(_DWORD *)(a1 + 48) )
        return v4;
    }
    if ( *(_QWORD *)(a1 + 192) >= *(_QWORD *)(a1 + 200) )
      return v4;
LABEL_6:
    if ( (unsigned __int8)(*a2 - 48) > 9u )
      return v4;
    v5 = *(char **)(a1 + 192);
    v4 = *a2 + 2 * (5 * v4 - 24);
    if ( (unsigned __int64)v5 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        v7 = *(char **)(a1 + 192);
        v6 = *v7;
        *(_QWORD *)(a1 + 192) = v7 + 1;
      }
      else
      {
        v6 = 0;
      }
    }
    else
    {
      v6 = *v5;
      *(_QWORD *)(a1 + 192) = v5 + 1;
    }
    *a2 = v6;
    if ( (int)v4 > 214748364 || v4 == 214748364 && v6 > 55 )
      return 0;
  }
}

