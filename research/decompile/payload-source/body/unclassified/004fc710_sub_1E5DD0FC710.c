// RVA 0x4fc710  size 146 B  kind function
// class -
// symbol sub_1E5DD0FC710  category unclassified
// body is Hex-Rays output, unmodified: 004fc710.c
// RVA 0x4FC710  EA 0x1E5DD0FC710  size 146
// name sub_1E5DD0FC710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FC710(int a1, unsigned __int16 a2, const void *a3, size_t a4)
{
  void *v4; // rbx
  void *v9; // rax
  unsigned int v10; // edi

  v4 = nullptr;
  if ( !a4 )
    goto LABEL_5;
  v9 = (void *)sub_1E5DD0C5850(a4);
  v4 = v9;
  if ( v9 )
  {
    memmove(v9, a3, a4);
LABEL_5:
    v10 = sub_1E5DD0FC7B0(a1, a2, 0, (_DWORD)v4, a4);
    goto LABEL_6;
  }
  v10 = -141;
LABEL_6:
  sub_1E5DD0C58E0(v4);
  return v10;
}

