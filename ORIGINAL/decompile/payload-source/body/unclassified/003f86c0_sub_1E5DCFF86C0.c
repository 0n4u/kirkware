// RVA 0x3f86c0  size 268 B  kind function
// class -
// symbol sub_1E5DCFF86C0  category unclassified
// body is Hex-Rays output, unmodified: 003f86c0.c
// RVA 0x3F86C0  EA 0x1E5DCFF86C0  size 268
// name sub_1E5DCFF86C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF86C0(_BYTE *a1, size_t a2, _BYTE *a3, size_t a4, int a5, int a6, __int16 a7, __int16 a8)
{
  __int64 v12; // rbx
  _BYTE *v13; // rax
  _BYTE *v14; // rax

  v12 = off_1E5DD2F6DB8(1);
  if ( !v12 )
    return 0;
  if ( a2 && a4 )
  {
    if ( a2 > 2 && *a1 == 91 )
    {
      ++a1;
      a2 -= 2LL;
      goto LABEL_9;
    }
    if ( a1[a2 - 1] != 46 || (--a2, a2) )
    {
LABEL_9:
      if ( a4 > 2 && *a3 == 91 )
      {
        ++a3;
        a4 -= 2LL;
      }
      v13 = sub_1E5DCFE9670(a1, a2);
      *(_QWORD *)v12 = v13;
      if ( v13 )
      {
        v14 = sub_1E5DCFE9670(a3, a4);
        *(_QWORD *)(v12 + 16) = v14;
        if ( v14 )
        {
          *(_DWORD *)(v12 + 12) = a5;
          *(_DWORD *)(v12 + 28) = a6;
          *(_WORD *)(v12 + 8) = a7;
          *(_WORD *)(v12 + 24) = a8;
          return v12;
        }
      }
    }
  }
  off_1E5DD2F6DA0(*(LPVOID *)v12);
  off_1E5DD2F6DA0(*(LPVOID *)(v12 + 16));
  off_1E5DD2F6DA0((LPVOID)v12);
  return 0;
}

