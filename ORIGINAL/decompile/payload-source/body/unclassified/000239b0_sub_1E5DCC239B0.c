// RVA 0x239b0  size 392 B  kind function
// class -
// symbol sub_1E5DCC239B0  category unclassified
// body is Hex-Rays output, unmodified: 000239b0.c
// RVA 0x239B0  EA 0x1E5DCC239B0  size 392
// name sub_1E5DCC239B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC239B0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r10
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  int v9; // eax
  __int128 v10; // xmm0
  __int128 v11; // xmm0

  v3 = *(_QWORD *)(a2 + 8);
  if ( a3 >= v3 )
  {
LABEL_16:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 16);
    v6 = *(_QWORD *)(v5 + 8 * a3);
    v7 = v5 + (v6 & 0xFFFFFFFFFFFFFFFLL);
    switch ( v6 >> 60 )
    {
      case 1uLL:
        v8 = *(_DWORD *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 1;
        *(_DWORD *)(a1 + 8) = v8;
        break;
      case 2uLL:
        v9 = *(_DWORD *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 2;
        *(_DWORD *)(a1 + 8) = v9;
        break;
      case 3uLL:
        *(_QWORD *)(a1 + 8) = *(_QWORD *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 3;
        break;
      case 4uLL:
        *(_QWORD *)(a1 + 8) = *(_QWORD *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 4;
        break;
      case 5uLL:
        *(_BYTE *)(a1 + 8) = *(_BYTE *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 5;
        break;
      case 6uLL:
        *(_BYTE *)(a1 + 8) = *(_BYTE *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 6;
        break;
      case 7uLL:
        *(_DWORD *)(a1 + 8) = *(_DWORD *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 7;
        break;
      case 8uLL:
        *(_QWORD *)(a1 + 8) = *(_QWORD *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 8;
        break;
      case 9uLL:
        *(_QWORD *)(a1 + 8) = *(_QWORD *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 9;
        break;
      case 0xAuLL:
        *(_QWORD *)(a1 + 8) = *(_QWORD *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 10;
        break;
      case 0xBuLL:
        *(_QWORD *)(a1 + 8) = *(_QWORD *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 11;
        break;
      case 0xCuLL:
        v10 = *(_OWORD *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 12;
        *(_OWORD *)(a1 + 8) = v10;
        break;
      case 0xDuLL:
        v11 = *(_OWORD *)(v7 + 8 * v3);
        *(_BYTE *)a1 = 13;
        *(_OWORD *)(a1 + 8) = v11;
        break;
      default:
        goto LABEL_16;
    }
  }
  if ( !*(_BYTE *)a1 )
    sub_1E5DCC17520((__int64)"Argument not found.");
  return a1;
}

