// RVA 0x4332e0  size 585 B  kind function
// class -
// symbol sub_1E5DD0332E0  category unclassified
// body is Hex-Rays output, unmodified: 004332e0.c
// RVA 0x4332E0  EA 0x1E5DD0332E0  size 585
// name sub_1E5DD0332E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0332E0(__int64 a1, __int128 *a2)
{
  int v2; // ebp
  __int64 v3; // rsi
  char *v5; // rcx
  char v7; // al
  unsigned int v8; // edi
  __int64 v9; // rdi
  __int128 v10; // xmm1
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-28h] BYREF
  int v18; // [rsp+70h] [rbp+8h] BYREF

  v2 = 0;
  v3 = a1 + 256;
  v18 = 0;
  v5 = (char *)(a1 + 4947);
  v7 = *v5;
  if ( *v5 )
  {
    if ( (v7 & 1) == 0 || (*(_BYTE *)(a1 + 332) & 0x10) != 0 )
    {
      if ( (v7 & 2) == 0 || (*(_BYTE *)(a1 + 332) & 0x20) != 0 )
      {
        v5 = (char *)(a1 + 4947);
        if ( (*(_DWORD *)(a1 + 332) & 0x30) != 0 )
          return 0;
      }
      else
      {
        v5 = (char *)(a1 + 4947);
      }
    }
    *v5 = 0;
  }
  if ( (*(_BYTE *)(v3 + 76) & 1) != 0 )
  {
    v8 = sub_1E5DD033910(a1, v3, &v18);
    if ( v8 || *(_BYTE *)(a1 + 474) )
      return v8;
    v2 = v18;
  }
  if ( !sub_1E5DCFFEE10(a1) && (*(_BYTE *)(a1 + 332) & 0x40) == 0
    || sub_1E5DCFFE7D0(a1)
    || (v2 |= 2u, (v8 = sub_1E5DCFFEB20(a1)) == 0) )
  {
    if ( v2 || (v8 = sub_1E5DD002930(a1)) == 0 )
    {
      if ( !(unsigned int)sub_1E5DD007590(a1) )
      {
        v16 = *a2;
        v8 = sub_1E5DD0343D0(a1, &v16);
        if ( v8 )
          return v8;
        if ( *(_DWORD *)(v3 + 76) )
        {
          if ( sub_1E5DD004FA0(a1, a2, 0) < 0 )
          {
            v9 = *(_QWORD *)v3;
            v10 = *a2;
            if ( *(_QWORD *)v3 == -1 )
            {
              v17[0] = *(_OWORD *)(a1 + 2920);
              v16 = v10;
              v12 = sub_1E5DD010B70((__int64)&v16, (__int64)v17);
              sub_1E5DCFE90A0(
                a1,
                "Operation timed out after %lld milliseconds with %lld bytes received",
                v12,
                *(_QWORD *)(v3 + 16));
            }
            else
            {
              v16 = *(_OWORD *)(a1 + 2920);
              v17[0] = v10;
              v11 = sub_1E5DD010B70((__int64)v17, (__int64)&v16);
              sub_1E5DCFE90A0(
                a1,
                "Operation timed out after %lld milliseconds with %lld out of %lld bytes received",
                v11,
                *(_QWORD *)(v3 + 16),
                v9);
            }
            return 28;
          }
          goto LABEL_35;
        }
        if ( !*(_BYTE *)(a1 + 490) )
        {
          v13 = *(_QWORD *)v3;
          if ( *(_QWORD *)v3 != -1 )
          {
            v14 = *(_QWORD *)(v3 + 16);
            if ( v14 != v13 && !*(_QWORD *)(v3 + 192) )
            {
              sub_1E5DCFE90A0(a1, "transfer closed with %lld bytes remaining to read", v13 - v14);
              return 18;
            }
          }
        }
        if ( !(unsigned int)sub_1E5DD007590(a1) )
        {
LABEL_35:
          if ( (*(_DWORD *)(v3 + 76) & 0x3F) == 0 )
            *(_BYTE *)(a1 + 474) = 1;
          return v8;
        }
      }
      return 42;
    }
  }
  return v8;
}

