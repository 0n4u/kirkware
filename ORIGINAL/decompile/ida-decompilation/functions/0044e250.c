// RVA 0x44E250  EA 0x1E5DD04E250  size 292
// name sub_1E5DD04E250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04E250(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  char v8; // dl
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rbp

  if ( a1 )
  {
    v4 = (unsigned int)a4;
    if ( a2 )
    {
      v8 = *(_BYTE *)(a2 + 37);
      if ( v8 == 3 )
        v9 = 1 << *(_BYTE *)(a2 + 36);
      else
        v9 = 256;
      if ( a4 < 0 || a4 > v9 )
      {
        if ( v8 == 3 )
          sub_1E5DD044CD0(a1, "Invalid palette length");
        sub_1E5DD045270(a1, "Invalid palette length");
      }
      else
      {
        if ( a4 > 0 && !a3 || !a4 && (*(_BYTE *)(a1 + 1024) & 1) == 0 )
          sub_1E5DD044CD0(a1, "Invalid palette");
        sub_1E5DD047630(a1, a2, 4096, 0);
        v10 = sub_1E5DD04DD20(a1, 768);
        *(_QWORD *)(a1 + 624) = v10;
        v11 = v10;
        if ( (int)v4 > 0 )
          sub_1E5DD16B4D0(v10, a3, 3 * v4);
        *(_DWORD *)(a2 + 308) |= 0x1000u;
        *(_DWORD *)(a2 + 8) |= 8u;
        *(_QWORD *)(a2 + 24) = v11;
        *(_WORD *)(a1 + 632) = v4;
        *(_WORD *)(a2 + 32) = v4;
      }
    }
  }
}

