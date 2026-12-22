// RVA 0x40c780  size 128 B  kind function
// class -
// symbol sub_1E5DD00C780  category unclassified
// body is Hex-Rays output, unmodified: 0040c780.c
// RVA 0x40C780  EA 0x1E5DD00C780  size 128
// name sub_1E5DD00C780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD00C780(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rbx
  __int64 v6; // rax

  if ( !*(_BYTE *)(a1 + 36) )
  {
    v5 = *(_DWORD **)(a1 + 16);
    if ( v5 )
    {
      v6 = sub_1E5DD002310(a1, a2);
      if ( *v5 == 4 || *v5 == 8 || *v5 == 10 || (unsigned int)(*v5 - 15) < 2 )
        sub_1E5DD003100(a2, a3, v6, 1, 2);
      else
        sub_1E5DD003100(a2, a3, v6, 2, 1);
    }
  }
}

