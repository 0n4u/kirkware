// RVA 0x13a450  size 200 B  kind function
// class -
// symbol sub_1E5DCD3A450  category unclassified
// body is Hex-Rays output, unmodified: 0013a450.c
// RVA 0x13A450  EA 0x1E5DCD3A450  size 200
// name sub_1E5DCD3A450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3A450(__int64 a1, int a2, __int64 a3)
{
  int v6; // ebp
  __int64 v7; // rsi
  char *v8; // rax
  char **v9; // rdi
  char v10; // cl

  v6 = 128;
  v7 = 0;
  while ( (v6 & a2) == 0 )
  {
LABEL_10:
    ++v7;
    v6 >>= 1;
    if ( v7 >= 4 )
      return a3;
  }
  if ( *(_QWORD *)(a1 + 16) )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 40)) )
    {
      v9 = (char **)(a1 + 192);
      v8 = *(char **)(a1 + 192);
      if ( (unsigned __int64)v8 >= *(_QWORD *)(a1 + 200) )
      {
        if ( !*(_DWORD *)(a1 + 48) )
        {
          v10 = 0;
          goto LABEL_9;
        }
        sub_1E5DCD2EF60(a1);
        v8 = *v9;
      }
LABEL_8:
      v10 = *v8;
      *v9 = v8 + 1;
LABEL_9:
      *(_BYTE *)(v7 + a3) = v10;
      goto LABEL_10;
    }
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
  }
  if ( *(_QWORD *)(a1 + 192) < *(_QWORD *)(a1 + 200) )
  {
    v8 = *(char **)(a1 + 192);
    v9 = (char **)(a1 + 192);
    goto LABEL_8;
  }
  return 0;
}

