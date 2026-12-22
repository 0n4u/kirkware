// RVA 0x13a3b0  size 154 B  kind function
// class -
// symbol sub_1E5DCD3A3B0  category unclassified
// body is Hex-Rays output, unmodified: 0013a3b0.c
// RVA 0x13A3B0  EA 0x1E5DCD3A3B0  size 154
// name sub_1E5DCD3A3B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3A3B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  char v6; // cl
  char *v7; // rax

  v4 = 0;
  while ( 1 )
  {
    v5 = *(char **)(a1 + 192);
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
    if ( v6 != *(_BYTE *)(v4 + a2) )
      break;
    if ( ++v4 >= 4 )
      return 1;
  }
  return 0;
}

