// RVA 0x39ec10  size 320 B  kind function
// class -
// symbol sub_1E5DCF9EC10  category unclassified
// body is Hex-Rays output, unmodified: 0039ec10.c
// RVA 0x39EC10  EA 0x1E5DCF9EC10  size 320
// name sub_1E5DCF9EC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9EC10(__int64 a1, __int16 *a2)
{
  __int64 v2; // rbp
  unsigned int v3; // esi
  __int16 *v5; // rdi
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  char *v9; // rbx
  __int64 v10; // rax
  char *v11; // rdx
  __int64 v12; // r9
  unsigned __int64 v13; // rax
  __int16 v14; // ax
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 1000);
  v3 = 0;
  v15 = 0;
  if ( !v2 )
    return 0;
  v5 = *(__int16 **)(v2 + 4408);
  if ( !v5 )
  {
    v5 = (__int16 *)sub_1E5DCF7CD20(*(_QWORD *)(a1 + 152), 2, (int *)&v15);
    result = v15;
    if ( v15 )
      return result;
    *v5 = 0;
    v7 = sub_1E5DCFA1420(v2);
    if ( v7 )
    {
      v8 = sub_1E5DD0BDE40(v7, "/FSType");
      if ( v8 )
      {
        v9 = (char *)(v8 + 7);
        v10 = sub_1E5DD0BDE40(v8 + 7, "def");
        v11 = (char *)v10;
        if ( v10 )
        {
          if ( v9 != (char *)v10 )
          {
            v12 = 0x100002400LL;
            do
            {
              v13 = *v9;
              if ( (char)v13 < 48 )
              {
                if ( (unsigned __int8)v13 > 0x20u || !_bittest64(&v12, v13) )
                {
LABEL_17:
                  *v5 = 0;
                  break;
                }
              }
              else
              {
                if ( (char)v13 > 57 )
                  goto LABEL_17;
                v14 = *v5;
                if ( (unsigned __int16)*v5 >= 0x1998u )
                  goto LABEL_17;
                *v5 = 10 * v14;
                *v5 = 10 * v14 + *v9 - 48;
              }
              ++v9;
            }
            while ( v9 != v11 );
          }
        }
      }
    }
    *(_QWORD *)(v2 + 4408) = v5;
    v3 = v15;
  }
  result = v3;
  *a2 = *v5;
  return result;
}

