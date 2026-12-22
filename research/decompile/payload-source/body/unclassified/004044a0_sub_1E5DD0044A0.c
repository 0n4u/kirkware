// RVA 0x4044a0  size 942 B  kind function
// class -
// symbol sub_1E5DD0044A0  category unclassified
// body is Hex-Rays output, unmodified: 004044a0.c
// RVA 0x4044A0  EA 0x1E5DD0044A0  size 942
// name sub_1E5DD0044A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0044A0(__int64 a1, __int64 a2, char a3, _BYTE *a4)
{
  __int64 v5; // r14
  __int64 result; // rax
  __int64 v9; // rcx
  unsigned int v10; // ecx
  int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // r15
  unsigned __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // rax
  void *v17; // rdi
  unsigned int v18; // esi
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rax
  LPVOID lpMem; // [rsp+60h] [rbp+8h] BYREF
  char v27; // [rsp+70h] [rbp+18h]

  v27 = a3;
  v5 = *(_QWORD *)(a1 + 16);
  if ( !*(_BYTE *)(a1 + 36) )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v9 = *(_QWORD *)(a1 + 8);
        if ( v9 )
        {
          if ( !*(_BYTE *)(v9 + 36) )
          {
            result = sub_1E5DD002160(v9);
            if ( (_DWORD)result || !*a4 )
              return result;
          }
        }
        v10 = *(_DWORD *)v5;
        if ( *(int *)v5 >= 1 )
          goto LABEL_53;
        v11 = *(_DWORD *)(v5 + 20);
        v12 = 0;
        v13 = *(_QWORD *)(v5 + 8);
        v14 = 0;
        while ( v11 != *(_DWORD *)((char *)&unk_1E5DD1B1948 + v14) )
        {
          ++v12;
          v14 += 16LL;
          if ( v14 >= 0x30 )
            goto LABEL_11;
        }
        v15 = *((_QWORD *)&unk_1E5DD1B1948 + 2 * v12 + 1);
        if ( !v15 )
        {
LABEL_11:
          sub_1E5DCFE91E0(a2, a1, (__int64)"unsupported transport type %d", v11);
          return 1;
        }
        lpMem = nullptr;
        v16 = off_1E5DD2F6DB8(1);
        v17 = (void *)v16;
        if ( !v16 )
        {
          v18 = 27;
LABEL_49:
          off_1E5DD2F6DA0(lpMem);
          lpMem = nullptr;
          off_1E5DD2F6DA0(v17);
          return v18;
        }
        *(_DWORD *)v16 = v11;
        *(_QWORD *)(v16 + 8) = v15;
        *(_QWORD *)(v16 + 16) = v13;
        v18 = sub_1E5DD001C70(&lpMem, (__int64)&off_1E5DD2F7260, v16);
        if ( v18 )
          goto LABEL_49;
        sub_1E5DD002350(a1, (__int64)lpMem);
        *(_DWORD *)v5 = 1;
        v19 = *(_QWORD *)(a1 + 8);
        if ( v19 )
        {
          v10 = v18 + 1;
          if ( *(_BYTE *)(v19 + 36) != (_BYTE)v18 )
          {
LABEL_53:
            if ( v10 >= 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 953LL) )
              goto LABEL_54;
            result = sub_1E5DD00C9F0(a1, a2);
            if ( (_DWORD)result )
              return result;
            *(_DWORD *)v5 = 2;
            v20 = *(_QWORD *)(a1 + 8);
            if ( v20 )
            {
              v10 = 2;
              if ( *(_BYTE *)(v20 + 36) )
              {
LABEL_54:
                if ( v10 >= 3 )
                  break;
                v21 = *(_QWORD *)(a1 + 24);
                if ( !*(_BYTE *)(v21 + 952) )
                  break;
                if ( (unsigned __int8)(*(_BYTE *)(v21 + 260) - 2) <= 1u
                  && !(unsigned __int8)sub_1E5DD002DB0(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 32)) )
                {
                  result = sub_1E5DCFEBEC0(a1, a2);
                  if ( (_DWORD)result )
                    return result;
                }
                if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 955LL) )
                {
                  result = sub_1E5DD009B40(a1, a2);
                  if ( (_DWORD)result )
                    return result;
                }
                *(_DWORD *)v5 = 3;
                v22 = *(_QWORD *)(a1 + 8);
                if ( v22 )
                {
                  v10 = 3;
                  if ( *(_BYTE *)(v22 + 36) )
                    break;
                }
              }
            }
          }
        }
      }
      if ( v10 >= 4 )
        break;
      if ( *(_BYTE *)(a2 + 2667) )
      {
        if ( (unsigned __int8)sub_1E5DD002DB0(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 32)) )
        {
          sub_1E5DCFE90A0(a2, "haproxy protocol not support with SSL encryption in place (QUIC?)");
          return 1;
        }
        result = sub_1E5DD00B5A0(a1, a2);
        if ( (_DWORD)result )
          return result;
      }
      *(_DWORD *)v5 = 4;
      v23 = *(_QWORD *)(a1 + 8);
      if ( v23 && *(_BYTE *)(v23 + 36) )
      {
LABEL_39:
        v24 = *(_DWORD *)(v5 + 16);
        if ( (v24 == 1 || v24 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 992LL) + 156LL) & 1) != 0)
          && !(unsigned __int8)sub_1E5DD002DB0(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 32)) )
        {
          result = sub_1E5DCFEBE80(a1, a2);
          if ( (_DWORD)result )
            return result;
        }
        *(_DWORD *)v5 = 5;
        v25 = *(_QWORD *)(a1 + 8);
        if ( v25 && *(_BYTE *)(v25 + 36) )
        {
LABEL_46:
          *(_DWORD *)v5 = 6;
          result = 0;
          *(_BYTE *)(a1 + 36) = 1;
          *a4 = 1;
          return result;
        }
      }
    }
    if ( v10 >= 5 )
      goto LABEL_46;
    goto LABEL_39;
  }
  *a4 = 1;
  return 0;
}

