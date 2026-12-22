// RVA 0x587ac0  size 91 B  kind function
// class -
// symbol sub_1E5DD187AC0  category unclassified
// body is Hex-Rays output, unmodified: 00587ac0.c
// RVA 0x587AC0  EA 0x1E5DD187AC0  size 91
// name sub_1E5DD187AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD187AC0(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx

  *(_QWORD *)(a2 + 48) = a1;
  *(_QWORD *)(a2 + 40) = **(_QWORD **)(a2 + 48);
  if ( **(_DWORD **)(a2 + 40) == -529697949 )
  {
    *(_QWORD *)sub_1E5DD0BDB30() = *(_QWORD *)(a2 + 40);
    v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
    *(_QWORD *)sub_1E5DD0BDB44() = v4;
    sub_1E5DD0C5B10();
  }
  *(_DWORD *)(a2 + 32) = 0;
  return *(unsigned int *)(a2 + 32);
}

