// RVA 0x288c60  size 443 B  kind function
// class -
// symbol sub_1E5DCE88C60  category unknown
// body is Hex-Rays output, unmodified: 00288c60.c
// RVA 0x288C60  EA 0x1E5DCE88C60  size 443
// name sub_1E5DCE88C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE88C60(__int64 *a1)
{
  __int64 v1; // rdi
  _BYTE *v3; // r10
  __int64 v4; // r11
  _BYTE *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 v11; // r8
  _BYTE *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r10
  __int64 v17; // [rsp+20h] [rbp-18h] BYREF
  char v18; // [rsp+28h] [rbp-10h]

  v1 = qword_1E5DD76B840;
  v3 = (_BYTE *)xmmword_1E5DD76B848;
  v4 = *a1;
  if ( qword_1E5DD76B840 != (_QWORD)xmmword_1E5DD76B848 )
  {
    v5 = (_BYTE *)(qword_1E5DD76B840 + 16);
    while ( *((_QWORD *)v5 - 1) != v4 || *v5 )
    {
      v5 += 24;
      if ( v5 - 16 == (_BYTE *)xmmword_1E5DD76B848 )
        goto LABEL_6;
    }
LABEL_15:
    v7 = qword_1E5DD769DC8;
    goto LABEL_16;
  }
LABEL_6:
  v6 = qword_1E5DD769DD8;
  v7 = qword_1E5DD769DC8;
  if ( qword_1E5DD769DD8 == qword_1E5DD769DD8 + qword_1E5DD769DE0 )
  {
LABEL_10:
    if ( sub_1E5DCEE4180(&unk_1E5DD769DF0, a1) )
      goto LABEL_16;
    if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v3[-v1] >> 3) >= 6 )
    {
      v17 = v10;
      v18 = 0;
      sub_1E5DCEE4370(v9, &v17);
    }
    else
    {
      sub_1E5DCE883E0(v10, 0);
    }
    v1 = qword_1E5DD76B840;
    v3 = (_BYTE *)xmmword_1E5DD76B848;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v8 = *(_QWORD *)(qword_1E5DD769DC8 + 8 * (v6 & (qword_1E5DD769DD0 - 1)));
    if ( *(_QWORD *)v8 == v4 && !*(_BYTE *)(v8 + 8) )
      break;
    if ( ++v6 == qword_1E5DD769DD8 + qword_1E5DD769DE0 )
      goto LABEL_10;
  }
LABEL_16:
  v11 = *a1;
  if ( (_BYTE *)v1 == v3 )
  {
LABEL_21:
    v13 = qword_1E5DD769DD8;
    if ( qword_1E5DD769DD8 == qword_1E5DD769DD8 + qword_1E5DD769DE0 )
    {
LABEL_25:
      if ( !sub_1E5DCEE4180(&unk_1E5DD769D60, a1) )
      {
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v16 - v1) >> 3) >= 6 )
        {
          v17 = *a1;
          v18 = 1;
          sub_1E5DCEE4370(v15, &v17);
        }
        else
        {
          sub_1E5DCE883E0(*a1, 1);
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v14 = *(_QWORD *)(v7 + 8 * (v13 & (qword_1E5DD769DD0 - 1)));
        if ( *(_QWORD *)v14 == v11 && *(_BYTE *)(v14 + 8) == 1 )
          break;
        if ( ++v13 == qword_1E5DD769DD8 + qword_1E5DD769DE0 )
          goto LABEL_25;
      }
    }
  }
  else
  {
    v12 = (_BYTE *)(v1 + 16);
    while ( *((_QWORD *)v12 - 1) != v11 || *v12 != 1 )
    {
      v12 += 24;
      if ( v12 - 16 == v3 )
        goto LABEL_21;
    }
  }
}

