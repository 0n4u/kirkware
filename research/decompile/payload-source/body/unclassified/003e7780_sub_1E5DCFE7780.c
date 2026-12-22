// RVA 0x3e7780  size 109 B  kind function
// class -
// symbol sub_1E5DCFE7780  category unclassified
// body is Hex-Rays output, unmodified: 003e7780.c
// RVA 0x3E7780  EA 0x1E5DCFE7780  size 109
// name sub_1E5DCFE7780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7780(__int64 a1)
{
  __int64 v2; // rbx

  v2 = off_1E5DD2F6DB8(1);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 16) = v2;
    *(_QWORD *)v2 = &off_1E5DD1AE720;
    *(_DWORD *)(v2 + 24) = 4;
    sub_1E5DCFE7A50(a1);
    return sub_1E5DCFE7AB0(a1, v2);
  }
  else
  {
    off_1E5DD2F6DA0(nullptr);
    return 27;
  }
}

