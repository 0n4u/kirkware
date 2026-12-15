// RVA 0x41e1a0  size 479 B  kind function
// class -
// symbol sub_1E5DD01E1A0  category unclassified
// body is Hex-Rays output, unmodified: 0041e1a0.c
// RVA 0x41E1A0  EA 0x1E5DD01E1A0  size 479
// name sub_1E5DD01E1A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01E1A0(__int64 a1, _BYTE *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v5; // rbp
  _BYTE *v6; // rbx
  unsigned int v7; // ecx
  char v8; // al
  _BYTE *v9; // r9
  char v10; // cl
  _BYTE *i; // rdi
  __int64 result; // rax
  __int64 v13; // rbx
  unsigned __int8 *v14; // rcx
  int v15; // eax
  __int64 v16; // rbx
  _BYTE v17[1040]; // [rsp+30h] [rbp-438h] BYREF

  v2 = *(_QWORD **)(a1 + 24);
  *a2 = 0;
  sub_1E5DD004D60((__int64)v2, 0);
  v2[218] = 120000;
  v2[229] = sub_1E5DD01F9B0;
  v5 = v2 + 231;
  v2[230] = sub_1E5DD01E9B0;
  sub_1E5DD03F250(v2 + 231, a1, &off_1E5DD1B8C80);
  sub_1E5DD03E280(v2 + 211);
  v6 = (_BYTE *)v2[62];
  v7 = 0;
  while ( v6 )
  {
    v8 = *v6;
    if ( *v6 )
    {
      v9 = v6;
      do
      {
        v10 = v8;
        if ( v8 == 61 )
          break;
        v8 = *++v6;
        v10 = v8;
      }
      while ( v8 );
      for ( i = v6 + 1; v10; v10 = *++v6 )
      {
        if ( v10 == 59 )
          break;
      }
      if ( sub_1E5DCFE8420(v9, "AUTH=", 5) )
        v7 = sub_1E5DD03F2F0(v5, i, v6 - i);
      else
        v7 = 3;
      if ( *v6 == 59 )
        ++v6;
      if ( !v7 )
        continue;
    }
    if ( v7 )
      return v7;
    break;
  }
  v13 = *(_QWORD *)(a1 + 24);
  v14 = (unsigned __int8 *)(*(_QWORD *)(a1 + 4528) + 1LL);
  if ( !*v14 )
  {
    v15 = sub_1E5DD03FBE0(v17, 1025);
    v14 = v17;
    if ( v15 )
      v14 = "localhost";
  }
  result = sub_1E5DCFE5F00(v14, 0, (LPVOID *)(v13 + 1896), nullptr, 3);
  if ( !(_DWORD)result )
  {
    v16 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v16 + 1888) != 1 )
      sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[*(int *)(v16 + 1888)], "SERVERGREET");
    *(_DWORD *)(v16 + 1888) = 1;
    return sub_1E5DD01E470(a1, a2);
  }
  return result;
}

