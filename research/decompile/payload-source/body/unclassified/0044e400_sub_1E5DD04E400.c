// RVA 0x44e400  size 185 B  kind function
// class -
// symbol sub_1E5DD04E400  category unclassified
// body is Hex-Rays output, unmodified: 0044e400.c
// RVA 0x44E400  EA 0x1E5DD04E400  size 185
// name sub_1E5DD04E400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04E400(__int64 a1, __int64 a2, unsigned int a3, const void *a4)
{
  size_t v4; // rbp
  void *v8; // rax
  void *v9; // rsi

  if ( a1 )
  {
    v4 = a3;
    if ( a2 )
    {
      if ( (*(_DWORD *)(a1 + 356) & 0x4000) == 0 )
      {
        v8 = (void *)sub_1E5DD04DF60(a1, a3);
        v9 = v8;
        if ( v8 )
        {
          memmove(v8, a4, v4);
          sub_1E5DD047630(a1, a2, 0x8000u, 0);
          *(_DWORD *)(a2 + 308) |= 0x8000u;
          *(_DWORD *)(a2 + 8) |= 0x10000u;
          *(_DWORD *)(a2 + 244) = v4;
          *(_QWORD *)(a2 + 248) = v9;
        }
        else
        {
          sub_1E5DD045270(a1, "Insufficient memory for eXIf chunk data");
        }
      }
    }
  }
}

