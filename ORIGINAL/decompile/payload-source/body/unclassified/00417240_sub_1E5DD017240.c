// RVA 0x417240  size 822 B  kind function
// class -
// symbol sub_1E5DD017240  category unclassified
// body is Hex-Rays output, unmodified: 00417240.c
// RVA 0x417240  EA 0x1E5DD017240  size 822
// name sub_1E5DD017240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD017240(__int64 a1, int a2, const char *a3, unsigned __int64 a4)
{
  __int64 v7; // rbp
  const char *v8; // r15
  const char *v9; // r8
  __int64 v10; // r14
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  char v13; // al
  unsigned int v14; // ebp
  __int64 v15; // rax
  unsigned int v16; // ebp
  __int64 v17; // rax

  if ( *(_BYTE *)(a1 + 2649) )
  {
    v7 = 0;
    v8 = "%s";
    if ( a2 )
    {
      v9 = "SENT";
      if ( a2 == 60 )
        v9 = "RCVD";
      sub_1E5DCFE9190(a1, "%s IAC SB ", v9);
      if ( a4 < 3 )
      {
        if ( a4 < 2 )
          return;
      }
      else
      {
        v7 = (unsigned __int8)a3[a4 - 2];
        v10 = (unsigned __int8)a3[a4 - 1];
        if ( __PAIR64__(v10, v7) != 0xF0000000FFLL )
        {
          sub_1E5DCFE9190(a1, "(terminated by ");
          if ( (unsigned int)v7 > 0x27 )
          {
            if ( (unsigned int)v7 < 0xEC )
              sub_1E5DCFE9190(a1, "%u ", v7);
            else
              sub_1E5DCFE9190(a1, "%s ", off_1E5DD1B7690[(unsigned int)(v7 - 236)]);
          }
          else
          {
            sub_1E5DCFE9190(a1, "%s ", off_1E5DD1B7550[v7]);
          }
          if ( (unsigned __int8)v10 > 0x27u )
          {
            if ( (unsigned int)v10 < 0xEC )
              sub_1E5DCFE9190(a1, "%d", v10);
            else
              sub_1E5DCFE9190(a1, "%s", (const char *)qword_1E5DD1B6F30[v10]);
          }
          else
          {
            sub_1E5DCFE9190(a1, "%s", off_1E5DD1B7550[(int)v10]);
          }
          sub_1E5DCFE9190(a1, ", not IAC SE) ");
        }
      }
      a4 -= 2LL;
    }
    if ( a4 )
    {
      v11 = *(unsigned __int8 *)a3;
      if ( (unsigned __int8)v11 > 0x27u )
      {
        sub_1E5DCFE9190(a1, "%d (unknown)", (unsigned __int8)a3[v7]);
      }
      else
      {
        v12 = 0x8881000000LL;
        if ( !_bittest64(&v12, v11) )
          v8 = "%s (unsupported)";
        sub_1E5DCFE9190(a1, v8, off_1E5DD1B7550[v11]);
      }
      if ( *a3 == 31 )
      {
        if ( a4 > 4 )
          sub_1E5DCFE9190(
            a1,
            "Width: %d ; Height: %d",
            *((unsigned __int8 *)a3 + 2) | (*((unsigned __int8 *)a3 + 1) << 8),
            *((unsigned __int8 *)a3 + 4) | (*((unsigned __int8 *)a3 + 3) << 8));
      }
      else
      {
        if ( a3[1] )
        {
          switch ( a3[1] )
          {
            case 1:
              sub_1E5DCFE9190(a1, " SEND");
              break;
            case 2:
              sub_1E5DCFE9190(a1, " INFO/REPLY");
              break;
            case 3:
              sub_1E5DCFE9190(a1, " NAME");
              break;
          }
        }
        else
        {
          sub_1E5DCFE9190(a1, " IS");
        }
        v13 = *a3;
        if ( *a3 == 24 || v13 == 35 )
        {
          a3[a4] = 0;
          sub_1E5DCFE9190(a1, " \"%s\"", a3 + 2);
        }
        else if ( v13 == 39 )
        {
          if ( !a3[1] )
          {
            sub_1E5DCFE9190(a1, " ");
            v16 = 3;
            if ( a4 > 3 )
            {
              v17 = 3;
              do
              {
                if ( a3[v17] )
                {
                  if ( a3[v17] == 1 )
                    sub_1E5DCFE9190(a1, " = ");
                  else
                    sub_1E5DCFE9190(a1, "%c");
                }
                else
                {
                  sub_1E5DCFE9190(a1, ", ");
                }
                v17 = ++v16;
              }
              while ( v16 < a4 );
            }
          }
        }
        else
        {
          v14 = 2;
          if ( a4 > 2 )
          {
            v15 = 2;
            do
            {
              sub_1E5DCFE9190(a1, " %.2x", (unsigned __int8)a3[v15]);
              v15 = ++v14;
            }
            while ( v14 < a4 );
          }
        }
      }
    }
    else
    {
      sub_1E5DCFE9190(a1, "(Empty suboption?)");
    }
  }
}

