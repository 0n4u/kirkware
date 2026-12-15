// RVA 0x41b3e0  size 789 B  kind function
// class -
// symbol sub_1E5DD01B3E0  category unclassified
// body is Hex-Rays output, unmodified: 0041b3e0.c
// RVA 0x41B3E0  EA 0x1E5DD01B3E0  size 789
// name sub_1E5DD01B3E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01B3E0(_QWORD *a1)
{
  _QWORD *v2; // rdi
  char *v3; // rbx
  char v4; // cl
  char *v5; // r8
  unsigned __int8 *v6; // r10
  char *v7; // rdx
  _QWORD *v8; // r14
  __int64 result; // rax
  char v10; // al
  char *v11; // rbx
  unsigned __int8 *v12; // rcx
  char v13; // cl
  unsigned __int8 *v14; // r10
  char v15; // cl
  unsigned int v16; // esi
  LPVOID v17; // [rsp+70h] [rbp+38h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp+40h] BYREF
  __int64 v19; // [rsp+80h] [rbp+48h] BYREF

  v2 = (_QWORD *)a1[57];
  v3 = (char *)(a1[566] + 1LL);
  if ( !sub_1E5DD01B290(*v3) )
    goto LABEL_9;
  do
    v4 = *++v3;
  while ( sub_1E5DD01B290(v4) );
  if ( v3 == (char *)v6 )
  {
LABEL_9:
    v8 = v2 + 1;
    v2[1] = 0;
  }
  else
  {
    v7 = v3;
    if ( v3 > (char *)v6 && *v5 == 47 )
      v7 = v5;
    v8 = v2 + 1;
    result = sub_1E5DCFE5F00(v6, v7 - (char *)v6, (LPVOID *)v2 + 1, nullptr, 3);
    if ( (_DWORD)result )
      return result;
  }
  if ( *v3 == 59 )
  {
    while ( 1 )
    {
      v10 = v3[1];
      v11 = v3 + 1;
      v12 = (unsigned __int8 *)v11;
      if ( !v10 )
        return 3;
      while ( v10 != 61 )
      {
        v10 = *++v11;
        if ( !v10 )
          return 3;
      }
      result = sub_1E5DCFE5F00(v12, v11 - (char *)v12, &lpMem, nullptr, 3);
      if ( (_DWORD)result )
        return result;
      v13 = v11[1];
      v3 = v11 + 1;
      if ( sub_1E5DD01B290(v13) )
      {
        do
          v15 = *++v3;
        while ( sub_1E5DD01B290(v15) );
      }
      v16 = sub_1E5DCFE5F00(v14, v3 - (char *)v14, &v17, &v19, 3);
      if ( v16 )
        break;
      if ( !sub_1E5DCFE83B0(lpMem, "UIDVALIDITY") || v2[2] )
      {
        if ( !sub_1E5DCFE83B0(lpMem, "UID") || v2[3] )
        {
          if ( !sub_1E5DCFE83B0(lpMem, "MAILINDEX") || v2[4] )
          {
            if ( !sub_1E5DCFE83B0(lpMem, "SECTION") || v2[5] )
            {
              if ( !sub_1E5DCFE83B0(lpMem, "PARTIAL") || v2[6] )
              {
                off_1E5DD2F6DA0(lpMem);
                off_1E5DD2F6DA0(v17);
                return 3;
              }
              if ( v19 && *((char *)v17 + v19 - 1) == 47 )
                *((char *)v17 + v19 - 1) = 0;
              v2[6] = v17;
            }
            else
            {
              if ( v19 && *((char *)v17 + v19 - 1) == 47 )
                *((char *)v17 + v19 - 1) = 0;
              v2[5] = v17;
            }
          }
          else
          {
            if ( v19 && *((char *)v17 + v19 - 1) == 47 )
              *((char *)v17 + v19 - 1) = 0;
            v2[4] = v17;
          }
        }
        else
        {
          if ( v19 && *((char *)v17 + v19 - 1) == 47 )
            *((char *)v17 + v19 - 1) = 0;
          v2[3] = v17;
        }
      }
      else
      {
        if ( v19 && *((char *)v17 + v19 - 1) == 47 )
          *((char *)v17 + v19 - 1) = 0;
        v2[2] = v17;
      }
      v17 = nullptr;
      off_1E5DD2F6DA0(lpMem);
      off_1E5DD2F6DA0(v17);
      if ( *v3 != 59 )
        goto LABEL_50;
    }
    off_1E5DD2F6DA0(lpMem);
    return v16;
  }
  else
  {
LABEL_50:
    if ( *v8 && !v2[3] && !v2[4] )
      sub_1E5DD02F1A0(a1[559], 8, v2 + 7, 64);
    return *v3 != 0 ? 3 : 0;
  }
}

