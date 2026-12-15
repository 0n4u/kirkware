// RVA 0x404a60  size 185 B  kind function
// class -
// symbol sub_1E5DD004A60  category unclassified
// body is Hex-Rays output, unmodified: 00404a60.c
// RVA 0x404A60  EA 0x1E5DD004A60  size 185
// name sub_1E5DD004A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD004A60(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v8; // rax
  void *v9; // rbx
  unsigned int v11; // edi
  __int64 v12; // rbx
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v13[0] = 0;
  v8 = off_1E5DD2F6DB8(1);
  v9 = (void *)v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = 0;
    *(_QWORD *)(v8 + 8) = a3;
    *(_DWORD *)(v8 + 16) = a5;
    *(_DWORD *)(v8 + 20) = a4;
    v11 = sub_1E5DD001C70(v13, (__int64)&off_1E5DD2F72E0, v8);
    if ( v11 )
    {
      off_1E5DD2F6DA0(v9);
    }
    else
    {
      v12 = v13[0];
      off_1E5DD2F6DA0(nullptr);
      sub_1E5DD002350(a1, v12);
    }
    return v11;
  }
  else
  {
    off_1E5DD2F6DA0(nullptr);
    return 27;
  }
}

