// RVA 0x55F450  EA 0x1E5DD15F450  size 150
// name sub_1E5DD15F450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15F450(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rbx
  __int64 v6; // rsi

  if ( (*(_DWORD *)(a1 + 640) & 0x800) != 0 )
  {
    v5 = (_QWORD *)(a1 + 656);
    if ( a1 == -656 )
      return 4294957056LL;
    while ( 1 )
    {
      v6 = v5[1];
      if ( v6 == a3 && !(unsigned int)sub_1E5DD16BBF0(v5[2], a2, a3) )
        break;
      if ( v6 == 4 && *(_DWORD *)v5[2] == 2432341 )
        break;
      v5 = (_QWORD *)v5[3];
      if ( !v5 )
        return 4294957056LL;
    }
  }
  return 0;
}

