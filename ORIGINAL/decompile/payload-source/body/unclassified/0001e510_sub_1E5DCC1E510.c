// RVA 0x1e510  size 366 B  kind function
// class -
// symbol sub_1E5DCC1E510  category unclassified
// body is Hex-Rays output, unmodified: 0001e510.c
// RVA 0x1E510  EA 0x1E5DCC1E510  size 366
// name sub_1E5DCC1E510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1E510(__int64 a1, char *a2, char *a3, double a4, int a5)
{
  char *v5; // rsi
  __int64 v7; // rcx
  __int64 v9; // rcx
  const char *v10; // rdx
  signed __int64 v11; // rdi
  __int64 v12; // rax
  char v13; // [rsp+30h] [rbp-18h] BYREF

  v5 = a2;
  v7 = *(_QWORD *)&a4;
  if ( a4 < 0.0 )
  {
    if ( a2 == a3 )
    {
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 8) = 132;
      return a1;
    }
    *a2 = 45;
    v5 = a2 + 1;
    v7 = *(_QWORD *)&a4 & 0x7FFFFFFFFFFFFFFFLL;
  }
  if ( (v7 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
  {
    v9 = v7 & 0xFFFFFFFFFFFFFLL;
    if ( v9 )
    {
      if ( a4 < 0.0 && v9 == 0x8000000000000LL )
      {
        v10 = "nan(ind)";
        v11 = 8;
      }
      else if ( (v9 & 0x8000000000000LL) != 0 )
      {
        v10 = "nan";
        v11 = 3;
      }
      else
      {
        v10 = "nan(snan)";
        v11 = 9;
      }
    }
    else
    {
      v10 = (const char *)&unk_1E5DD244680;
      v11 = 3;
    }
    if ( a3 - v5 >= v11 )
    {
      memmove(v5, v10, v11);
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)a1 = &v5[v11];
    }
    else
    {
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 8) = 132;
    }
    return a1;
  }
  else
  {
    if ( a5 == 4 )
    {
      sub_1E5DCC1EF10(a1, v5);
    }
    else
    {
      v12 = sub_1E5DCC203F0((unsigned int)&v13, (_DWORD)v5, (_DWORD)a3, 0, a5);
      *(_QWORD *)a1 = *(_QWORD *)v12;
      *(_DWORD *)(a1 + 8) = *(_DWORD *)(v12 + 8);
    }
    return a1;
  }
}

