// RVA 0x3fd480  size 787 B  kind function
// class -
// symbol sub_1E5DCFFD480  category unclassified
// body is Hex-Rays output, unmodified: 003fd480.c
// RVA 0x3FD480  EA 0x1E5DCFFD480  size 787
// name sub_1E5DCFFD480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFD480(__int64 a1, _BYTE *a2, int *a3)
{
  unsigned int v3; // edi
  int v4; // esi
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rax
  __int64 v12; // rax
  char v13; // dl
  __int64 (__fastcall *v14)(__int64, char *); // rax
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rbp
  __int64 v18; // rbp
  int v19; // eax
  int v20; // eax
  __int64 (__fastcall *v21)(__int64, LPVOID, __int64); // rax
  _BYTE v22[56]; // [rsp+30h] [rbp-38h] BYREF
  char v23; // [rsp+70h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  v4 = 0;
  if ( !*(_QWORD *)(a1 + 696) )
    goto LABEL_53;
  v8 = *(_QWORD *)(a1 + 232);
  if ( v8 )
    *(_BYTE *)(v8 + 619) = 1;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _DWORD))(a1 + 696))(
         *(_QWORD *)(a1 + 704),
         a1 + 5068,
         a1 + 5114,
         *(unsigned int *)(a1 + 5160),
         *(_DWORD *)(a1 + 5164));
  v10 = *(_QWORD *)(a1 + 232);
  if ( v10 )
    *(_BYTE *)(v10 + 619) = 0;
  if ( v9 )
  {
    sub_1E5DCFE90A0(a1, "operation aborted by pre-request callback");
    sub_1E5DCFFB790(a1, 42, 0);
    *a2 = 1;
    *a3 = 42;
    return 0;
  }
  else
  {
LABEL_53:
    if ( !*(_BYTE *)(a1 + 2618) || *(_BYTE *)(a1 + 2619) )
    {
      v12 = *(_QWORD *)(a1 + 24);
      v13 = 0;
      v23 = 0;
      v14 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)(v12 + 992) + 16LL);
      if ( v14 )
      {
        v15 = v14(a1, &v23);
        v13 = v23;
        v4 = v15;
      }
      if ( v4 )
      {
        if ( v4 == 55 && (v17 = *(_QWORD *)(a1 + 24), *(_BYTE *)(v17 + 958)) )
        {
          v18 = *(_QWORD *)(v17 + 992);
          lpMem = nullptr;
          v19 = sub_1E5DD033180(a1, &lpMem);
          if ( v19 )
          {
            v4 = v19;
            *a2 = 1;
          }
          v20 = sub_1E5DCFFB790(a1, v4, 0);
          if ( lpMem )
          {
            if ( !v20 || v20 == 55 )
            {
              if ( v18 && (v21 = *(__int64 (__fastcall **)(__int64, LPVOID, __int64))(v18 + 136)) != nullptr )
              {
                v4 = v21(a1, lpMem, 2);
                if ( !v4 )
                {
                  if ( *(_DWORD *)(a1 + 96) != 2 )
                    *(_DWORD *)(a1 + 96) = 2;
                  v3 = -1;
                  v4 = 0;
                }
                off_1E5DD2F6DA0(lpMem);
              }
              else
              {
                v4 = 47;
                off_1E5DD2F6DA0(lpMem);
              }
            }
            else
            {
              v4 = v20;
              off_1E5DD2F6DA0(lpMem);
            }
          }
          else
          {
            *a2 = 1;
            off_1E5DD2F6DA0(nullptr);
          }
        }
        else
        {
          if ( *(_QWORD *)(a1 + 24) )
            sub_1E5DCFFB790(a1, v4, 0);
          *a2 = 1;
        }
        *a3 = v4;
        return v3;
      }
      else if ( v13 )
      {
        v16 = *(_DWORD *)(a1 + 96);
        if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 964LL) )
        {
          if ( v16 != 11 )
            *(_DWORD *)(a1 + 96) = 11;
          *a3 = 0;
          return 0xFFFFFFFFLL;
        }
        else
        {
          if ( v16 != 12 )
          {
            *(_DWORD *)(a1 + 96) = 12;
            *(_BYTE *)(a1 + 485) = 0;
            sub_1E5DD007230(v22, a1, 7);
          }
          *a3 = 0;
          return 0xFFFFFFFFLL;
        }
      }
      else if ( !*(_BYTE *)(a1 + 4958) || ((*(_BYTE *)(*(_QWORD *)(a1 + 4976) + 64LL) - 5) & 0xFD) != 0 )
      {
        if ( *(_DWORD *)(a1 + 96) != 10 )
          *(_DWORD *)(a1 + 96) = 10;
        *a3 = 0;
        return 0xFFFFFFFFLL;
      }
      else
      {
        sub_1E5DCFFB790(a1, 0, 0);
        sub_1E5DCFFB730(a1, 16 - (*(_QWORD *)(a1 + 24) != 0));
        *a3 = 0;
        return 0xFFFFFFFFLL;
      }
    }
    else
    {
      sub_1E5DD004D60(*(_QWORD *)(a1 + 24), 0);
      if ( *(_DWORD *)(a1 + 96) != 15 )
        *(_DWORD *)(a1 + 96) = 15;
      *a3 = 0;
      return 0xFFFFFFFFLL;
    }
  }
}

