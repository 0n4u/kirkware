// RVA 0x1e3b0  size 339 B  kind function
// class -
// symbol sub_1E5DCC1E3B0  category unclassified
// body is Hex-Rays output, unmodified: 0001e3b0.c
// RVA 0x1E3B0  EA 0x1E5DCC1E3B0  size 339
// name sub_1E5DCC1E3B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1E3B0(__int64 a1, char *a2, char *a3, double a4)
{
  char *v4; // rsi
  __int64 v6; // rcx
  __int64 v8; // rcx
  const char *v9; // rdx
  signed __int64 v10; // rdi
  __int64 v11; // rax
  char v12; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  v6 = *(_QWORD *)&a4;
  if ( a4 < 0.0 )
  {
    if ( a2 == a3 )
    {
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 8) = 132;
      return a1;
    }
    *a2 = 45;
    v4 = a2 + 1;
    v6 = *(_QWORD *)&a4 & 0x7FFFFFFFFFFFFFFFLL;
  }
  if ( (v6 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
  {
    v8 = v6 & 0xFFFFFFFFFFFFFLL;
    if ( v8 )
    {
      if ( a4 < 0.0 && v8 == 0x8000000000000LL )
      {
        v9 = "nan(ind)";
        v10 = 8;
      }
      else if ( (v8 & 0x8000000000000LL) != 0 )
      {
        v9 = "nan";
        v10 = 3;
      }
      else
      {
        v9 = "nan(snan)";
        v10 = 9;
      }
    }
    else
    {
      v9 = (const char *)&unk_1E5DD244680;
      v10 = 3;
    }
    if ( a3 - v4 >= v10 )
    {
      memmove(v4, v9, v10);
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)a1 = &v4[v10];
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
    v11 = sub_1E5DCC203F0((unsigned int)&v12, (_DWORD)v4, (_DWORD)a3, 0, 0);
    *(_QWORD *)a1 = *(_QWORD *)v11;
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(v11 + 8);
    return a1;
  }
}

