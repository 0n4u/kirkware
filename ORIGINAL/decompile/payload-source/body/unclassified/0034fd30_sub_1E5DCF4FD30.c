// RVA 0x34fd30  size 264 B  kind function
// class -
// symbol sub_1E5DCF4FD30  category unclassified
// body is Hex-Rays output, unmodified: 0034fd30.c
// RVA 0x34FD30  EA 0x1E5DCF4FD30  size 264
// name sub_1E5DCF4FD30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF4FD30(_WORD *a1, __int64 a2, int a3)
{
  unsigned int v3; // r10d
  int v4; // r9d
  __int64 v5; // r11
  int v6; // ebx
  int v7; // r8d
  unsigned __int16 *v8; // rdi
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rdx
  int v12; // r11d

  v3 = *(unsigned __int16 *)(a2 + 2);
  v4 = 0;
  v5 = a3;
  v6 = -1;
  *(_WORD *)(a2 + 4LL * a3 + 6) = -1;
  if ( a3 >= 0 )
  {
    v7 = 138;
    if ( (_WORD)v3 )
      v7 = 7;
    v8 = (unsigned __int16 *)(a2 + 6);
    v9 = v5 + 1;
    v10 = ((_WORD)v3 != 0) + 3;
    do
    {
      ++v4;
      v11 = v3;
      v12 = v3;
      v3 = *v8;
      if ( v4 >= v7 || (_DWORD)v11 != v3 )
      {
        if ( v4 >= v10 )
        {
          if ( (_DWORD)v11 )
          {
            if ( v12 != v6 )
              ++a1[2 * v11 + 1362];
            ++a1[1394];
          }
          else if ( v4 > 10 )
          {
            ++a1[1398];
          }
          else
          {
            ++a1[1396];
          }
        }
        else
        {
          a1[2 * v11 + 1362] += v4;
        }
        v4 = 0;
        v6 = v12;
        if ( v3 )
        {
          if ( (_DWORD)v11 == v3 )
          {
            v10 = 3;
            v7 = 6;
          }
          else
          {
            v7 = 7;
            v10 = 4;
          }
        }
        else
        {
          v10 = 3;
          v7 = 138;
        }
      }
      v8 += 2;
      --v9;
    }
    while ( v9 );
  }
}

