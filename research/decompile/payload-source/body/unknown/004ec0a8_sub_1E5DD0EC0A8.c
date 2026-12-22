// RVA 0x4ec0a8  size 754 B  kind function
// class -
// symbol sub_1E5DD0EC0A8  category unknown
// body is Hex-Rays output, unmodified: 004ec0a8.c
// RVA 0x4EC0A8  EA 0x1E5DD0EC0A8  size 754
// name sub_1E5DD0EC0A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EC0A8(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v6; // rdi
  int v7; // eax
  int v8; // ecx
  __int64 v9; // r9
  int v10; // eax
  _WORD *v11; // rcx
  __int64 v12; // rcx
  __int16 *v13; // rcx
  int v14; // r8d
  __int16 v15; // dx
  __int64 v16; // rax
  _BYTE v17[128]; // [rsp+30h] [rbp-98h] BYREF

  v3 = sub_1E5DD0DE8B8(a1, a2);
  v4 = v3 + 152;
  if ( !(unsigned int)sub_1E5DD0E2A08(a1, *(_DWORD *)(v3 + 180) != 0 ? 7 : 4098, (__int64)v17, 0x40u) )
    goto LABEL_2;
  v6 = -1;
  if ( !(unsigned int)sub_1E5DD0E6C50(*(_QWORD *)(v4 + 8), (__int64)v17) )
  {
    if ( !(unsigned int)sub_1E5DD0E2A08(a1, *(_DWORD *)(v4 + 24) != 0 ? 3 : 4097, (__int64)v17, 0x40u) )
      goto LABEL_2;
    v7 = sub_1E5DD0E6C50(*(_QWORD *)v4, (__int64)v17);
    v8 = *(_DWORD *)(v4 + 16);
    if ( v7 )
    {
      if ( (v8 & 2) != 0 )
        goto LABEL_20;
      if ( !*(_DWORD *)(v4 + 20) || (unsigned int)sub_1E5DD0E9F10(*(_QWORD *)v4, (__int64)v17, *(int *)(v4 + 20)) )
      {
        if ( (*(_BYTE *)(v4 + 16) & 1) != 0 || !(unsigned int)sub_1E5DD0EC548(a1) )
          goto LABEL_20;
        *(_DWORD *)(v4 + 16) |= 1u;
        v9 = -1;
        do
          ++v9;
        while ( *(_WORD *)(a1 + 2 * v9) );
      }
      else
      {
        *(_DWORD *)(v4 + 16) |= 2u;
        v9 = -1;
        do
          ++v9;
        while ( *(_WORD *)(a1 + 2 * v9) );
      }
    }
    else
    {
      v9 = -1;
      *(_DWORD *)(v4 + 16) = v8 | 0x304;
      do
        ++v9;
      while ( *(_WORD *)(a1 + 2 * v9) );
    }
    if ( (unsigned int)sub_1E5DD0EBCF0((_WORD *)(v4 + 600), 85, a1, v9 + 1) )
      goto LABEL_46;
  }
LABEL_20:
  if ( (*(_DWORD *)(v4 + 16) & 0x300) == 0x300 )
    return (*(_DWORD *)(v4 + 16) & 4) == 0;
  if ( !(unsigned int)sub_1E5DD0E2A08(a1, *(_DWORD *)(v4 + 24) != 0 ? 3 : 4097, (__int64)v17, 0x40u) )
  {
LABEL_2:
    *(_DWORD *)(v4 + 16) = 0;
    return 1;
  }
  if ( !(unsigned int)sub_1E5DD0E6C50(*(_QWORD *)v4, (__int64)v17) )
  {
    v10 = *(_DWORD *)(v4 + 16) | 0x200;
    *(_DWORD *)(v4 + 16) = v10;
    if ( !*(_DWORD *)(v4 + 24) )
    {
      if ( !*(_DWORD *)(v4 + 20) )
        goto LABEL_43;
      v12 = -1;
      do
        ++v12;
      while ( *(_WORD *)(*(_QWORD *)v4 + 2 * v12) );
      if ( (_DWORD)v12 == *(_DWORD *)(v4 + 20) )
      {
        if ( !(unsigned int)sub_1E5DD0EC548(a1) )
        {
          v13 = *(__int16 **)v4;
          v14 = 0;
          if ( *(_QWORD *)v4 )
          {
            while ( 1 )
            {
              v15 = *v13++;
              if ( (unsigned __int16)(v15 - 65) > 0x19u && (unsigned __int16)(v15 - 97) > 0x19u )
                break;
              ++v14;
            }
          }
          v16 = -1;
          do
            ++v16;
          while ( *(_WORD *)(*(_QWORD *)v4 + 2 * v16) );
          if ( v14 == (_DWORD)v16 )
            return (*(_DWORD *)(v4 + 16) & 4) == 0;
        }
        *(_DWORD *)(v4 + 16) |= 0x100u;
        v11 = (_WORD *)(v4 + 600);
        if ( *(_WORD *)(v4 + 600) )
          return (*(_DWORD *)(v4 + 16) & 4) == 0;
        do
          ++v6;
        while ( *(_WORD *)(a1 + 2 * v6) );
      }
      else
      {
LABEL_43:
        v11 = (_WORD *)(v4 + 600);
        *(_DWORD *)(v4 + 16) = v10 | 0x100;
        if ( *(_WORD *)(v4 + 600) )
          return (*(_DWORD *)(v4 + 16) & 4) == 0;
        do
          ++v6;
        while ( *(_WORD *)(a1 + 2 * v6) );
      }
LABEL_41:
      if ( !(unsigned int)sub_1E5DD0EBCF0(v11, 85, a1, v6 + 1) )
        return (*(_DWORD *)(v4 + 16) & 4) == 0;
LABEL_46:
      invalid_parameter_noinfo_noreturn();
    }
    v11 = (_WORD *)(v4 + 600);
    *(_DWORD *)(v4 + 16) = v10 | 0x100;
    if ( !*(_WORD *)(v4 + 600) )
    {
      do
        ++v6;
      while ( *(_WORD *)(a1 + 2 * v6) );
      goto LABEL_41;
    }
  }
  return (*(_DWORD *)(v4 + 16) & 4) == 0;
}

