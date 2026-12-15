// RVA 0x4b0700  size 739 B  kind function
// class -
// symbol sub_1E5DD0B0700  category unclassified
// body is Hex-Rays output, unmodified: 004b0700.c
// RVA 0x4B0700  EA 0x1E5DD0B0700  size 739
// name sub_1E5DD0B0700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B0700(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  int v4; // ebx
  int v5; // eax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  bool v9; // cf
  signed __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rax
  _BYTE v13[56]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a1 + 312) == 3 && *(int *)(a1 + 956) > 0 )
  {
    if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1016) )
      goto LABEL_46;
    if ( *(_DWORD *)(a1 + 1092) == 0x7FFFFFFF )
    {
      *(_DWORD *)(a1 + 1092) = 2147483646;
      goto LABEL_45;
    }
    sub_1E5DCCD6C60(&v14);
    v2 = *(_QWORD *)(a1 + 1096);
    v3 = *(int *)(a1 + 956);
    sub_1E5DD0A02D0(a1 + 1016);
    if ( 1000000000 * v3 < v14 - v2 )
    {
      if ( *(_DWORD *)(a1 + 1000) != 2 || *(_BYTE *)(a1 + 960) )
        sub_1E5DD0B0F60(a1, v13, *(unsigned int *)(a1 + 1000));
      else
        sub_1E5DD0AD9C0(a1, 0x3F3u, (__int64)&qword_1E5DD2F8EC8, 0, 0);
    }
  }
  if ( *(_DWORD *)(a1 + 312) == 3 )
    v4 = *(_DWORD *)(a1 + 956);
  else
    v4 = 0;
  if ( *(int *)(a1 + 956) > 0 )
  {
    sub_1E5DCCD6C60(&v15);
    v4 = 1000 * *(_DWORD *)(a1 + 956) - (v15 - *(_QWORD *)(a1 + 1096)) / 1000000;
  }
  if ( v4 <= 0 && !(unsigned __int8)sub_1E5DD0B2040(*(_QWORD *)(a1 + 224)) )
    v4 = 20;
  if ( *(_BYTE *)(a1 + 856) )
    v4 = 100;
  v5 = sub_1E5DD0B1FD0(*(_QWORD *)(a1 + 224), (unsigned int)v4);
  if ( v5 == 4 )
  {
    if ( !sub_1E5DD0B0550(a1) )
      return 2;
    goto LABEL_36;
  }
  if ( v5 )
  {
    if ( ((v5 - 3) & 0xFFFFFFFD) == 0 )
      sub_1E5DD0ADBB0(a1);
LABEL_36:
    if ( *(_DWORD *)(a1 + 312) )
      return 0;
    if ( !(unsigned int)sub_1E5DD0A02C8(a1 + 864) )
    {
      if ( *(_DWORD *)(a1 + 940) == 0x7FFFFFFF )
      {
        *(_DWORD *)(a1 + 940) = 2147483646;
LABEL_45:
        sub_1E5DD0A0268(6);
      }
      sub_1E5DCCD6C60(&v16);
      v11 = *(_QWORD *)(a1 + 944);
      sub_1E5DD0A02D0(a1 + 864);
      if ( v16 - v11 > 300000000 )
      {
        v12 = *(_QWORD *)(a1 + 64);
        if ( v12 != *(_QWORD *)(a1 + 72) )
          *(_QWORD *)(a1 + 72) = v12;
        sub_1E5DD0ADBB0(a1);
        sub_1E5DD0B1930(a1, 1);
      }
      return 0;
    }
LABEL_46:
    sub_1E5DD0A0268(5);
  }
  while ( 1 )
  {
    v7 = *(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64);
    v8 = *(_QWORD *)(a1 + 88);
    if ( v8 )
      v9 = v7 < v8;
    else
      v9 = v7 < 0x8000;
    if ( !v9 )
      goto LABEL_36;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 40LL))(
            *(_QWORD *)(a1 + 224),
            *(_QWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40));
    if ( v10 < 0 )
    {
      if ( (unsigned __int8)sub_1E5DD0B2010() )
        goto LABEL_36;
    }
    if ( v10 <= 0 )
      break;
    sub_1E5DD0AC2C0((_QWORD *)(a1 + 64), *(char **)(a1 + 72), *(const void **)(a1 + 40), v10);
  }
  sub_1E5DD0ADBB0(a1);
  return 1;
}

