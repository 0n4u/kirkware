// RVA 0x44F140  EA 0x1E5DD04F140  size 339
// name sub_1E5DD04F140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04F140(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // esi
  __int64 v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax

  if ( a1 )
  {
    v4 = a4;
    if ( a2 )
    {
      if ( a4 > 0 && a3 )
      {
        v8 = sub_1E5DD04DFB0(a1, *(_QWORD *)(a2 + 312), *(_DWORD *)(a2 + 320), a4, 0x20u);
        if ( !v8 )
        {
          sub_1E5DD044B20(a1, "too many unknown chunks", 1);
          return;
        }
        sub_1E5DD04DE40(a1, *(void **)(a2 + 312));
        v9 = *(int *)(a2 + 320);
        v10 = (_QWORD *)(a3 + 16);
        *(_DWORD *)(a2 + 308) |= 0x200u;
        *(_QWORD *)(a2 + 312) = v8;
        v11 = 32 * v9 + v8;
        while ( 1 )
        {
          *(_DWORD *)v11 = *((_DWORD *)v10 - 4);
          *(_BYTE *)(v11 + 4) = 0;
          *(_BYTE *)(v11 + 24) = sub_1E5DD04E0E0(a1, *((_BYTE *)v10 + 8));
          if ( !*v10 )
            break;
          v13 = sub_1E5DD04DF30(a1, *v10);
          *(_QWORD *)(v11 + 8) = v13;
          if ( v13 )
          {
            sub_1E5DD16B4D0(v13, *(v10 - 1), *v10);
            v12 = *v10;
            goto LABEL_13;
          }
          sub_1E5DD044B20(a1, "unknown chunk: out of memory", 1);
LABEL_14:
          --v4;
          v10 += 4;
          if ( v4 <= 0 )
            return;
        }
        *(_QWORD *)(v11 + 8) = 0;
        v12 = 0;
LABEL_13:
        *(_QWORD *)(v11 + 16) = v12;
        v11 += 32;
        ++*(_DWORD *)(a2 + 320);
        goto LABEL_14;
      }
    }
  }
}

