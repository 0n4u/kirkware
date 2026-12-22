// RVA 0x442940  size 286 B  kind function
// class -
// symbol sub_1E5DD042940  category unclassified
// body is Hex-Rays output, unmodified: 00442940.c
// RVA 0x442940  EA 0x1E5DD042940  size 286
// name sub_1E5DD042940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD042940(unsigned __int8 **a1, __int64 a2)
{
  unsigned __int8 *v2; // rax
  unsigned __int8 *v5; // r9
  __int64 v6; // r8
  __int64 result; // rax
  unsigned __int8 *v8; // r9
  int v9; // r10d
  int v10; // edx
  char v11; // cl
  unsigned __int8 *v12; // r9
  int v13; // ecx
  int v14; // ecx

  v2 = *a1;
  v5 = *a1 + 1;
  *a1 = v5;
  v6 = *v2;
  *(_BYTE *)(v6 + a2) = 1;
  if ( (unsigned __int8)(v6 - 48) <= 9u
    || (unsigned __int8)(v6 - 97) <= 0x19u
    || (result = (unsigned int)(v6 - 65), (unsigned __int8)(v6 - 65) <= 0x19u) )
  {
    result = *v5;
    v8 = v5 + 1;
    if ( (_BYTE)result == 45 )
    {
      if ( (unsigned __int8)(v6 - 65) > 0x19u )
      {
        if ( (unsigned __int8)(v6 - 97) > 0x19u )
          v9 = (unsigned __int8)(v6 - 48) <= 9u;
        else
          v9 = 3;
      }
      else
      {
        v9 = 2;
      }
      v10 = *v8;
      v11 = v10;
      if ( (_BYTE)v10 == 92 )
        v10 = v8[1];
      result = (v11 == 92) + 1LL;
      v12 = &v8[result];
      if ( (unsigned __int8)v10 >= (unsigned __int8)v6 )
      {
        result = (unsigned int)(v10 - 65);
        if ( (unsigned __int8)(v10 - 65) > 0x19u )
        {
          result = (unsigned int)(v10 - 97);
          if ( (unsigned __int8)(v10 - 97) > 0x19u )
          {
            result = (unsigned int)(v10 - 48);
            v13 = (unsigned __int8)(v10 - 48) <= 9u;
          }
          else
          {
            v13 = 3;
          }
        }
        else
        {
          v13 = 2;
        }
        if ( v13 == v9 )
        {
          if ( (_BYTE)v6 != (_BYTE)v10 )
          {
            LOBYTE(v6) = v6 - 97;
            do
            {
              LOBYTE(v6) = v6 + 1;
              if ( (unsigned __int8)(v6 + 32) > 0x19u )
              {
                if ( (unsigned __int8)v6 > 0x19u )
                  v14 = (unsigned __int8)(v6 + 49) <= 9u;
                else
                  v14 = 3;
              }
              else
              {
                v14 = 2;
              }
              if ( v14 == v9 )
                *(_BYTE *)((unsigned __int8)(v6 + 97) + a2) = 1;
              result = (unsigned int)(v6 + 97);
            }
            while ( (_BYTE)v6 + 97 != (_BYTE)v10 );
          }
          *a1 = v12;
        }
      }
    }
  }
  return result;
}

