// RVA 0x3ec570  size 601 B  kind function
// class -
// symbol sub_1E5DCFEC570  category unclassified
// body is Hex-Rays output, unmodified: 003ec570.c
// RVA 0x3EC570  EA 0x1E5DCFEC570  size 601
// name sub_1E5DCFEC570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEC570(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  __int64 v7; // rdi
  int v9; // r14d
  __int64 v10; // r12
  __int64 v11; // rbx
  char v12; // al
  __int64 v14; // r15
  int v15; // eax
  char v16; // al
  int Error; // eax
  __int64 v18; // [rsp+20h] [rbp-48h]
  char v19; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int8 v20; // [rsp+80h] [rbp+18h]

  v20 = a3;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  if ( !v3 )
    return 0;
  v7 = *(_QWORD *)(v3 + 8LL * (int)a2 + 616);
  if ( !v7 )
    return 0;
  v18 = *(_QWORD *)(v3 + 8LL * (int)a2 + 616);
  while ( *(char ***)v7 != &off_1E5DD2F6F50 )
  {
    v7 = *(_QWORD *)(v7 + 8);
    if ( !v7 )
      return 0;
  }
  sub_1E5DCFE91E0(a1, v7, (__int64)"shutdown and remove SSL, start");
  sub_1E5DD004E30(a1, a2, 0);
  v9 = 10;
  v10 = *(_QWORD *)(v7 + 16);
  if ( *(_BYTE *)(v7 + 37) )
  {
    v19 = 1;
    sub_1E5DD004E10(a1, a2);
  }
  else
  {
    v11 = *(_QWORD *)(v10 + 72);
    v12 = 0;
    *(_QWORD *)(v10 + 72) = a1;
    v19 = 0;
    while ( !v12 )
    {
      if ( !v9-- )
        break;
      v14 = sub_1E5DD004EF0(*(_QWORD *)(v7 + 24), *(unsigned int *)(v7 + 32), 0);
      if ( v14 < 0 )
      {
        sub_1E5DCFE90A0(a1, "SSL shutdown timeout");
        v4 = 28;
        sub_1E5DD004E10(a1, a2);
        goto LABEL_25;
      }
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v10 + 56LL))(v7, a1, v20, &v19);
      if ( v4 )
        break;
      v12 = v19;
      if ( v19 )
      {
        *(_QWORD *)(*(_QWORD *)(v7 + 16) + 72LL) = v11;
        goto LABEL_30;
      }
      if ( *(_DWORD *)(v10 + 196) != v4 )
      {
        v15 = sub_1E5DD0023F0(v7, a1, v14);
        if ( v15 < 0 )
        {
          Error = WSAGetLastError();
          sub_1E5DCFE90A0(a1, "select/poll on SSL socket, errno: %d", Error);
          v4 = 56;
LABEL_20:
          *(_QWORD *)(*(_QWORD *)(v7 + 16) + 72LL) = v11;
LABEL_21:
          v16 = 1;
          goto LABEL_22;
        }
        if ( !v15 )
        {
          sub_1E5DCFE90A0(a1, "SSL shutdown timeout");
          v4 = 28;
          goto LABEL_20;
        }
        v12 = v19;
      }
    }
    *(_QWORD *)(*(_QWORD *)(v7 + 16) + 72LL) = v11;
    if ( v4 )
      goto LABEL_21;
LABEL_30:
    if ( v19 )
      goto LABEL_21;
    v16 = 0;
LABEL_22:
    *(_BYTE *)(v7 + 37) = v16;
    sub_1E5DD004E10(a1, a2);
    if ( v4 )
      goto LABEL_25;
  }
  if ( !v19 )
    v4 = 80;
LABEL_25:
  sub_1E5DD002260(v18, v7, a1, 0);
  sub_1E5DCFE91E0(a1, v7, (__int64)"shutdown and remove SSL, done -> %d", v4);
  return v4;
}

