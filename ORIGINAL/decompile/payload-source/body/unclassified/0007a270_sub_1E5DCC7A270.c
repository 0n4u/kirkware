// RVA 0x7a270  size 114 B  kind function
// class -
// symbol sub_1E5DCC7A270  category unclassified
// body is Hex-Rays output, unmodified: 0007a270.c
// RVA 0x7A270  EA 0x1E5DCC7A270  size 114
// name sub_1E5DCC7A270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7A270(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // eax

  if ( a3 )
  {
    v6 = sub_1E5DD0A08EC(a3);
    if ( v6 )
    {
      *(_DWORD *)a2 = v6;
      *(_QWORD *)(a2 + 8) = &off_1E5DD2FAA58;
    }
    else
    {
      *(_DWORD *)a2 = a3;
      *(_QWORD *)(a2 + 8) = &off_1E5DD2FAA68;
    }
    return a2;
  }
  else
  {
    *(_DWORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = &off_1E5DD2FAA58;
    return a2;
  }
}

