// RVA 0x4cd4e0  size 197 B  kind function
// class -
// symbol sub_1E5DD0CD4E0  category unclassified
// body is Hex-Rays output, unmodified: 004cd4e0.c
// RVA 0x4CD4E0  EA 0x1E5DD0CD4E0  size 197
// name sub_1E5DD0CD4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0CD4E0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx

  v3 = 0;
  if ( !a2 || ((a2 - 1) & a2) != 0 || a3 && a3 >= a1 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v10);
  }
  else
  {
    v5 = 8;
    if ( a2 > 8 )
      v5 = a2;
    v6 = v5 - 1;
    v7 = -(int)a3 & 7;
    v8 = v7 + v6 + 8;
    if ( a1 <= v8 + a1 )
    {
      v9 = sub_1E5DD0CB000(v8 + a1);
      if ( v9 )
      {
        v3 = (~v6 & (a3 + v8 + v9)) - a3;
        *(_QWORD *)(v3 - v7 - 8) = v9;
      }
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
    }
  }
  return v3;
}

