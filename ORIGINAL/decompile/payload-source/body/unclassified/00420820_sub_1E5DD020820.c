// RVA 0x420820  size 686 B  kind function
// class -
// symbol sub_1E5DD020820  category unclassified
// body is Hex-Rays output, unmodified: 00420820.c
// RVA 0x420820  EA 0x1E5DD020820  size 686
// name sub_1E5DD020820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD020820(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  char v7; // bl
  unsigned int v8; // r15d
  __int64 result; // rax
  __int64 v10; // r15
  int v11; // ebp
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rax
  const char *v17; // r8
  char v18; // [rsp+50h] [rbp+8h] BYREF
  char v19; // [rsp+60h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v18 = 0;
  if ( *(_QWORD *)(v4 + 624) )
  {
    v7 = sub_1E5DCFF12D0(a1, 1);
    v8 = sub_1E5DD0025D0(a1, 1, 0, &v18);
    if ( v8 )
    {
      if ( v7 || *(_DWORD *)(v4 + 1944) )
        goto LABEL_6;
      *a2 = -1;
      return sub_1E5DD021500(a1, v4);
    }
    if ( !v18 && !v7 && !sub_1E5DD002D30(a1, 1) )
    {
LABEL_6:
      *a2 = 0;
      return v8;
    }
  }
  v10 = *(_QWORD *)(a1 + 456);
  v11 = 0;
  if ( *(_BYTE *)(v4 + 1958) )
  {
    v12 = *(_QWORD *)(a1 + 24);
    result = sub_1E5DD03E790(a1, v12 + 1688, 0, 0);
    *a2 = *(_BYTE *)(v12 + 1958) == 0;
    if ( (_DWORD)result || !*(_BYTE *)(v4 + 1967) )
      return result;
    *a2 = 0;
  }
  v13 = a1;
  if ( *(int *)(v10 + 16) <= 1 )
  {
    if ( *(_BYTE *)(v4 + 1967) )
    {
      result = sub_1E5DD0025D0(a1, 1, 1u, &v19);
      if ( !(_DWORD)result )
      {
        if ( v19 )
        {
          *(_BYTE *)(v4 + 1967) = 0;
          result = sub_1E5DD0210D0(a1);
          if ( !(_DWORD)result )
            *a2 = 1;
        }
        else
        {
          return sub_1E5DD0212F0(a1);
        }
      }
      return result;
    }
    if ( *(_BYTE *)(a1 + 4969) )
    {
      v14 = *(unsigned __int8 *)(a1 + 4964);
      LOBYTE(a4) = 22;
      goto LABEL_32;
    }
    *(_QWORD *)(v10 + 24) = -1;
    if ( !(unsigned int)sub_1E5DD03FC30(a1) )
    {
      if ( *(__int64 *)(a1 + 264) >= 0 )
        *(_BYTE *)(v4 + 1963) = 1;
      if ( *(_BYTE *)(a1 + 4965) || !*(_QWORD *)(v4 + 1872) )
      {
        if ( !*(_DWORD *)(v10 + 16) )
        {
          LOBYTE(a4) = 20;
          LOBYTE(v14) = 1;
          v13 = a1;
LABEL_32:
          result = sub_1E5DD021610(v13, v4, v14, a4);
          if ( (_DWORD)result )
            return result;
        }
      }
      else
      {
        LOBYTE(a4) = 21;
        result = sub_1E5DD021610(a1, v4, *(unsigned __int8 *)(a1 + 4964), a4);
        if ( (_DWORD)result )
          return result;
      }
    }
    v15 = *(_QWORD *)(a1 + 24);
    result = sub_1E5DD03E790(a1, v15 + 1688, 0, 0);
    LOBYTE(v11) = *(_BYTE *)(v15 + 1958) == 0;
    *a2 = v11;
    return result;
  }
  sub_1E5DD0337A0(a1);
  if ( !*(_BYTE *)(v4 + 1967) )
  {
    *a2 = 1;
    v16 = *(_QWORD *)(a1 + 24);
    if ( v16 )
      v17 = off_1E5DD1B9240[*(unsigned __int8 *)(v16 + 1958)];
    else
      v17 = "???";
    sub_1E5DCFE9350(a1, (__int64)"[%s] DO-MORE phase ends with %d", v17, 0);
  }
  return 0;
}

