// RVA 0x13bf00  size 186 B  kind function
// class -
// symbol sub_1E5DCD3BF00  category unclassified
// body is Hex-Rays output, unmodified: 0013bf00.c
// RVA 0x13BF00  EA 0x1E5DCD3BF00  size 186
// name sub_1E5DCD3BF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3BF00(__int64 a1, char *a2)
{
  char *v2; // rbx
  unsigned __int8 *v4; // rax
  unsigned __int8 v5; // dl
  unsigned __int8 *v6; // rax

  v2 = a2;
  if ( *a2 )
  {
    while ( 1 )
    {
      v4 = *(unsigned __int8 **)(a1 + 192);
      if ( (unsigned __int64)v4 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          sub_1E5DCD2EF60(a1);
          v6 = *(unsigned __int8 **)(a1 + 192);
          v5 = *v6;
          *(_QWORD *)(a1 + 192) = v6 + 1;
        }
        else
        {
          v5 = 0;
        }
      }
      else
      {
        v5 = *v4;
        *(_QWORD *)(a1 + 192) = v4 + 1;
      }
      if ( v5 != *v2 )
        return 0;
      if ( !*++v2 )
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    return 1;
  }
}

