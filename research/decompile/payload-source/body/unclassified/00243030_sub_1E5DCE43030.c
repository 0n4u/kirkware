// RVA 0x243030  size 173 B  kind function
// class -
// symbol sub_1E5DCE43030  category unclassified
// body is Hex-Rays output, unmodified: 00243030.c
// RVA 0x243030  EA 0x1E5DCE43030  size 173
// name sub_1E5DCE43030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE43030(__int64 a1, unsigned __int64 a2)
{
  void *v3; // rcx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 result; // rax

  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v3 = *(void **)a1;
  v4 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v3) >> 3;
  v5 = v4 >> 1;
  if ( v4 <= 0x1FFFFFFFFFFFFFFFLL - (v4 >> 1) )
  {
    v6 = v5 + v4;
    if ( v5 + v4 < a2 )
      v6 = a2;
  }
  else
  {
    v6 = 0x1FFFFFFFFFFFFFFFLL;
  }
  if ( v3 )
  {
    sub_1E5DCC11350((__int64)v3, v3, v4);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05B10(v3, a2);
  v7 = 8 * v6;
  v8 = operator_new(v7);
  *(_QWORD *)a1 = v8;
  *(_QWORD *)(a1 + 8) = v8;
  result = v7 + v8;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}

