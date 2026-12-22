// RVA 0x191DA0  EA 0x1E5DCD91DA0  size 456
// name sub_1E5DCD91DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD91DA0(char *Src, int a2, int a3)
{
  int v3; // ebp
  __int64 v6; // rdi
  char *v7; // rbx
  char *v8; // r14
  __int64 v9; // rdi
  int v10; // ebp
  __int64 v11; // rbx
  unsigned int v12; // r8d
  char v13; // al
  _BYTE *v14; // r10

  v3 = a2 + a3;
  if ( a2 > a2 + a3 || v3 > 15 )
  {
    if ( (unsigned int)(v3 - 1) > 0xE )
    {
      v8 = Src + 1;
      if ( (unsigned int)v3 >= 0xFFFFFFFD || v3 == 0 )
      {
        v9 = a2;
        v10 = -v3;
        memcpy(&Src[v10 + 2], Src, a2);
        *Src = 48;
        *v8 = 46;
        memset(Src + 2, 48, v10);
        return &Src[v10 + 2 + v9];
      }
      else
      {
        if ( a2 != 1 )
        {
          v11 = a2;
          memcpy(Src + 2, v8, a2 - 1LL);
          *v8 = 46;
          v8 = &Src[v11 + 1];
        }
        *v8 = 101;
        v12 = 1 - v3;
        v13 = 45;
        if ( v3 - 1 >= 0 )
        {
          v13 = 43;
          v12 = v3 - 1;
        }
        v8[1] = v13;
        if ( v12 >= 0xA )
        {
          if ( v12 >= 0x64 )
          {
            v14 = v8 + 4;
            v8[2] = v12 / 0x64 + 48;
            v12 %= 0x64u;
            v8[4] = v12 % 0xA + 48;
            LOBYTE(v12) = v12 / 0xA;
          }
          else
          {
            v14 = v8 + 3;
            v8[2] = v12 / 0xA + 48;
            LOBYTE(v12) = v12 % 0xA;
          }
        }
        else
        {
          v8[2] = 48;
          v14 = v8 + 3;
        }
        v8[3] = v12 + 48;
        return v14 + 1;
      }
    }
    else
    {
      v6 = a2;
      v7 = &Src[v3];
      memcpy(v7 + 1, v7, a2 - (__int64)v3);
      *v7 = 46;
      return &Src[v6 + 1];
    }
  }
  else
  {
    memset(&Src[a2], 48, v3 - (__int64)a2);
    *(_WORD *)&Src[v3] = 12334;
    return &Src[v3 + 2];
  }
}

