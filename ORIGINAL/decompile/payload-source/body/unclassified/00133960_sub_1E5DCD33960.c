// RVA 0x133960  size 282 B  kind function
// class -
// symbol sub_1E5DCD33960  category unclassified
// body is Hex-Rays output, unmodified: 00133960.c
// RVA 0x133960  EA 0x1E5DCD33960  size 282
// name sub_1E5DCD33960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD33960(__int64 a1, int a2)
{
  unsigned int v2; // esi
  int v5; // edx
  __int64 v6; // rbx

  v2 = 0;
  *(_DWORD *)(a1 + 18508) = -1;
  *(_DWORD *)(a1 + 18504) = 0;
  *(_BYTE *)(a1 + 18472) = -1;
  if ( sub_1E5DCD31C00((__int64 *)a1) != -40 )
    return 0;
  if ( a2 == 1 )
    return 1;
  v5 = (unsigned __int8)sub_1E5DCD31C00((__int64 *)a1);
  if ( v5 != 192 )
  {
    while ( (unsigned int)(v5 - 193) > 1 )
    {
      if ( !(unsigned int)sub_1E5DCD326E0(a1, v5) )
        return 0;
      v5 = (unsigned __int8)sub_1E5DCD31C00((__int64 *)a1);
      if ( v5 == 255 )
      {
        while ( 1 )
        {
          v6 = *(_QWORD *)a1;
          if ( !*(_QWORD *)(*(_QWORD *)a1 + 16LL) )
            goto LABEL_10;
          if ( (*(unsigned int (__fastcall **)(_QWORD))(v6 + 32))(*(_QWORD *)(v6 + 40)) )
            break;
LABEL_11:
          v5 = (unsigned __int8)sub_1E5DCD31C00((__int64 *)a1);
          if ( v5 != 255 )
            goto LABEL_12;
        }
        if ( !*(_DWORD *)(v6 + 48) )
          return 0;
LABEL_10:
        if ( *(_QWORD *)(v6 + 192) >= *(_QWORD *)(v6 + 200) )
          return 0;
        goto LABEL_11;
      }
LABEL_12:
      if ( v5 == 192 )
        break;
    }
  }
  *(_DWORD *)(a1 + 18480) = v5 == 194;
  LOBYTE(v2) = (unsigned int)sub_1E5DCD333E0(a1, a2) != 0;
  return v2;
}

