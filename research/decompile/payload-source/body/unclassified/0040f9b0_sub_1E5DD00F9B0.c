// RVA 0x40f9b0  size 457 B  kind function
// class -
// symbol sub_1E5DD00F9B0  category unclassified
// body is Hex-Rays output, unmodified: 0040f9b0.c
// RVA 0x40F9B0  EA 0x1E5DD00F9B0  size 457
// name sub_1E5DD00F9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00F9B0(__int64 a1, __int64 a2, char a3, char *a4)
{
  __int64 v4; // rbx
  __int64 v9; // r15
  __int64 result; // rax
  int i; // eax
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // r8
  bool v15; // zf
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  char v19; // al
  int Error; // eax

  v4 = *(_QWORD *)(a1 + 16);
  v9 = sub_1E5DD002310(a1, a2);
  if ( *(_DWORD *)(v4 + 184) == 3 )
  {
    *a4 = 1;
    return 0;
  }
  if ( !*(_DWORD *)(v4 + 188) )
  {
    if ( sub_1E5DD004FA0(a2, nullptr, 1) < 0 )
    {
LABEL_29:
      sub_1E5DCFE90A0(a2, "SSL/TLS connection timeout");
      return 28;
    }
    result = sub_1E5DD00FB80(a1, a2);
    if ( (_DWORD)result )
      return result;
  }
  for ( i = *(_DWORD *)(v4 + 188); i == 1; i = *(_DWORD *)(v4 + 188) )
  {
    v12 = sub_1E5DD004FA0(a2, nullptr, 1);
    if ( v12 < 0 )
      goto LABEL_29;
    v13 = *(_DWORD *)(v4 + 196);
    if ( v13 )
    {
      v14 = -1;
      if ( a3 )
        v12 = 0;
      if ( (v13 & 2) != 0 )
        v14 = v9;
      v15 = (v13 & 1) == 0;
      v16 = -1;
      if ( !v15 )
        v16 = v9;
      v17 = sub_1E5DD015DA0(v16, -1, v14, v12);
      if ( v17 < 0 )
      {
        Error = WSAGetLastError();
        sub_1E5DCFE90A0(a2, "select/poll on SSL/TLS socket, errno: %d", Error);
        return 35;
      }
      if ( !v17 )
      {
        if ( !a3 )
          goto LABEL_29;
        *a4 = 0;
        return 0;
      }
    }
    result = sub_1E5DD010000(a1, a2);
    if ( (_DWORD)result )
      return result;
    if ( a3 )
    {
      if ( *(_DWORD *)(v4 + 188) == 1 )
        return result;
      i = *(_DWORD *)(v4 + 188);
      break;
    }
  }
  if ( i != 2 || (result = sub_1E5DD010660(a1, a2), !(_DWORD)result) )
  {
    if ( *(_DWORD *)(v4 + 188) == 3 )
    {
      v18 = *(_QWORD *)(v4 + 64);
      *(_DWORD *)(v4 + 184) = 3;
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1168LL) = *(_QWORD *)(v18 + 8);
      v19 = 1;
    }
    else
    {
      v19 = 0;
    }
    *a4 = v19;
    *(_DWORD *)(v4 + 188) = 0;
    return 0;
  }
  return result;
}

