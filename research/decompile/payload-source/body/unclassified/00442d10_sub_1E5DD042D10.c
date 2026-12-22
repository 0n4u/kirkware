// RVA 0x442d10  size 379 B  kind function
// class -
// symbol sub_1E5DD042D10  category unclassified
// body is Hex-Rays output, unmodified: 00442d10.c
// RVA 0x442D10  EA 0x1E5DD042D10  size 379
// name sub_1E5DD042D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD042D10(unsigned __int8 *a1, __int64 a2, CHAR *a3, __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int8 *v9; // r14
  __int64 v10; // rax
  unsigned __int8 *v11; // rdx
  _BYTE *v12; // rcx

  if ( a1 && *a1 && a3 && *a3 )
  {
    v6 = a4 - 1;
    if ( a3[a4 - 1] != 46 )
      v6 = a4;
    v7 = a2 - 1;
    if ( a1[a2 - 1] != 46 )
      v7 = a2;
    if ( (unsigned int)sub_1E5DD16BE50(a1, "*.", 2) )
    {
      if ( v6 == v7 )
        return sub_1E5DCFE8420(a3, a1, v6);
      return 0;
    }
    if ( sub_1E5DD013730(a3) )
      return 0;
    v9 = (unsigned __int8 *)sub_1E5DD16BB50(a1, 46);
    if ( !v9 || sub_1E5DD014C70((unsigned __int64)a1, 46, v7) == v9 )
    {
      if ( v6 == v7 )
      {
        v11 = a1;
        v12 = a3;
        return sub_1E5DCFE8420(v12, v11, v6);
      }
    }
    else
    {
      v10 = sub_1E5DD16BB50(a3, 46);
      if ( v10 )
      {
        v6 = (__int64)&a3[v6 - v10];
        if ( (unsigned __int8 *)v6 == &a1[v7 - (_QWORD)v9] )
        {
          v11 = v9;
          v12 = (_BYTE *)v10;
          return sub_1E5DCFE8420(v12, v11, v6);
        }
      }
    }
    return 0;
  }
  return 0;
}

