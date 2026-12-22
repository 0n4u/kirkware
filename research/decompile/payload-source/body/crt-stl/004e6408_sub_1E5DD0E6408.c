// RVA 0x4e6408  size 122 B  kind function
// class -
// symbol sub_1E5DD0E6408  category crt-stl
// body is Hex-Rays output, unmodified: 004e6408.c
// RVA 0x4E6408  EA 0x1E5DD0E6408  size 122
// name sub_1E5DD0E6408
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0E6408(unsigned int *a1)
{
  PVOID v2; // rax
  __int64 v3; // rdi
  _QWORD *v4; // rbx
  _BYTE *v5; // rbx

  v2 = sub_1E5DD0DE918();
  v3 = 0;
  v4 = (_QWORD *)(((unsigned __int64)v2 + 88) & -(__int64)(v2 != nullptr));
  if ( !v4 )
    goto LABEL_5;
  if ( !*v4 )
  {
    *v4 = sub_1E5DD0E22D0(0x1Au, 1u);
    sub_1E5DD0E06E0(nullptr);
  }
  v5 = (_BYTE *)*v4;
  if ( !v5 )
LABEL_5:
    v5 = &unk_1E5DD3E6290;
  if ( !(unsigned int)sub_1E5DD0E61CC(v5, 0x1Au, a1) )
    return v5;
  return (_BYTE *)v3;
}

