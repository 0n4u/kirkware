// RVA 0x248100  size 190 B  kind function
// class -
// symbol sub_1E5DCE48100  category unknown
// body is Hex-Rays output, unmodified: 00248100.c
// RVA 0x248100  EA 0x1E5DCE48100  size 190
// name sub_1E5DCE48100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE48100(__int64 a1)
{
  _QWORD *v2; // r8
  __int64 result; // rax
  _QWORD *v4; // rcx
  char v5; // dl
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  unsigned __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // r9
  _QWORD *v11; // r8
  __int64 v12; // r9

  v2 = **(_QWORD ***)a1;
  result = v2[2];
  if ( result )
  {
    result = (unsigned int)(result - 1);
    if ( (int)result >= 0 )
    {
      result = (int)result;
      while ( 1 )
      {
        v4 = v2;
        if ( v2[3] > 0xFu )
          v4 = (_QWORD *)*v2;
        v5 = *((_BYTE *)v4 + result);
        if ( v5 != 32 && v5 != 9 )
          break;
        if ( --result < 0 )
          return result;
      }
      if ( v5 != 10 )
      {
        v6 = *(_QWORD **)(a1 + 8);
        if ( v6[2] )
        {
          v7 = *(_QWORD **)(a1 + 8);
          do
          {
            v8 = v7[3];
            v9 = v7;
            if ( v8 > 0xF )
              v9 = (_QWORD *)*v7;
            v10 = v7[2];
            if ( *((_BYTE *)v9 + v10 - 1) != 32 )
            {
              v11 = v7;
              if ( v8 > 0xF )
                v11 = (_QWORD *)*v7;
              v6 = v7;
              if ( *((_BYTE *)v11 + v10 - 1) != 9 )
                break;
            }
            v12 = v10 - 1;
            v7[2] = v12;
            if ( v8 > 0xF )
              v7 = (_QWORD *)*v7;
            *((_BYTE *)v7 + v12) = 0;
            v6 = *(_QWORD **)(a1 + 8);
            v7 = v6;
          }
          while ( v6[2] );
        }
        return sub_1E5DCC29E30((void **)v6, 10);
      }
    }
  }
  return result;
}

