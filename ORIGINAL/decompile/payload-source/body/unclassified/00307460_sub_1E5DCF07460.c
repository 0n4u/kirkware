// RVA 0x307460  size 560 B  kind function
// class -
// symbol sub_1E5DCF07460  category unclassified
// body is Hex-Rays output, unmodified: 00307460.c
// RVA 0x307460  EA 0x1E5DCF07460  size 560
// name sub_1E5DCF07460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF07460(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rbx
  __int64 v4; // rbx
  char *v5; // rax
  char v6; // cl
  __int64 v7; // rbx
  __int64 v8; // rbx
  char *v9; // rax
  char v10; // cl
  int v11; // ebx
  int v12; // eax

  *(_QWORD *)(a1 + 18136) = 0;
  *(_QWORD *)(a1 + 18144) = 0;
  *(_QWORD *)(a1 + 18232) = 0;
  *(_QWORD *)(a1 + 18240) = 0;
  *(_QWORD *)(a1 + 18328) = 0;
  *(_QWORD *)(a1 + 18336) = 0;
  *(_QWORD *)(a1 + 18424) = 0;
  *(_QWORD *)(a1 + 18432) = 0;
  *(_DWORD *)(a1 + 18536) = 0;
  if ( !(unsigned int)sub_1E5DCF07340(a1, 0) )
    return 0;
  v2 = (unsigned __int8)sub_1E5DCD31C00((__int64 *)a1);
  if ( v2 == 217 )
    goto LABEL_36;
  while ( 2 )
  {
    if ( v2 == 218 )
    {
      if ( !(unsigned int)sub_1E5DCD33020(a1) || !(unsigned int)sub_1E5DCF061D0(a1) )
        return 0;
      if ( *(_BYTE *)(a1 + 18472) != 0xFF )
        goto LABEL_27;
      while ( 1 )
      {
LABEL_7:
        v3 = *(_QWORD *)a1;
        if ( !*(_QWORD *)(*(_QWORD *)a1 + 16LL) )
          goto LABEL_10;
        if ( (*(unsigned int (__fastcall **)(_QWORD))(v3 + 32))(*(_QWORD *)(v3 + 40)) )
          break;
LABEL_11:
        v4 = *(_QWORD *)a1;
        v5 = *(char **)(*(_QWORD *)a1 + 192LL);
        if ( (unsigned __int64)v5 < *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
        {
LABEL_14:
          v6 = *v5;
          *(_QWORD *)(v4 + 192) = v5 + 1;
          if ( v6 == -1 )
          {
            while ( 1 )
            {
              v7 = *(_QWORD *)a1;
              if ( *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
              {
                if ( !(*(unsigned int (__fastcall **)(_QWORD))(v7 + 32))(*(_QWORD *)(v7 + 40)) )
                  goto LABEL_19;
                if ( !*(_DWORD *)(v7 + 48) )
                  goto LABEL_25;
              }
              if ( *(_QWORD *)(v7 + 192) >= *(_QWORD *)(v7 + 200) )
                goto LABEL_25;
LABEL_19:
              v8 = *(_QWORD *)a1;
              v9 = *(char **)(*(_QWORD *)a1 + 192LL);
              if ( (unsigned __int64)v9 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
              {
                if ( !*(_DWORD *)(v8 + 48) )
                  goto LABEL_7;
                sub_1E5DCD2EF60(*(_QWORD *)a1);
                v9 = *(char **)(v8 + 192);
              }
              v10 = *v9;
              *(_QWORD *)(v8 + 192) = v9 + 1;
              if ( !v10 )
                goto LABEL_7;
              if ( v10 != -1 )
                goto LABEL_26;
            }
          }
        }
        else if ( *(_DWORD *)(v4 + 48) )
        {
          sub_1E5DCD2EF60(*(_QWORD *)a1);
          v5 = *(char **)(v4 + 192);
          goto LABEL_14;
        }
      }
      if ( !*(_DWORD *)(v3 + 48) )
        goto LABEL_25;
LABEL_10:
      if ( *(_QWORD *)(v3 + 192) >= *(_QWORD *)(v3 + 200) )
      {
LABEL_25:
        v10 = -1;
LABEL_26:
        *(_BYTE *)(a1 + 18472) = v10;
LABEL_27:
        v2 = (unsigned __int8)sub_1E5DCD31C00((__int64 *)a1);
        if ( (unsigned int)(v2 - 208) <= 7 )
LABEL_34:
          v2 = (unsigned __int8)sub_1E5DCD31C00((__int64 *)a1);
        if ( v2 == 217 )
        {
LABEL_36:
          if ( *(_DWORD *)(a1 + 18480) )
            sub_1E5DCD32500((_DWORD *)a1);
          return 1;
        }
        continue;
      }
      goto LABEL_11;
    }
    break;
  }
  if ( v2 == 220 )
  {
    v11 = sub_1E5DCD2F110(*(_QWORD *)a1);
    v12 = sub_1E5DCD2F110(*(_QWORD *)a1);
    if ( v11 == 4 && v12 == *(_DWORD *)(*(_QWORD *)a1 + 4LL) )
      goto LABEL_34;
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_1E5DCF06A00(a1, v2) )
      goto LABEL_34;
    return 1;
  }
}

