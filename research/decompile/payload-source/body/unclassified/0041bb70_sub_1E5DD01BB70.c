// RVA 0x41bb70  size 214 B  kind function
// class -
// symbol sub_1E5DD01BB70  category unclassified
// body is Hex-Rays output, unmodified: 0041bb70.c
// RVA 0x41BB70  EA 0x1E5DD01BB70  size 214
// name sub_1E5DD01BB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01BB70(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v3; // r8
  _BYTE *v4; // r9
  _BYTE *v5; // rcx
  const char *v6; // rdx
  __int64 result; // rax
  const char *v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-18h]

  v1 = *(_QWORD **)(a1 + 456);
  v3 = v1[3];
  if ( !v3 )
  {
    v3 = v1[4];
    if ( !v3 )
    {
      sub_1E5DCFE90A0(a1, "Cannot FETCH without a UID.");
      return 3;
    }
    v4 = byte_1E5DD243C45;
    v5 = (_BYTE *)v1[5];
    if ( v1[6] )
    {
      v9 = v1[6];
      v6 = "FETCH %s BODY[%s]<%s>";
      if ( v5 )
        v4 = (_BYTE *)v1[5];
      goto LABEL_5;
    }
    v8 = "FETCH %s BODY[%s]";
LABEL_13:
    if ( v5 )
      v4 = v5;
    LODWORD(result) = sub_1E5DD01BFC0(a1, v8, v3, v4);
    goto LABEL_16;
  }
  v4 = byte_1E5DD243C45;
  v5 = (_BYTE *)v1[5];
  if ( !v1[6] )
  {
    v8 = "UID FETCH %s BODY[%s]";
    goto LABEL_13;
  }
  v9 = v1[6];
  v6 = "UID FETCH %s BODY[%s]<%s>";
  if ( v5 )
    v4 = (_BYTE *)v1[5];
LABEL_5:
  LODWORD(result) = sub_1E5DD01BFC0(a1, v6, v3, v4, v9);
LABEL_16:
  if ( !(_DWORD)result )
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 9;
  return (unsigned int)result;
}

