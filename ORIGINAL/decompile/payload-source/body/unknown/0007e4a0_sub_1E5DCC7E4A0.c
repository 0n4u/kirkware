// RVA 0x7e4a0  size 224 B  kind function
// class -
// symbol sub_1E5DCC7E4A0  category unknown
// body is Hex-Rays output, unmodified: 0007e4a0.c
// RVA 0x7E4A0  EA 0x1E5DCC7E4A0  size 224
// name sub_1E5DCC7E4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7E4A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  _QWORD *i; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v5 = a1;
    do
    {
      if ( !v5 )
        break;
      switch ( *(_DWORD *)(v5 + 8) )
      {
        case 0xA:
        case 0xB:
          result = sub_1E5DCC7E4A0(*(_QWORD *)(v5 + 32), 0, 0);
          break;
        case 0x10:
          if ( a3 )
            *(_DWORD *)(a3 + 52) = 0;
          for ( i = *(_QWORD **)(v5 + 40); i; i = (_QWORD *)i[5] )
            result = sub_1E5DCC7E4A0(i[2], i[4], a3);
          break;
        case 0x12:
          if ( a3 )
          {
            *(_DWORD *)(a3 + 52) = 0;
            *(_DWORD *)(v5 + 52) = 0;
          }
          else
          {
            a3 = v5;
          }
          break;
        default:
          if ( *(_DWORD *)(v5 + 8) == 19 && a3 == *(_QWORD *)(v5 + 32) )
          {
            if ( *(_DWORD *)(a3 + 52) == -1 )
              *(_DWORD *)(a3 + 52) = 1;
            a3 = 0;
          }
          break;
      }
      v5 = *(_QWORD *)(v5 + 16);
    }
    while ( v5 != a2 );
  }
  return result;
}

