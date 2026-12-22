// RVA 0x560460  size 263 B  kind function
// class -
// symbol sub_1E5DD160460  category unclassified
// body is Hex-Rays output, unmodified: 00560460.c
// RVA 0x560460  EA 0x1E5DD160460  size 263
// name sub_1E5DD160460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD160460(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  _QWORD *v4; // r11
  unsigned __int8 *v6; // r8
  __int64 v7; // r10
  unsigned __int8 v8; // cl
  unsigned __int64 v10; // rcx
  _BYTE *v11; // r9
  __int64 v12; // rax
  unsigned __int8 *v13; // r8
  unsigned __int8 *v14; // r9
  unsigned __int8 *v15; // rdx
  __int64 v16; // r8
  unsigned __int8 v17; // cl

  v3 = *(_QWORD *)(a1 + 8);
  v4 = (_QWORD *)(a1 + 16);
  if ( v3 == a3 )
  {
    if ( !a3 )
      return 0;
    v6 = a2;
    v7 = *v4 - (_QWORD)a2;
    while ( 1 )
    {
      v8 = *v6;
      if ( v6[v7] != *v6
        && ((v6[v7] ^ v8) != 32 || (unsigned __int8)(v8 - 97) > 0x19u && (unsigned __int8)(v8 - 65) > 0x19u) )
      {
        break;
      }
      if ( ++v6 - a2 >= a3 )
        return 0;
    }
  }
  v10 = -1;
  do
    ++v10;
  while ( a2[v10] );
  if ( v3 >= 3 )
  {
    v11 = (_BYTE *)*v4;
    if ( *(_BYTE *)*v4 == 42 && v11[1] == 46 )
    {
      v12 = 0;
      if ( v10 )
      {
        while ( 1 )
        {
          v13 = &a2[v12];
          if ( a2[v12] == 46 )
            break;
          if ( ++v12 >= v10 )
            return 0xFFFFFFFFLL;
        }
        if ( v12 && v10 - v12 == v3 - 1 )
        {
          v14 = v11 + 1;
          v15 = v14;
          v16 = v13 - v14;
          while ( 1 )
          {
            v17 = *v15;
            if ( v15[v16] != *v15
              && ((v15[v16] ^ v17) != 32 || (unsigned __int8)(v17 - 97) > 0x19u && (unsigned __int8)(v17 - 65) > 0x19u) )
            {
              break;
            }
            if ( ++v15 - v14 >= v3 - 1 )
              return 0;
          }
        }
      }
    }
  }
  return 0xFFFFFFFFLL;
}

