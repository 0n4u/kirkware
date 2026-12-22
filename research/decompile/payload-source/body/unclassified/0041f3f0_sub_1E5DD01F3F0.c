// RVA 0x41f3f0  size 330 B  kind function
// class -
// symbol sub_1E5DD01F3F0  category unclassified
// body is Hex-Rays output, unmodified: 0041f3f0.c
// RVA 0x41F3F0  EA 0x1E5DD01F3F0  size 330
// name sub_1E5DD01F3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01F3F0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 *v4; // rdx
  __int64 v5; // rcx
  char *v6; // rbx
  __int64 v8; // rax
  const char *v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rbx
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  __int128 v15; // [rsp+40h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 456);
  v3 = *(_QWORD *)(a1 + 24);
  v14 = 0;
  v15 = 0;
  v4 = *(__int64 **)(v1 + 16);
  v5 = *v4 + 1;
  if ( *(_BYTE *)*v4 != 60 )
    v5 = *v4;
  v6 = (char *)off_1E5DD2F6DB0(v5);
  if ( !v6 )
    return 27;
  v8 = -1;
  do
    ++v8;
  while ( v6[v8] );
  if ( v8 && v6[v8 - 1] == 62 )
    v6[v8 - 1] = 0;
  v9 = (const char *)sub_1E5DD0D7400(v6, "@");
  *(_QWORD *)&v15 = v9;
  if ( v9 )
  {
    *v9 = 0;
    *(_QWORD *)&v15 = v15 + 1;
    sub_1E5DD034890(&v14);
    v9 = (const char *)v15;
  }
  v10 = v3 + 1688;
  if ( v9 )
    v11 = sub_1E5DD03E590(a1, v10, "RCPT TO:<%s@%s>", v6, v9);
  else
    v11 = sub_1E5DD03E590(a1, v10, "RCPT TO:<%s>", v6);
  v12 = v11;
  off_1E5DD2F6DA0(v6);
  if ( !v12 )
  {
    v13 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v13 + 1888) != 9 )
      sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[*(int *)(v13 + 1888)], "RCPT");
    *(_DWORD *)(v13 + 1888) = 9;
  }
  return v12;
}

