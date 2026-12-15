// RVA 0x41c0a0  size 531 B  kind function
// class -
// symbol sub_1E5DD01C0A0  category unclassified
// body is Hex-Rays output, unmodified: 0041c0a0.c
// RVA 0x41C0A0  EA 0x1E5DD01C0A0  size 531
// name sub_1E5DD01C0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01C0A0(__int64 a1, int a2)
{
  __int64 v2; // rbp
  __int64 v5; // rax
  unsigned __int8 *v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int8 v10; // al
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  __int16 v13; // ax
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v5 = sub_1E5DCC0EAB0(v2 + 1784);
  if ( a2 == 42 )
  {
    v6 = (unsigned __int8 *)(v5 + 2);
    v7 = 0x100002200LL;
    v8 = 0x100002600LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( !*v6 )
            return 0;
          v9 = *v6;
          do
          {
            if ( (unsigned __int8)v9 > 0x20u || !_bittest64(&v7, v9) )
            {
              v10 = v9;
              if ( (_BYTE)v9 != 10 )
                break;
            }
            v10 = *++v6;
            v9 = v10;
          }
          while ( v10 );
          if ( !v10 )
            return 0;
          v11 = *v6;
          v12 = 0;
          do
          {
            if ( (unsigned __int8)v11 <= 0x20u && _bittest64(&v8, v11) )
              break;
            v11 = v6[++v12];
          }
          while ( (_BYTE)v11 );
          if ( v12 != 8 )
            break;
          if ( *(_QWORD *)v6 != 0x534C545452415453LL )
            goto LABEL_28;
          *(_BYTE *)(v2 + 1949) = 1;
          v6 += 8;
        }
        if ( v12 == 13 )
          break;
        if ( v12 != 7 )
        {
          if ( v12 <= 5 )
            goto LABEL_33;
          goto LABEL_28;
        }
        if ( *(_DWORD *)v6 == 1280524627 && *((_WORD *)v6 + 2) == 18733 && v6[6] == 82 )
        {
          *(_BYTE *)(v2 + 1951) = 1;
          v6 += 7;
        }
        else
        {
LABEL_28:
          if ( *(_DWORD *)v6 == 1213486401 && v6[4] == 61 )
          {
            v6 += 5;
            v12 -= 5LL;
            v13 = sub_1E5DD03F170(v6, v12, &v16);
            if ( v13 )
            {
              if ( v16 == v12 )
                *(_WORD *)(v2 + 1872) |= v13;
            }
          }
LABEL_33:
          v6 += v12;
        }
      }
      if ( *(_QWORD *)v6 != 0x5349444E49474F4CLL || *((_DWORD *)v6 + 2) != 1162625601 || v6[12] != 68 )
        goto LABEL_28;
      *(_BYTE *)(v2 + 1950) = 1;
      v6 += 13;
    }
  }
  if ( !*(_BYTE *)(a1 + 2612) || (unsigned __int8)sub_1E5DD002DB0(v2, 0) )
  {
    v15 = a1;
    return sub_1E5DD01BA70(v15, (_BYTE *)v2);
  }
  if ( a2 != 1 || !*(_BYTE *)(v2 + 1949) || *(_BYTE *)(v2 + 1948) )
  {
    v15 = a1;
    if ( *(_BYTE *)(a1 + 2612) > 1u )
    {
      sub_1E5DCFE90A0(a1, "STARTTLS not available.");
      return 64;
    }
    return sub_1E5DD01BA70(v15, (_BYTE *)v2);
  }
  result = sub_1E5DD01BFC0(a1, "STARTTLS");
  if ( !(_DWORD)result )
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 3;
  return result;
}

