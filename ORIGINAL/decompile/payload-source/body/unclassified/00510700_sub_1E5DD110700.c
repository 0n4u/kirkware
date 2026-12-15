// RVA 0x510700  size 471 B  kind function
// class -
// symbol sub_1E5DD110700  category unclassified
// body is Hex-Rays output, unmodified: 00510700.c
// RVA 0x510700  EA 0x1E5DD110700  size 471
// name sub_1E5DD110700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD110700(_QWORD *a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // rdi
  unsigned __int8 v11; // si
  _BYTE v13[24]; // [rsp+40h] [rbp-18h] BYREF

  sub_1E5DD108220((__int64)v13);
  if ( (unsigned int)sub_1E5DD105390(a3, 0) )
  {
    if ( (unsigned int)sub_1E5DD105390(a3, 1) )
    {
      if ( (unsigned int)sub_1E5DD105390(a3, -1) )
      {
        v9 = sub_1E5DD10DF30(a1, a2, a3, (__int64)a4, 0, 0);
        goto LABEL_20;
      }
      v8 = sub_1E5DD10FE60((__int64)a1, a4);
      if ( !v8 )
      {
        v8 = sub_1E5DD1054C0(a2, (__int64)a4);
        if ( !v8 )
        {
          v8 = sub_1E5DD1054C0(a2 + 16, (__int64)(a4 + 2));
          if ( !v8 )
            v8 = sub_1E5DD1054C0(a2 + 32, (__int64)(a4 + 4));
        }
        if ( !v8 )
        {
          v10 = a2 + 16;
          v11 = (unsigned int)sub_1E5DD105390(v10, 0) != 0;
          v8 = sub_1E5DD10B510((__int64)v13, (__int64)(a1 + 1), v10);
          if ( !v8 )
          {
            v9 = sub_1E5DD10AD30(v10, (__int64)v13, v11);
            goto LABEL_20;
          }
        }
      }
    }
    else
    {
      v8 = sub_1E5DD10FE60((__int64)a1, a4);
      if ( !v8 )
      {
        v8 = sub_1E5DD1054C0(a2, (__int64)a4);
        if ( !v8 )
        {
          v8 = sub_1E5DD1054C0(a2 + 16, (__int64)(a4 + 2));
          if ( !v8 )
          {
            v9 = sub_1E5DD1054C0(a2 + 32, (__int64)(a4 + 4));
            goto LABEL_20;
          }
        }
      }
    }
  }
  else
  {
    v8 = sub_1E5DD10FE60((__int64)a1, a4);
    if ( !v8 )
    {
      v8 = sub_1E5DD10A240(a2, 1);
      if ( !v8 )
      {
        v8 = sub_1E5DD10A240(a2 + 16, 1);
        if ( !v8 )
        {
          v9 = sub_1E5DD10A240(a2 + 32, 0);
LABEL_20:
          v8 = v9;
        }
      }
    }
  }
  sub_1E5DD107710((__int64)v13);
  return v8;
}

