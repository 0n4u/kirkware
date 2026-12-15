// RVA 0x7C8A0  EA 0x1E5DCC7C8A0  size 163
// name sub_1E5DCC7C8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7C8A0(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  _QWORD *v5; // rcx

  if ( a1 != a2 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 > 7 )
    {
      v5 = *(_QWORD **)a1;
      if ( 2 * v4 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCC7C942LL);
        }
        v5 = (_QWORD *)*(v5 - 1);
      }
      sub_1E5DD09C290(v5);
    }
    *(_QWORD *)(a1 + 24) = 7;
    *(_QWORD *)(a1 + 16) = 0;
    *(_WORD *)a1 = 0;
    *(_OWORD *)a1 = *(_OWORD *)a2;
    *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 7;
    *(_WORD *)a2 = 0;
  }
  return a1;
}

