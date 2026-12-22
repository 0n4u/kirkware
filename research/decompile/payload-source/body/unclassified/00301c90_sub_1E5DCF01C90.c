// RVA 0x301c90  size 773 B  kind function
// class -
// symbol sub_1E5DCF01C90  category unclassified
// body is Hex-Rays output, unmodified: 00301c90.c
// RVA 0x301C90  EA 0x1E5DCF01C90  size 773
// name sub_1E5DCF01C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF01C90(_DWORD *a1)
{
  _DWORD *v2; // rdi
  _DWORD *v3; // r14
  _QWORD *v4; // r15
  int v5; // ebp
  unsigned __int64 i; // rsi
  bool v7; // zf
  __int64 v8; // rbx
  int v9; // esi
  int v10; // r8d
  int v11; // ecx
  int v12; // eax
  unsigned __int64 v13; // rbx
  _BYTE v14[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+70h] [rbp+8h] BYREF
  _DWORD *v17; // [rsp+78h] [rbp+10h] BYREF

  if ( a1 )
  {
    if ( !byte_1E5DD76970D )
    {
      qword_1E5DD76B8C0 = (__int64)"IN_ATTACK";
      qword_1E5DD76B8C8 = (__int64)"IN_JUMP";
      qword_1E5DD76B8D0 = (__int64)"IN_DUCK";
      qword_1E5DD76B8D8 = (__int64)"IN_FORWARD";
      qword_1E5DD76B8E0 = (__int64)"IN_BACK";
      qword_1E5DD76B8E8 = (__int64)"IN_USE";
      qword_1E5DD76B8F0 = (__int64)"IN_CANCEL";
      qword_1E5DD76B8F8 = (__int64)"IN_LEFT";
      qword_1E5DD76B900 = (__int64)"IN_RIGHT";
      qword_1E5DD76B908 = (__int64)"IN_MOVELEFT";
      qword_1E5DD76B910 = (__int64)"IN_MOVERIGHT";
      qword_1E5DD76B918 = (__int64)"IN_ATTACK2";
      qword_1E5DD76B920 = (__int64)"IN_RUN";
      qword_1E5DD76B928 = (__int64)"IN_RELOAD";
      qword_1E5DD76B930 = (__int64)"IN_ALT1";
      qword_1E5DD76B938 = (__int64)"IN_ALT2";
      qword_1E5DD76B940 = (__int64)"IN_SCORE";
      qword_1E5DD76B948 = (__int64)"IN_SPEED";
      qword_1E5DD76B950 = (__int64)"IN_WALK";
      qword_1E5DD76B958 = (__int64)"IN_ZOOM";
      qword_1E5DD76B960 = (__int64)"IN_WEAPON1";
      qword_1E5DD76B968 = (__int64)"IN_WEAPON2";
      qword_1E5DD76B970 = (__int64)"IN_BULLRUSH";
      qword_1E5DD76B978 = (__int64)"IN_GRENADE1";
      qword_1E5DD76B980 = (__int64)"IN_GRENADE2";
      qword_1E5DD76B988 = (__int64)"IN_LOOKSPIN";
      byte_1E5DD76970D = 1;
    }
    v17 = a1;
    v2 = &unk_1E5DD25B988;
    v3 = &unk_1E5DD25B988;
    v4 = (_QWORD *)(*(_QWORD *)sub_1E5DCF19560(a1, v14, &v17) + 24LL);
    v5 = 0;
    for ( i = 0; i < 0x1A; ++i )
    {
      v7 = (*v3 & *a1) == 0;
      v16 = i;
      v3 += 4;
      *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v4, (__int64)v15, (unsigned __int8 *)&v16) + 20LL) = !v7;
    }
    v8 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL;
    v9 = sub_1E5DCDC9FD0(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), (int)v17);
    v10 = *(_DWORD *)(v8 + 4);
    if ( *(_DWORD *)v8 == v10 )
    {
      v11 = *(_DWORD *)v8 + 1;
      if ( v10 )
        v12 = v10 + v10 / 2;
      else
        v12 = 8;
      if ( v12 > v11 )
        v11 = v12;
      sub_1E5DCDDFD30((int *)v8, v11);
    }
    *(_DWORD *)(*(_QWORD *)(v8 + 8) + 4LL * (int)(*(_DWORD *)v8)++) = v9;
    sub_1E5DCE0FA30("buttons", v4, (__int64)&qword_1E5DD76B8C0, 26);
    v13 = 0;
    --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
    do
    {
      v16 = v13;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v4, (__int64)v15, (unsigned __int8 *)&v16) + 20LL) )
        v5 |= *v2;
      ++v13;
      v2 += 4;
    }
    while ( v13 < 0x1A );
    *a1 = v5;
  }
}

