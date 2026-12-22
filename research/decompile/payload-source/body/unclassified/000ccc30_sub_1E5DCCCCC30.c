// RVA 0xccc30  size 141 B  kind function
// class -
// symbol sub_1E5DCCCCC30  category unclassified
// body is Hex-Rays output, unmodified: 000ccc30.c
// RVA 0xCCC30  EA 0x1E5DCCCCC30  size 141
// name sub_1E5DCCCCC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCCCC30(_QWORD *a1, unsigned __int64 a2, unsigned __int8 *a3)
{
  char *v6; // rax
  char *v7; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v6 = (char *)operator_new(a2);
    *a1 = v6;
    a1[1] = v6;
    v7 = v6;
    a1[2] = &v6[a2];
    memset(v6, *a3, a2);
    a1[1] = &v7[a2];
  }
  return a1;
}

