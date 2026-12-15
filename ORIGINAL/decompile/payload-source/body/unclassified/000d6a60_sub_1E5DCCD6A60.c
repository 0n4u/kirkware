// RVA 0xd6a60  size 406 B  kind function
// class -
// symbol sub_1E5DCCD6A60  category unclassified
// body is Hex-Rays output, unmodified: 000d6a60.c
// RVA 0xD6A60  EA 0x1E5DCCD6A60  size 406
// name sub_1E5DCCD6A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCCD6A60(__int64 a1, __int64 a2, unsigned int a3)
{
  HANDLE EventW; // rax
  void *v7; // rdi
  DWORD LastError; // ebx
  HANDLE v9; // rax
  DWORD v10; // ebx
  __int64 (__fastcall ***v11)(); // rax
  DWORD v12; // ebx
  void *v13; // rcx
  __m128i v15[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  EventW = CreateEventW(nullptr, 1, 0, nullptr);
  *(_QWORD *)(a2 + 8) = EventW;
  v7 = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    (**(void (__fastcall ***)(__int64, __int64))a2)(a2, 1);
    v15[0].m128i_i32[0] = LastError;
    v15[0].m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    if ( LastError )
      sub_1E5DCCD6310(v15, "thread.entry_event");
  }
  v9 = CreateEventW(nullptr, 1, 0, nullptr);
  *(_QWORD *)(a1 + 16) = v9;
  *(_QWORD *)(a2 + 16) = v9;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v10 = GetLastError();
    (**(void (__fastcall ***)(__int64, __int64))a2)(a2, 1);
    v15[0].m128i_i32[0] = v10;
    v15[0].m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    if ( v10 )
      sub_1E5DCCD6310(v15, "thread.exit_event");
  }
  LODWORD(v16) = 0;
  v11 = (__int64 (__fastcall ***)())sub_1E5DD0C5A18(nullptr, a3, (LPCWSTR)sub_1E5DCCD6C00, 0, (__int64)&v16);
  *(_QWORD *)(a1 + 8) = v11;
  if ( !v11 )
  {
    v12 = GetLastError();
    (**(void (__fastcall ***)(__int64, __int64))a2)(a2, 1);
    if ( v7 )
      CloseHandle(v7);
    v13 = *(void **)(a1 + 16);
    if ( v13 )
      CloseHandle(v13);
    v15[0].m128i_i32[0] = v12;
    v11 = sub_1E5DCCD6340();
    v15[0].m128i_i64[1] = (__int64)v11;
    if ( v12 )
      sub_1E5DCCD6310(v15, "thread");
  }
  if ( v7 )
  {
    WaitForSingleObject(v7, 0xFFFFFFFF);
    LODWORD(v11) = CloseHandle(v7);
  }
  return (int)v11;
}

