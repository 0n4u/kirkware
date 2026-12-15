// RVA 0x4ff140  size 291 B  kind function
// class -
// symbol sub_1E5DD0FF140  category unclassified
// body is Hex-Rays output, unmodified: 004ff140.c
// RVA 0x4FF140  EA 0x1E5DD0FF140  size 291
// name sub_1E5DD0FF140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FF140(_BYTE *a1, const __m128i **a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  int v8; // eax
  __int64 v9; // rbp
  __int64 v10; // rax

  v5 = sub_1E5DD0CFAE8(a1, "rb");
  v6 = v5;
  if ( !v5 )
    return 4294951424LL;
  sub_1E5DD164A9C(v5, 0);
  sub_1E5DD0CCF50(v6, 0, 2u);
  v8 = sub_1E5DD0CF8AC(v6);
  v9 = v8;
  if ( v8 == -1 )
  {
    sub_1E5DD0CBCA8(v6);
    return 4294951424LL;
  }
  else
  {
    sub_1E5DD0CCF50(v6, 0, 0);
    *a3 = v9;
    if ( v9 == -1 || (v10 = sub_1E5DD0C5850(1), (*a2 = (const __m128i *)v10) == nullptr) )
    {
      sub_1E5DD0CBCA8(v6);
      return 4294951040LL;
    }
    else if ( sub_1E5DD0CCB6C(v10, 1, *a3, v6) == *a3 )
    {
      sub_1E5DD0CBCA8(v6);
      (*a2)->m128i_i8[*a3] = 0;
      if ( sub_1E5DD0BDE40(*a2, (const __m128i *)"-----BEGIN ") )
        ++*a3;
      return 0;
    }
    else
    {
      sub_1E5DD0CBCA8(v6);
      sub_1E5DD1016D0((LPVOID)*a2);
      return 4294951424LL;
    }
  }
}

