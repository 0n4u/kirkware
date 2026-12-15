// RVA 0x26bad0  size 153 B  kind function
// class -
// symbol sub_1E5DCE6BAD0  category unclassified
// body is Hex-Rays output, unmodified: 0026bad0.c
// RVA 0x26BAD0  EA 0x1E5DCE6BAD0  size 153
// name sub_1E5DCE6BAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6BAD0(__int64 a1, char a2)
{
  _BYTE *v2; // rdi
  _DWORD *v5; // rax

  *(_QWORD *)(a1 + 216) += 8LL;
  v2 = (_BYTE *)(a1 + 229);
  do
  {
    if ( !sub_1E5DCE6A330(a1, a2) )
      break;
    v2 = (_BYTE *)(a1 + 229);
  }
  while ( !*(_BYTE *)(a1 + 229) );
  if ( *v2 && *(_QWORD *)(a1 + 88) )
  {
    v5 = (_DWORD *)(*(_QWORD *)(a1 + 216) - 8LL);
    *v2 = 0;
    if ( (unsigned __int64)v5 < *(_QWORD *)(a1 + 208) )
    {
      sub_1E5DCE6E5A0(a1);
      v5 = (_DWORD *)(*(_QWORD *)(a1 + 216) - 8LL);
    }
    *v5 = 16;
    *(_QWORD *)(a1 + 216) = v5;
  }
  *(_BYTE *)(a1 + 123) = 0;
  return 0;
}

