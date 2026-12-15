// RVA 0x1e680  size 407 B  kind function
// class -
// symbol sub_1E5DCC1E680  category unclassified
// body is Hex-Rays output, unmodified: 0001e680.c
// RVA 0x1E680  EA 0x1E5DCC1E680  size 407
// name sub_1E5DCC1E680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1E680(__int64 a1, char *a2, char *a3, double a4, int a5, int a6)
{
  char *v6; // rsi
  __int64 v8; // rcx
  __int64 v10; // rcx
  const char *v11; // rdx
  signed __int64 v12; // rdi

  v6 = a2;
  v8 = *(_QWORD *)&a4;
  if ( a4 < 0.0 )
  {
    if ( a2 == a3 )
    {
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 8) = 132;
      return a1;
    }
    *a2 = 45;
    v6 = a2 + 1;
    v8 = *(_QWORD *)&a4 & 0x7FFFFFFFFFFFFFFFLL;
  }
  if ( (v8 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
  {
    v10 = v8 & 0xFFFFFFFFFFFFFLL;
    if ( v10 )
    {
      if ( a4 < 0.0 && v10 == 0x8000000000000LL )
      {
        v11 = "nan(ind)";
        v12 = 8;
      }
      else if ( (v10 & 0x8000000000000LL) != 0 )
      {
        v11 = "nan";
        v12 = 3;
      }
      else
      {
        v11 = "nan(snan)";
        v12 = 9;
      }
    }
    else
    {
      v11 = (const char *)&unk_1E5DD244680;
      v12 = 3;
    }
    if ( a3 - v6 >= v12 )
    {
      memmove(v6, v11, v12);
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)a1 = &v6[v12];
    }
    else
    {
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 8) = 132;
    }
    return a1;
  }
  else if ( a5 == 1 )
  {
    sub_1E5DCC1F5C0(a1, (_DWORD)v6, (_DWORD)a3, 0, a6);
    return a1;
  }
  else if ( a5 == 2 )
  {
    sub_1E5DCC1F620(a1, (_DWORD)v6, (_DWORD)a3, 0, a6);
    return a1;
  }
  else
  {
    if ( a5 == 3 )
      sub_1E5DCC1F680(a1, (_DWORD)v6, (_DWORD)a3, 0, a6);
    else
      sub_1E5DCC1F9A0(a1, (_DWORD)v6, (_DWORD)a3, 0, a6);
    return a1;
  }
}

