// RVA 0x4ce130  size 184 B  kind function
// class -
// symbol sub_1E5DD0CE130  category unclassified
// body is Hex-Rays output, unmodified: 004ce130.c
// RVA 0x4CE130  EA 0x1E5DD0CE130  size 184
// name sub_1E5DD0CE130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0CE130(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 result; // rax
  __int64 v11; // rcx

  if ( !a2 || ((a2 - 1) & a2) != 0 || a3 && a3 >= a1 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v11);
  }
  else
  {
    v4 = 8;
    if ( a2 > 8 )
      v4 = a2;
    v5 = v4 - 1;
    v6 = -(int)a3 & 7;
    v7 = v6 + v5 + 8;
    if ( a1 <= v7 + a1 )
    {
      v8 = sub_1E5DD0CB000(v7 + a1);
      v9 = v8;
      if ( v8 )
      {
        result = (~v5 & (a3 + v7 + v8)) - a3;
        *(_QWORD *)(result - v6 - 8) = v9;
        return result;
      }
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
    }
  }
  return 0;
}

