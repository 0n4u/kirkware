// RVA 0x135cb0  size 154 B  kind function
// class -
// symbol sub_1E5DCD35CB0  category unclassified
// body is Hex-Rays output, unmodified: 00135cb0.c
// RVA 0x135CB0  EA 0x1E5DCD35CB0  size 154
// name sub_1E5DCD35CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD35CB0(__int64 a1)
{
  __int64 v2; // rdi
  char *v3; // rax
  char v4; // cl
  char *v5; // rax

  v2 = 0;
  while ( 1 )
  {
    v3 = *(char **)(a1 + 192);
    if ( (unsigned __int64)v3 >= *(_QWORD *)(a1 + 200) )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        v5 = *(char **)(a1 + 192);
        v4 = *v5;
        *(_QWORD *)(a1 + 192) = v5 + 1;
      }
      else
      {
        v4 = 0;
      }
    }
    else
    {
      v4 = *v3;
      *(_QWORD *)(a1 + 192) = v3 + 1;
    }
    if ( v4 != byte_1E5DD26A4C8[v2] )
      break;
    if ( ++v2 >= 8 )
      return 1;
  }
  return 0;
}

