// RVA 0x1b1c40  size 540 B  kind function
// class -
// symbol sub_1E5DCDB1C40  category unknown
// body is Hex-Rays output, unmodified: 001b1c40.c
// RVA 0x1B1C40  EA 0x1E5DCDB1C40  size 540
// name sub_1E5DCDB1C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB1C40(_DWORD *a1, unsigned __int8 *a2, int a3)
{
  __int64 result; // rax
  int v7; // ecx
  int v8; // r11d
  int v9; // ecx
  int v10; // ecx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  int i; // edx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rdx

  result = (unsigned int)*a1;
  while ( 1 )
  {
    switch ( a3 )
    {
      case 0:
        goto LABEL_19;
      case 1:
        goto LABEL_18;
      case 2:
        goto LABEL_17;
      case 3:
        v28 = *a2++;
        LODWORD(result) = dword_1E5DD2558E0[(unsigned __int8)result ^ v28] ^ ((unsigned int)result >> 8);
LABEL_17:
        v29 = *a2++;
        LODWORD(result) = dword_1E5DD2558E0[(unsigned __int8)result ^ v29] ^ ((unsigned int)result >> 8);
LABEL_18:
        result = dword_1E5DD2558E0[(unsigned __int8)result ^ (unsigned __int64)*a2] ^ ((unsigned int)result >> 8);
LABEL_19:
        *a1 = result;
        return result;
      case 4:
        goto LABEL_15;
      case 5:
        goto LABEL_14;
      case 6:
        goto LABEL_13;
      case 7:
        v22 = *a2++;
        LODWORD(result) = dword_1E5DD2558E0[(unsigned __int8)result ^ v22] ^ ((unsigned int)result >> 8);
LABEL_13:
        v23 = *a2++;
        LODWORD(result) = dword_1E5DD2558E0[(unsigned __int8)result ^ v23] ^ ((unsigned int)result >> 8);
LABEL_14:
        v24 = *a2++;
        LODWORD(result) = dword_1E5DD2558E0[(unsigned __int8)result ^ v24] ^ ((unsigned int)result >> 8);
LABEL_15:
        v25 = dword_1E5DD2558E0[(unsigned __int8)(*a2 ^ result)] ^ ((*(_DWORD *)a2 ^ (unsigned int)result) >> 8);
        v26 = dword_1E5DD2558E0[(unsigned __int8)v25] ^ (v25 >> 8);
        v27 = dword_1E5DD2558E0[(unsigned __int8)v26] ^ (v26 >> 8);
        result = dword_1E5DD2558E0[(unsigned __int8)v27] ^ (v27 >> 8);
        *a1 = result;
        return result;
      default:
        v7 = (unsigned __int8)a2 & 3;
        v8 = a3 - v7;
        v9 = v7 - 1;
        if ( !v9 )
          goto LABEL_8;
        v10 = v9 - 1;
        if ( !v10 )
          goto LABEL_7;
        if ( v10 == 1 )
        {
          v11 = *a2++;
          LODWORD(result) = dword_1E5DD2558E0[(unsigned __int8)result ^ v11] ^ ((unsigned int)result >> 8);
LABEL_7:
          v12 = *a2++;
          LODWORD(result) = dword_1E5DD2558E0[(unsigned __int8)result ^ v12] ^ ((unsigned int)result >> 8);
LABEL_8:
          v13 = *a2++;
          result = dword_1E5DD2558E0[(unsigned __int8)result ^ v13] ^ ((unsigned int)result >> 8);
        }
        for ( i = v8 >> 3; i; --i )
        {
          v15 = dword_1E5DD2558E0[(unsigned __int8)(*a2 ^ result)] ^ ((*(_DWORD *)a2 ^ (unsigned int)result) >> 8);
          v16 = dword_1E5DD2558E0[(unsigned __int8)v15] ^ (v15 >> 8);
          v17 = dword_1E5DD2558E0[(unsigned __int8)v16] ^ (v16 >> 8);
          v18 = *((_DWORD *)a2 + 1) ^ dword_1E5DD2558E0[(unsigned __int8)v17] ^ (v17 >> 8);
          a2 += 8;
          v19 = dword_1E5DD2558E0[(unsigned __int8)v18] ^ (v18 >> 8);
          v20 = dword_1E5DD2558E0[(unsigned __int8)v19] ^ (v19 >> 8);
          v21 = dword_1E5DD2558E0[(unsigned __int8)v20] ^ (v20 >> 8);
          result = dword_1E5DD2558E0[(unsigned __int8)v21] ^ (v21 >> 8);
        }
        a3 = v8 & 7;
        break;
    }
  }
}

