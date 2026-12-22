// RVA 0x3e7bd0  size 322 B  kind function
// class -
// symbol sub_1E5DCFE7BD0  category unclassified
// body is Hex-Rays output, unmodified: 003e7bd0.c
// RVA 0x3E7BD0  EA 0x1E5DCFE7BD0  size 322
// name sub_1E5DCFE7BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7BD0(__int64 a1)
{
  void *v2; // rsi
  unsigned int v3; // ebx
  __int64 v4; // rax
  void *v5; // rdx
  _QWORD *v7; // rbx
  _QWORD *v8; // rbx
  unsigned int v9; // esi

  v2 = nullptr;
  v3 = 27;
  v4 = off_1E5DD2F6DB8(1);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = v4;
    *(_QWORD *)v4 = &off_1E5DD2F7358;
    *(_DWORD *)(v4 + 24) = 4;
    v2 = (void *)v4;
    v3 = off_1E5DD2F7368();
  }
  v5 = v2;
  if ( v3 )
    v5 = nullptr;
  *(_QWORD *)(a1 + 344) = v5;
  if ( v3 )
  {
    off_1E5DD2F6DA0(v2);
    return v3;
  }
  else
  {
    v7 = (_QWORD *)off_1E5DD2F6DB8(1);
    if ( !v7 )
      goto LABEL_14;
    v7[2] = v7;
    *v7 = &off_1E5DD1AE600;
    *((_DWORD *)v7 + 6) = 2;
    if ( (unsigned int)sub_1E5DCFE7830(a1, (__int64)v7) )
    {
      (*(void (__fastcall **)(__int64, _QWORD *))(*v7 + 32LL))(a1, v7);
      off_1E5DD2F6DA0(v7);
    }
    v8 = (_QWORD *)off_1E5DD2F6DB8(1);
    if ( v8 )
    {
      v8[2] = v8;
      *v8 = &off_1E5DD1AE630;
      *((_DWORD *)v8 + 6) = 0;
      v9 = sub_1E5DCFE7830(a1, (__int64)v8);
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64, _QWORD *))(*v8 + 32LL))(a1, v8);
        off_1E5DD2F6DA0(v8);
      }
      return v9;
    }
    else
    {
LABEL_14:
      off_1E5DD2F6DA0(nullptr);
      return 27;
    }
  }
}

