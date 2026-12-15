// RVA 0x4ecb1c  size 579 B  kind function
// class -
// symbol sub_1E5DD0ECB1C  category crt-stl
// body is Hex-Rays output, unmodified: 004ecb1c.c
// RVA 0x4ECB1C  EA 0x1E5DD0ECB1C  size 579
// name sub_1E5DD0ECB1C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ECB1C(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  int *v6; // rdi
  LCID v7; // ebx
  __int64 v8; // rbp
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // ecx
  _WORD *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  WCHAR LCData[120]; // [rsp+20h] [rbp-118h] BYREF

  v3 = sub_1E5DD0DE8B8(a1, a2) + 152;
  v6 = *(int **)(sub_1E5DD0DE8B8(v5, v4) + 928);
  v7 = sub_1E5DD0ECE68(a1);
  if ( !GetLocaleInfoW(v7, *(_DWORD *)(v3 + 28) != 0 ? 7 : 4098, LCData, 120) )
    goto LABEL_37;
  v8 = -1;
  if ( !(unsigned int)sub_1E5DD0E6C50(*(_QWORD *)(v3 + 8), (__int64)LCData) )
  {
    if ( !GetLocaleInfoW(v7, *(_DWORD *)(v3 + 24) != 0 ? 3 : 4097, LCData, 120) )
      goto LABEL_37;
    v9 = sub_1E5DD0E6C50(*(_QWORD *)v3, (__int64)LCData);
    v10 = *v6;
    if ( v9 )
    {
      if ( (v10 & 2) == 0 )
      {
        if ( !*(_DWORD *)(v3 + 20) || (unsigned int)sub_1E5DD0E9F10(*(_QWORD *)v3, (__int64)LCData, *(int *)(v3 + 20)) )
        {
          if ( (*(_BYTE *)v6 & 1) == 0 )
          {
            v12 = 0;
            v13 = &unk_1E5DD1FB798;
            while ( (_WORD)v7 != *v13 )
            {
              ++v12;
              ++v13;
              if ( v12 >= 0xA )
              {
                *v6 |= 1u;
                goto LABEL_18;
              }
            }
          }
        }
        else
        {
          *v6 |= 2u;
          v11 = -1;
          v6[2] = v7;
          do
            ++v11;
          while ( *(_WORD *)(*(_QWORD *)v3 + 2 * v11) );
          if ( (_DWORD)v11 == *(_DWORD *)(v3 + 20) )
            v6[1] = v7;
        }
      }
    }
    else
    {
      v6[1] = v7;
      *v6 = v10 | 0x304;
LABEL_18:
      v6[2] = v7;
    }
  }
  if ( (*v6 & 0x300) == 0x300 )
    return (*v6 & 4) == 0;
  if ( GetLocaleInfoW(v7, *(_DWORD *)(v3 + 24) != 0 ? 3 : 4097, LCData, 120) )
  {
    if ( (unsigned int)sub_1E5DD0E6C50(*(_QWORD *)v3, (__int64)LCData) )
    {
      if ( *(_DWORD *)(v3 + 24)
        || !*(_DWORD *)(v3 + 20)
        || (unsigned int)sub_1E5DD0E6C50(*(_QWORD *)v3, (__int64)LCData) )
      {
        return (*v6 & 4) == 0;
      }
      v15 = 0;
    }
    else
    {
      v14 = *v6 | 0x200;
      *v6 = v14;
      if ( *(_DWORD *)(v3 + 24) || !*(_DWORD *)(v3 + 20) )
        goto LABEL_23;
      do
        ++v8;
      while ( *(_WORD *)(*(_QWORD *)v3 + 2 * v8) );
      if ( (_DWORD)v8 != *(_DWORD *)(v3 + 20) )
      {
LABEL_23:
        *v6 = v14 | 0x100;
        goto LABEL_34;
      }
      v15 = 1;
    }
    if ( (unsigned int)sub_1E5DD0ECF6C(v7, v15, v6) )
    {
      *v6 |= 0x100u;
LABEL_34:
      if ( !v6[1] )
        v6[1] = v7;
    }
    return (*v6 & 4) == 0;
  }
LABEL_37:
  *v6 = 0;
  return 1;
}

