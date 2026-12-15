// RVA 0x44ec50  size 105 B  kind function
// class -
// symbol sub_1E5DD04EC50  category unclassified
// body is Hex-Rays output, unmodified: 0044ec50.c
// RVA 0x44EC50  EA 0x1E5DD04EC50  size 105
// name sub_1E5DD04EC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04EC50(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned __int8 v3; // al
  unsigned __int8 v4; // al
  __int64 v5; // rax

  if ( a1 && a2 && a3 && (*(_DWORD *)(a1 + 356) & 0x200) == 0 )
  {
    v3 = *((_BYTE *)a3 + 2);
    if ( v3
      && v3 <= 0xCu
      && (v4 = *((_BYTE *)a3 + 3)) != 0
      && v4 <= 0x1Fu
      && *((_BYTE *)a3 + 4) <= 0x17u
      && *((_BYTE *)a3 + 5) <= 0x3Bu
      && *((_BYTE *)a3 + 6) <= 0x3Cu )
    {
      v5 = *a3;
      *(_DWORD *)(a2 + 8) |= 0x200u;
      *(_QWORD *)(a2 + 176) = v5;
    }
    else
    {
      sub_1E5DD045270(a1, "Ignoring invalid time value");
    }
  }
}

