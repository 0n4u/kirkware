// RVA 0x39ca30  size 396 B  kind function
// class -
// symbol sub_1E5DCF9CA30  category unclassified
// body is Hex-Rays output, unmodified: 0039ca30.c
// RVA 0x39CA30  EA 0x1E5DCF9CA30  size 396
// name sub_1E5DCF9CA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9CA30(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rbx
  unsigned int v4; // r11d
  _DWORD *v7; // r9
  _DWORD *v8; // r10
  int v9; // edx
  __int64 result; // rax
  _QWORD *v11; // r8
  unsigned int v12; // ecx
  unsigned int v13; // eax
  _DWORD *v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD **)(a1 + 736);
  v4 = 0;
  v7 = (_DWORD *)a1;
  v8 = v3;
  if ( v3 && !*v3 )
    v8 = nullptr;
  v9 = *(_DWORD *)(a3 + 20);
  if ( v9 == 11 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(a3 + 24))(a1, a2, a3, a1);
    return *(unsigned int *)(a2 + 24);
  }
  else
  {
    switch ( *(_DWORD *)(a3 + 16) )
    {
      case 3:
        v7 = (_DWORD *)(a1 + 272);
        goto LABEL_17;
      case 4:
        v7 = (_DWORD *)(a1 + 216);
        v11 = &v14;
        v14 = (_DWORD *)(a1 + 216);
        v12 = 0;
        if ( v8 )
        {
          v12 = *v8;
          v11 = v8 + 70;
          v7 = *((_DWORD **)v8 + 35);
        }
        goto LABEL_19;
      case 5:
        v7 = (_DWORD *)(a1 + 276);
        v11 = &v14;
        v14 = (_DWORD *)(a1 + 276);
        v12 = 0;
        if ( v8 )
        {
          v12 = *v8;
          v11 = v8 + 104;
          v7 = *((_DWORD **)v8 + 52);
        }
        goto LABEL_19;
      case 6:
        v7 = (_DWORD *)(a1 + 636);
        v11 = &v14;
        v14 = (_DWORD *)(a1 + 636);
        v12 = 0;
        if ( v8 )
        {
          v12 = *v8;
          v11 = v8 + 140;
          v7 = *((_DWORD **)v8 + 70);
        }
        goto LABEL_19;
      case 7:
        v14 = (_DWORD *)a2;
        v7 = (_DWORD *)a2;
        goto LABEL_18;
      case 8:
        goto LABEL_17;
      case 9:
        v14 = *(_DWORD **)(a1 + 736);
        v7 = v3;
        goto LABEL_18;
      default:
        v7 = (_DWORD *)(a1 + 216);
LABEL_17:
        v14 = v7;
LABEL_18:
        v11 = &v14;
        v12 = 0;
LABEL_19:
        if ( v7 )
        {
          if ( (unsigned int)(v9 - 9) <= 1 )
            v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, _QWORD))(a2 + 136))(
                    a2,
                    a3,
                    v11,
                    v12,
                    0);
          else
            v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, _QWORD))(a2 + 128))(
                    a2,
                    a3,
                    v11,
                    v12,
                    0);
          v4 = v13;
        }
        result = v4;
        break;
    }
  }
  return result;
}

