// RVA 0x44d550  size 436 B  kind function
// class -
// symbol sub_1E5DD04D550  category unclassified
// body is Hex-Rays output, unmodified: 0044d550.c
// RVA 0x44D550  EA 0x1E5DD04D550  size 436
// name sub_1E5DD04D550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD04D550(__int64 a1, __int64 a2)
{
  int v2; // r9d
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r10
  int v6; // r9d
  int v7; // edx
  int v8; // ecx
  signed int v9; // r11d
  signed int v10; // edx
  int v11; // ecx
  bool v12; // cc
  int v13; // r8d
  int v14; // edx
  unsigned int v15; // ebx
  int v16; // r9d
  signed int v17; // ebx

  v2 = *(unsigned __int16 *)(a1 + 632);
  result = (unsigned int)(1 << *(_BYTE *)(a2 + 17));
  if ( v2 < (int)result && (_WORD)v2 )
  {
    v5 = *(_QWORD *)(a1 + 584);
    result = v5 + *(_QWORD *)(a2 + 8);
    v6 = -(*(_DWORD *)a2 * *(unsigned __int8 *)(a2 + 19)) & 7;
    switch ( *(_BYTE *)(a2 + 17) )
    {
      case 1:
        for ( ; result > v5; --result )
        {
          if ( *(_BYTE *)result >> v6 )
            *(_DWORD *)(a1 + 636) = 1;
          LOBYTE(v6) = 0;
        }
        break;
      case 2:
        if ( result > v5 )
        {
          v13 = *(_DWORD *)(a1 + 636);
          do
          {
            v14 = v13;
            v15 = *(unsigned __int8 *)result >> v6;
            v13 = v15 & 3;
            v16 = v13;
            if ( v13 <= v14 )
            {
              v16 = v14;
              v13 = v14;
            }
            if ( (int)((v15 >> 2) & 3) > v16 )
            {
              v13 = (v15 >> 2) & 3;
              v16 = v13;
            }
            if ( (int)((v15 >> 4) & 3) > v16 )
            {
              v13 = (v15 >> 4) & 3;
              v16 = v13;
            }
            v17 = v15 >> 6;
            if ( v17 > v16 )
              v13 = v17;
            LOBYTE(v6) = 0;
            --result;
          }
          while ( result > v5 );
          *(_DWORD *)(a1 + 636) = v13;
        }
        break;
      case 4:
        if ( result > v5 )
        {
          v9 = *(_DWORD *)(a1 + 636);
          do
          {
            v10 = v9;
            v11 = (*(unsigned __int8 *)result >> v6) & 0xF;
            v12 = v11 <= v9;
            v9 = v11;
            if ( v12 )
            {
              v9 = v10;
              v11 = v10;
            }
            if ( (int)((unsigned int)(*(unsigned __int8 *)result >> v6) >> 4) > v11 )
              v9 = (unsigned int)(*(unsigned __int8 *)result >> v6) >> 4;
            LOBYTE(v6) = 0;
            --result;
          }
          while ( result > v5 );
          *(_DWORD *)(a1 + 636) = v9;
        }
        break;
      default:
        if ( *(_BYTE *)(a2 + 17) == 8 && result > v5 )
        {
          v7 = *(_DWORD *)(a1 + 636);
          do
          {
            v8 = v7;
            v7 = *(unsigned __int8 *)result;
            if ( v7 <= v8 )
              v7 = v8;
            --result;
          }
          while ( result > v5 );
          *(_DWORD *)(a1 + 636) = v7;
        }
        break;
    }
  }
  return result;
}

