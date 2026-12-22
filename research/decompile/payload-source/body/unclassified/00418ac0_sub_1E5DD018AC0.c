// RVA 0x418ac0  size 302 B  kind function
// class -
// symbol sub_1E5DD018AC0  category unclassified
// body is Hex-Rays output, unmodified: 00418ac0.c
// RVA 0x418AC0  EA 0x1E5DD018AC0  size 302
// name sub_1E5DD018AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD018AC0(__int64 a1, bool *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  int Error; // eax
  const char *v7; // rax
  __int64 v8; // rdx
  __int64 result; // rax
  bool v10; // zf
  _BYTE v11[256]; // [rsp+20h] [rbp-118h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1688LL);
  if ( sub_1E5DD004FA0(*(_QWORD *)(v4 + 16), nullptr, *(_DWORD *)v4 == 0) >= 0 )
  {
    if ( sub_1E5DD0D5D34(0) > *(_QWORD *)(v4 + 48) + *(int *)(v4 + 36) )
    {
      *(_QWORD *)(v4 + 48) = sub_1E5DD0D5D34(0);
      v8 = 7;
      *a2 = 0;
      goto LABEL_10;
    }
  }
  else
  {
    *(_DWORD *)(v4 + 8) = -99;
    *(_DWORD *)v4 = 3;
  }
  *a2 = 0;
  v5 = sub_1E5DD015DA0(*(_QWORD *)(v4 + 24), -1, -1, 0);
  if ( v5 == -1 )
  {
    Error = WSAGetLastError();
    v7 = sub_1E5DD0126F0(Error, v11, 256);
    sub_1E5DCFE90A0(a1, "%s", v7);
    *(_DWORD *)(v4 + 12) = 5;
    return 0;
  }
  if ( !v5 )
    return 0;
  result = sub_1E5DD018FC0(a1);
  if ( (_DWORD)result )
    return result;
  v8 = *(unsigned int *)(v4 + 12);
LABEL_10:
  result = sub_1E5DD019BA0(v4, v8);
  if ( (_DWORD)result )
    return result;
  v10 = *(_DWORD *)v4 == 3;
  *a2 = v10;
  if ( v10 )
    sub_1E5DD0337A0(a1);
  return 0;
}

