// RVA 0x4e7570  size 298 B  kind function
// class -
// symbol sub_1E5DD0E7570  category unclassified
// body is Hex-Rays output, unmodified: 004e7570.c
// RVA 0x4E7570  EA 0x1E5DD0E7570  size 298
// name sub_1E5DD0E7570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E7570(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  _BYTE *v6; // r11
  __int64 v8; // rcx
  __int64 v9; // r10
  __int64 v10; // r8
  char v11; // al
  char v12; // al
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rcx

  v5 = a2;
  v6 = a1;
  if ( a4 )
  {
    if ( !a1 )
      goto LABEL_11;
  }
  else if ( !a1 )
  {
    if ( !a2 )
      return 0;
    goto LABEL_11;
  }
  if ( a2 )
  {
    if ( !a4 )
    {
      *a1 = 0;
      return 0;
    }
    if ( a3 )
    {
      v9 = a3 - (_QWORD)a1;
      v10 = a4;
      if ( a4 == -1 )
      {
        while ( 1 )
        {
          v11 = a1[v9];
          *a1++ = v11;
          if ( !v11 )
            break;
          if ( !--a2 )
            goto LABEL_23;
        }
      }
      else
      {
        while ( 1 )
        {
          v12 = a1[v9];
          v13 = v10;
          *a1++ = v12;
          if ( !v12 )
            break;
          if ( --a2 )
          {
            if ( --v10 )
              continue;
          }
          v14 = v13 - 1;
          if ( !a2 )
            v14 = v13;
          if ( !v14 )
            *a1 = 0;
LABEL_23:
          if ( !a2 )
          {
            if ( a4 == -1 )
            {
              v6[v5 - 1] = 0;
              return 80;
            }
            else
            {
              *v6 = 0;
              *(_DWORD *)sub_1E5DD0C5C70() = 34;
              sub_1E5DD0C1FD4(v15);
              return 34;
            }
          }
          return 0;
        }
      }
      return 0;
    }
    *a1 = 0;
  }
LABEL_11:
  *(_DWORD *)sub_1E5DD0C5C70() = 22;
  sub_1E5DD0C1FD4(v8);
  return 22;
}

