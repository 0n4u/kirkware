// RVA 0x3f9680  size 172 B  kind function
// class -
// symbol sub_1E5DCFF9680  category unclassified
// body is Hex-Rays output, unmodified: 003f9680.c
// RVA 0x3F9680  EA 0x1E5DCFF9680  size 172
// name sub_1E5DCFF9680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF9680(__int64 a1, char *a2, size_t a3, char a4, __int64 a5)
{
  size_t v6; // rbx
  __int64 v9; // rdi
  _BYTE *v10; // rax

  v6 = a3;
  if ( a3 )
  {
    if ( a2[a3 - 1] != 46 || (v6 = a3 - 1, a3 != 1) )
    {
      v9 = off_1E5DD2F6DB8(1);
      if ( !v9 )
        return 27;
      v10 = sub_1E5DCFE9670(a2, v6);
      if ( !v10 )
      {
        off_1E5DD2F6DA0((LPVOID)v9);
        return 27;
      }
      *(_QWORD *)(v9 + 32) = v10;
      *(_QWORD *)(v9 + 48) = a5;
      *(_BYTE *)(v9 + 40) = a4;
      sub_1E5DCFFDB20(a1, v9, v9);
    }
  }
  return 0;
}

