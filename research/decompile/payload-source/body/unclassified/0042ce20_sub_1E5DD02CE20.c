// RVA 0x42ce20  size 452 B  kind function
// class -
// symbol sub_1E5DD02CE20  category unclassified
// body is Hex-Rays output, unmodified: 0042ce20.c
// RVA 0x42CE20  EA 0x1E5DD02CE20  size 452
// name sub_1E5DD02CE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02CE20(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  __int64 result; // rax
  unsigned int v7; // esi
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  char v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v12 = 0;
  if ( *(_DWORD *)(v2 + 1688) != 1 )
    goto LABEL_9;
  if ( !(unsigned __int8)sub_1E5DD002DB0(v2, 0) )
  {
LABEL_6:
    LOBYTE(v5) = 114;
    v7 = sub_1E5DD02DCD0(a1, v5, &unk_1E5DD1BBBF0, 15);
    if ( v7 )
    {
LABEL_7:
      sub_1E5DD004D60(v2, 1);
      return v7;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1688LL) = 2;
LABEL_9:
    v8 = sub_1E5DD02DAD0(a1, &v12);
    v7 = v8;
    if ( v8 && v8 != 81 )
      goto LABEL_7;
    v9 = v12;
    if ( v12 )
    {
      v10 = (unsigned int)(*(_DWORD *)(v2 + 1688) - 2);
      if ( *(_DWORD *)(v2 + 1688) == 2 )
      {
        if ( *(_QWORD *)(v2 + 1776) < 0x51u || *(_DWORD *)(v12 + 9) )
        {
          sub_1E5DD004D60(v2, 1);
          return 7;
        }
        *(_QWORD *)(v2 + 1720) = *(_QWORD *)(v12 + 73);
        *(_DWORD *)(v2 + 1728) = *(_DWORD *)(v9 + 52);
        v7 = sub_1E5DD02DD80(a1, v10);
        if ( v7 )
          goto LABEL_7;
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1688LL) = 3;
      }
      else if ( *(_DWORD *)(v2 + 1688) == 3 )
      {
        if ( *(_DWORD *)(v12 + 9) )
        {
          sub_1E5DD004D60(v2, 1);
          return 67;
        }
        else
        {
          *(_WORD *)(v2 + 1732) = *(_WORD *)(v12 + 32);
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1688LL) = 4;
          *a2 = 1;
          *(_QWORD *)(v2 + 1776) = 0;
          return 0;
        }
      }
      *(_QWORD *)(v2 + 1776) = 0;
    }
    return 0;
  }
  v11 = 0;
  result = sub_1E5DD0025D0(a1, 0, 0, &v11);
  if ( !(_DWORD)result || (_DWORD)result == 81 )
  {
    if ( !v11 )
      return 0;
    goto LABEL_6;
  }
  return result;
}

