// RVA 0x1c68e0  size 288 B  kind function
// class -
// symbol sub_1E5DCDC68E0  category unclassified
// body is Hex-Rays output, unmodified: 001c68e0.c
// RVA 0x1C68E0  EA 0x1E5DCDC68E0  size 288
// name sub_1E5DCDC68E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC68E0(const CHAR *a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rbx
  unsigned int v6; // esi
  int v7; // eax
  __int64 v8; // rdi
  void *v9; // rsi
  __int64 v10; // r8

  if ( a3 )
    *a3 = 0;
  result = sub_1E5DCDC67F0(a1);
  v5 = result;
  if ( result )
  {
    v6 = sub_1E5DD0CF8AC(result);
    if ( v6 == -1 )
      goto LABEL_17;
    if ( (unsigned int)sub_1E5DD0CCF50(v5, 0, 2) )
      goto LABEL_17;
    v7 = sub_1E5DD0CF8AC(v5);
    v8 = v7;
    if ( v7 == -1 || (unsigned int)sub_1E5DD0CCF50(v5, v6, 0) || v8 == -1 )
      goto LABEL_17;
    v9 = (void *)sub_1E5DD0CB000(v8);
    if ( qword_1E5DD3EA8C8 )
      sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(unsigned int *)(qword_1E5DD3EA8C8 + 16288), v10, v8);
    if ( !v9 )
    {
LABEL_17:
      sub_1E5DD0CBCA8(v5);
      return 0;
    }
    if ( sub_1E5DD0CCB6C(v9, 1, v8, v5) != v8 )
    {
      sub_1E5DD0CBCA8(v5);
      sub_1E5DCDCA910(v9);
      return 0;
    }
    sub_1E5DD0CBCA8(v5);
    if ( a3 )
      *a3 = v8;
    return (__int64)v9;
  }
  return result;
}

