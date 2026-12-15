// RVA 0x8dcd0  size 419 B  kind function
// class -
// symbol sub_1E5DCC8DCD0  category unknown
// body is Hex-Rays output, unmodified: 0008dcd0.c
// RVA 0x8DCD0  EA 0x1E5DCC8DCD0  size 419
// name sub_1E5DCC8DCD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8DCD0(__int64 a1, int a2)
{
  int v2; // edi
  unsigned int v5; // ebp
  char *v6; // r14
  __int64 v7; // rcx
  unsigned int v8; // eax
  char *v9; // rdx
  char *v10; // rax
  _BYTE *v11; // rcx
  int v12; // r8d
  unsigned __int16 v13; // ax
  __int64 v14; // rcx
  __int64 v15; // rcx

  v2 = 0;
  if ( a2 == 58 )
  {
    v5 = 1;
  }
  else if ( a2 == 61 )
  {
    v5 = 0;
  }
  else
  {
    v5 = 14;
    if ( a2 == 46 )
      v5 = 0;
  }
  v6 = *(char **)a1;
  v7 = *(unsigned int *)(a1 + 124);
  if ( (_DWORD)v7 != 58 )
  {
    v8 = v7;
    do
    {
      v7 = v8;
      if ( v8 == 61 || v8 == 46 || v8 == -1 )
        break;
      v9 = *(char **)(a1 + 16);
      v10 = *(char **)a1;
      if ( *(char **)a1 != v9 )
      {
        if ( *v10 == 92 )
        {
          v11 = v10 + 1;
          if ( v10 + 1 != v9 )
          {
            if ( (v12 = *(_DWORD *)(a1 + 128), (v12 & 8) == 0) && (*v11 == 40 || *v11 == 41)
              || (v12 & 0x10) == 0 && (*v11 == 123 || *v11 == 125) )
            {
              ++v10;
            }
          }
        }
        *(_QWORD *)a1 = v10 + 1;
      }
      sub_1E5DCC88F20((char **)a1);
      v7 = *(unsigned int *)(a1 + 124);
      ++v2;
      v8 = v7;
    }
    while ( (_DWORD)v7 != 58 );
  }
  if ( (_DWORD)v7 != a2 )
    sub_1E5DCC88F10(v7, v5);
  switch ( a2 )
  {
    case ':':
      v13 = sub_1E5DCC8CF70(
              *(_QWORD *)(a1 + 104),
              (unsigned __int8 *)v6,
              *(unsigned __int8 **)a1,
              BYTE1(*(_DWORD *)(a1 + 112)) & 1);
      if ( !v13 )
        sub_1E5DCC88F10(v14, 1u);
      sub_1E5DCC8D640(a1 + 64, v13, 0);
      break;
    case '=':
      if ( v6 == *(char **)a1 )
        sub_1E5DCC88F10(v7, 0);
      sub_1E5DCC8DE80(a1 + 64, v6);
      break;
    case '.':
      if ( v6 == *(char **)a1 )
        sub_1E5DCC88F10(v7, 0);
      sub_1E5DCC8E240(v7, (_DWORD)v6, *(_QWORD *)a1, v2, *(_QWORD *)(a1 + 72) + 32LL);
      break;
  }
  sub_1E5DCC89C80((char **)a1);
  if ( *(_DWORD *)(a1 + 124) != 93 )
    sub_1E5DCC88F10(v15, v5);
  return sub_1E5DCC89C80((char **)a1);
}

