// RVA 0x291b10  size 469 B  kind function
// class -
// symbol sub_1E5DCE91B10  category unknown
// body is Hex-Rays output, unmodified: 00291b10.c
// RVA 0x291B10  EA 0x1E5DCE91B10  size 469
// name sub_1E5DCE91B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE91B10(unsigned __int64 a1, __int64 a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  _BYTE *i; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 j; // rcx
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-58h] BYREF
  __int128 v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF
  void *v15; // [rsp+98h] [rbp+20h]

  v15 = &unk_1E5DD2FA9F0;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA9F0) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FAA3C == 0x7FFFFFFF )
  {
    dword_1E5DD2FAA3C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v4 = qword_1E5DD769DB0;
  v5 = *((_QWORD **)qword_1E5DD769DB0 + 1);
  for ( i = qword_1E5DD769DB0; !*((_BYTE *)v5 + 25); v5 = (_QWORD *)*v5 )
  {
    if ( v5[4] >= a1 )
      i = v5;
    else
      v5 += 2;
  }
  if ( i[25] || a1 < *((_QWORD *)i + 4) )
    i = qword_1E5DD769DB0;
  if ( i != qword_1E5DD769DB0 )
  {
    v7 = *((_QWORD *)i + 5);
    if ( v7 != a2 )
    {
      v14 = *((_QWORD *)i + 5);
      if ( v7 )
      {
        if ( (_QWORD)xmmword_1E5DD76B800 == *((_QWORD *)&xmmword_1E5DD76B800 + 1) )
        {
          sub_1E5DCC20BC0(&qword_1E5DD76B7F8, (_BYTE *)xmmword_1E5DD76B800, &v14);
        }
        else
        {
          *(_QWORD *)xmmword_1E5DD76B800 = v7;
          *(_QWORD *)&xmmword_1E5DD76B800 = xmmword_1E5DD76B800 + 8;
        }
        v4 = qword_1E5DD769DB0;
      }
    }
  }
  v8 = v4[1];
  *(_QWORD *)&v13 = v8;
  DWORD2(v13) = 0;
  for ( j = (__int64)v4; !*(_BYTE *)(v8 + 25); v8 = *(_QWORD *)v8 )
  {
    *(_QWORD *)&v13 = v8;
    if ( *(_QWORD *)(v8 + 32) >= a1 )
    {
      DWORD2(v13) = 1;
      j = v8;
    }
    else
    {
      DWORD2(v13) = 0;
      v8 += 16;
    }
  }
  if ( *(_BYTE *)(j + 25) || a1 < *(_QWORD *)(j + 32) )
  {
    if ( qword_1E5DD769DB8 == 0x555555555555555LL )
      sub_1E5DCC2D740();
    v10 = sub_1E5DD09BEE4(48);
    *(_QWORD *)(v10 + 32) = a1;
    *(_QWORD *)(v10 + 40) = 0;
    *(_QWORD *)v10 = v4;
    *(_QWORD *)(v10 + 8) = v4;
    *(_QWORD *)(v10 + 16) = v4;
    *(_WORD *)(v10 + 24) = 0;
    v12 = v13;
    j = sub_1E5DCC2E560(&qword_1E5DD769DB0, (__int64)&v12, v10);
  }
  *(_QWORD *)(j + 40) = a2;
  return sub_1E5DD0A02D0(&unk_1E5DD2FA9F0);
}

