// RVA 0x3e5bd0  size 518 B  kind function
// class -
// symbol sub_1E5DCFE5BD0  category unclassified
// body is Hex-Rays output, unmodified: 003e5bd0.c
// RVA 0x3E5BD0  EA 0x1E5DCFE5BD0  size 518
// name sub_1E5DCFE5BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE5BD0(__int64 a1, char a2)
{
  _BYTE *v5; // rax
  __int64 v6; // r8
  _BYTE *v7; // rdi
  int v8; // ebx
  unsigned int v9; // ecx
  int v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // ebp
  unsigned int v13; // ebp
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  char v15; // [rsp+60h] [rbp+18h] BYREF

  if ( !a1 )
    return 43;
  v5 = *(_BYTE **)(a1 + 512);
  if ( v5 )
    *v5 = 0;
  *(_DWORD *)(a1 + 3248) = 0;
  if ( *(_QWORD *)(a1 + 232) )
  {
    sub_1E5DCFE90A0(a1, "easy handle already used in multi handle");
    return 2;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      sub_1E5DCFF9AB0();
      if ( sub_1E5DD004DB0(a1, &v14) != -1 )
      {
        if ( v14 )
        {
          LOBYTE(v6) = 1;
          sub_1E5DD000280(a1, v14, v6);
        }
      }
    }
    v7 = *(_BYTE **)(a1 + 240);
    if ( v7 || (v7 = (_BYTE *)sub_1E5DCFF9E30(1, 3, 7, 3)) != nullptr )
    {
      if ( v7[619] )
      {
        return 93;
      }
      else
      {
        sub_1E5DCFFB250(v7, 6, *(unsigned int *)(a1 + 2600));
        *(_QWORD *)(a1 + 240) = 0;
        v8 = sub_1E5DCFFA9A0(v7, a1);
        if ( v8 )
        {
          sub_1E5DCFFAB50(v7);
          v9 = 2;
          if ( v8 == 3 )
            return 27;
          return v9;
        }
        else
        {
          *(_QWORD *)(a1 + 240) = v7;
          if ( a2 )
          {
            sub_1E5DCFFB020(v7, a1);
            return 4;
          }
          else
          {
            v10 = 0;
            while ( !v10 )
            {
              LODWORD(v14) = 0;
              v10 = sub_1E5DCFFAFF0((_DWORD)v7, 0, 0, 1000, 0);
              if ( !v10 )
              {
                v10 = sub_1E5DCFFAE00(v7, &v14);
                if ( !v10 && !(_DWORD)v14 )
                {
                  v11 = sub_1E5DCFFAD60(v7, &v15);
                  if ( v11 )
                  {
                    v12 = *(_DWORD *)(v11 + 16);
                    sub_1E5DCFFB020(v7, a1);
                    return v12;
                  }
                }
              }
            }
            v13 = 43;
            if ( v10 == 3 )
              v13 = 27;
            sub_1E5DCFFB020(v7, a1);
            return v13;
          }
        }
      }
    }
    else
    {
      return 27;
    }
  }
}

