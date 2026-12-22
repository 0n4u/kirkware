// RVA 0xE1FC0  EA 0x1E5DCCE1FC0  size 263
// name sub_1E5DCCE1FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE1FC0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rsi
  _QWORD *v5; // rcx

  *(_BYTE *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0;
  v2 = *(_QWORD *)(a1 + 112);
  if ( (unsigned __int64)((*(_QWORD *)(a1 + 128) - v2) >> 4) < 0x40 )
  {
    v3 = -v2;
    v4 = sub_1E5DD09BEE4(1024);
    sub_1E5DD16B4D0(v4, *(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 120) - *(_QWORD *)(a1 + 112));
    v5 = *(_QWORD **)(a1 + 112);
    if ( v5 )
    {
      if ( ((*(_QWORD *)(a1 + 128) - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
      {
        if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCCE20C6LL);
        }
        v5 = (_QWORD *)*(v5 - 1);
      }
      sub_1E5DD09C290(v5);
    }
    *(_QWORD *)(a1 + 112) = v4;
    *(_QWORD *)(a1 + 120) = v4 + (v3 & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)(a1 + 128) = v4 + 1024;
  }
  return a1;
}

