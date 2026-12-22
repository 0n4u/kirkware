// RVA 0x408a50  size 166 B  kind function
// class -
// symbol sub_1E5DD008A50  category unclassified
// body is Hex-Rays output, unmodified: 00408a50.c
// RVA 0x408A50  EA 0x1E5DD008A50  size 166
// name sub_1E5DD008A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD008A50(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rsi
  int v7; // r8d
  const char *v8; // rax

  v4 = sub_1E5DCFF9D70(*(_QWORD *)(a1 + 232), *(_QWORD *)(a1 + 2560));
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)(v4 + 464);
    v7 = *(_DWORD *)(v6 + 1144) - 1;
    *(_DWORD *)(v6 + 1144) = v7;
    sub_1E5DCFE9190(a1, "a DoH request is completed, %u to go", v7);
    if ( a2 )
    {
      v8 = (const char *)sub_1E5DD0128D0(a2);
      sub_1E5DCFE9190(a1, "DoH request %s", v8);
    }
    if ( !*(_DWORD *)(v6 + 1144) )
      sub_1E5DCFF9AF0(v5, 0, 8u);
  }
  return 0;
}

