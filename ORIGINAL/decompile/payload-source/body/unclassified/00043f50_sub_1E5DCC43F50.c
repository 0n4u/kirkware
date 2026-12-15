// RVA 0x43f50  size 158 B  kind function
// class -
// symbol sub_1E5DCC43F50  category unclassified
// body is Hex-Rays output, unmodified: 00043f50.c
// RVA 0x43F50  EA 0x1E5DCC43F50  size 158
// name sub_1E5DCC43F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC43F50(__int64 *a1, _QWORD *a2, __int64 a3)
{
  __int64 *v3; // r14
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  int v8; // eax
  char v9; // cl
  __int64 *v10; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v7 + 25) )
  {
    while ( 1 )
    {
      v8 = sub_1E5DCC4F670(v7 + 4, a3);
      if ( !v8 )
        break;
      if ( v8 >= 0 )
      {
        v9 = 1;
        goto LABEL_7;
      }
      v9 = -1;
LABEL_8:
      v10 = v7 + 2;
      if ( v9 >= 0 )
        v10 = v7;
      v7 = (__int64 *)*v10;
      if ( *(_BYTE *)(*v10 + 25) )
        goto LABEL_11;
    }
    v9 = 0;
LABEL_7:
    v6 = v7;
    goto LABEL_8;
  }
LABEL_11:
  if ( *((_BYTE *)v6 + 25) || (int)sub_1E5DCC4F670(v6 + 4, a3) > 0 )
    *a2 = v3;
  else
    *a2 = v6;
  return a2;
}

