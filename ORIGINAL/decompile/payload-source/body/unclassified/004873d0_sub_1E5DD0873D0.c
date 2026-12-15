// RVA 0x4873d0  size 157 B  kind function
// class -
// symbol sub_1E5DD0873D0  category unclassified
// body is Hex-Rays output, unmodified: 004873d0.c
// RVA 0x4873D0  EA 0x1E5DD0873D0  size 157
// name sub_1E5DD0873D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0873D0(__int64 a1, unsigned int *a2, char *a3, char *a4, __int64 a5, int a6)
{
  unsigned int v6; // r11d
  char v8; // cl

  v6 = *a2;
  if ( a3 == a4 )
  {
LABEL_7:
    *a2 = v6;
    *(_DWORD *)a1 = 1;
  }
  else
  {
    while ( 1 )
    {
      v8 = *a3 | 0x20;
      if ( (unsigned __int8)(*a3 - 65) > 0x19u )
        v8 = *a3;
      if ( v8 != *(_BYTE *)(v6 + a5) )
        break;
      if ( ++v6 == a6 )
      {
        *(_DWORD *)a1 = 0;
        *a2 = 0;
        goto LABEL_8;
      }
      if ( ++a3 == a4 )
        goto LABEL_7;
    }
    *(_DWORD *)a1 = 2;
    *a2 = 0;
  }
LABEL_8:
  *(_QWORD *)(a1 + 8) = a3;
  return a1;
}

