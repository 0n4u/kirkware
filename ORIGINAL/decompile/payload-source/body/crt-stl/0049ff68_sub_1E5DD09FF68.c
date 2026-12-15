// RVA 0x49ff68  size 111 B  kind function
// class -
// symbol sub_1E5DD09FF68  category crt-stl
// body is Hex-Rays output, unmodified: 0049ff68.c
// RVA 0x49FF68  EA 0x1E5DD09FF68  size 111
// name sub_1E5DD09FF68
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09FF68(char a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  v2 = sub_1E5DD09BEE4(56);
  v3 = v2;
  if ( !v2 )
    return 0;
  *(_DWORD *)(v2 + 8) = 1;
  *(_QWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 24) = 0;
  *(_DWORD *)(v2 + 32) = 0;
  *(_QWORD *)v2 = &std::locale::_Locimp::vtable;
  *(_BYTE *)(v2 + 36) = a1;
  *(_QWORD *)(v2 + 40) = 0;
  *(_BYTE *)(v2 + 48) = 0;
  sub_1E5DD09FCA8((void **)(v2 + 40), "*");
  return v3;
}

