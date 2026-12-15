// RVA 0x1001E0  EA 0x1E5DCD001E0  size 2037
// name sub_1E5DCD001E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD001E0(__int64 *a1, __int64 a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 i; // rax
  __int64 v10; // rax
  void *v11; // rcx
  __int64 v12; // rcx
  volatile signed __int32 *v13; // r12
  _QWORD *v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdi
  char *v19; // rsi
  char *v20; // r15
  _QWORD *v21; // rbx
  int v22; // eax
  __int64 v23; // rax
  volatile signed __int32 *v24; // rcx
  __int16 *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  void **v29; // rax
  _QWORD *v30; // rdx
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  _BYTE *v33; // rdx
  LPVOID v34; // rcx
  __int16 *v35; // rax
  __int16 *v36; // rsi
  __int64 v37; // rdx
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  __int64 v40; // rbx
  volatile signed __int32 *v41; // rdi
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rbx
  __int64 v45; // rdi
  void (__fastcall *v46)(__int64, __int16 **); // rsi
  __int64 v47; // rdx
  signed __int32 v48; // eax
  signed __int32 v49; // ett
  char *v50; // rbx
  char *v51; // rdi
  char *v52; // rax
  _QWORD *v54; // rax
  int Reserved; // [rsp+20h] [rbp-E0h]
  char v56[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v57; // [rsp+38h] [rbp-C8h]
  LPVOID lpMem[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v59; // [rsp+50h] [rbp-B0h]
  __int16 *v60; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v61; // [rsp+60h] [rbp-A0h]
  _BYTE *v62; // [rsp+68h] [rbp-98h]
  __int128 pExceptionObject; // [rsp+78h] [rbp-88h] BYREF
  __int128 v64; // [rsp+88h] [rbp-78h]
  __int128 v65[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v66; // [rsp+C0h] [rbp-40h] BYREF
  void **v67; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v68; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v69; // [rsp+E0h] [rbp-20h]
  __int64 v70; // [rsp+E8h] [rbp-18h]
  int v71; // [rsp+F0h] [rbp-10h]
  __int64 v72; // [rsp+F8h] [rbp-8h]
  char v73; // [rsp+100h] [rbp+0h]
  __int16 v74; // [rsp+108h] [rbp+8h]
  __int128 v75; // [rsp+110h] [rbp+10h] BYREF
  __int128 v76; // [rsp+120h] [rbp+20h]
  _QWORD v77[9]; // [rsp+130h] [rbp+30h] BYREF
  char *v78; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v79[13]; // [rsp+180h] [rbp+80h] BYREF
  volatile signed __int32 *v80; // [rsp+1E8h] [rbp+E8h]
  char v81; // [rsp+1F0h] [rbp+F0h]
  __int128 v82; // [rsp+218h] [rbp+118h]
  _BYTE v83[168]; // [rsp+228h] [rbp+128h] BYREF
  __int64 v84[18]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v57 = 0;
  v6 = a4 + 1;
  v7 = a4[2];
  v8 = a4[1];
  for ( i = v8; i != v7; i += 72 )
  {
    if ( *(_BYTE *)(i + 64) == 116 )
      break;
  }
  if ( v7 == i )
  {
    *(_QWORD *)&v66 = sub_1E5DCCDCE60(116);
    *(_QWORD *)&v65[0] = "{} field is mandatory for upgrade response";
    *((_QWORD *)&v65[0] + 1) = 42;
    v54 = (_QWORD *)sub_1E5DCCFE310((__int64)&v60, v65, &v66);
    std::domain_error::domain_error((__int64)&pExceptionObject, v54);
    throw (restinio::exception_t *)&pExceptionObject;
  }
  v10 = a4[1];
  if ( v8 != v7 )
  {
    do
    {
      if ( *(_BYTE *)(v10 + 64) == 0x8D )
        break;
      v10 += 72;
    }
    while ( v10 != v7 );
  }
  if ( v7 == v10 )
  {
    *((_QWORD *)&pExceptionObject + 1) = 116;
    *(_QWORD *)&v64 = 9;
    *((_QWORD *)&v64 + 1) = 15;
    *(_QWORD *)&pExceptionObject = 0x656B636F73626577LL;
    *(_QWORD *)&v66 = &pExceptionObject;
    v56[0] = -115;
    if ( v7 == v8 )
      goto LABEL_14;
    do
    {
      if ( *(_BYTE *)(v8 + 64) == 0x8D )
        break;
      v8 += 72;
    }
    while ( v8 != v7 );
    if ( v7 == v8 )
    {
LABEL_14:
      if ( v7 == a4[3] )
      {
        sub_1E5DCD09130(v6, v7, v56, &pExceptionObject);
      }
      else
      {
        sub_1E5DCD0E470(v8, v7, v56, &pExceptionObject);
        v6[1] += 72;
      }
    }
    else
    {
      v65[0] = pExceptionObject;
      v65[1] = v64;
      *(_QWORD *)&v64 = 0;
      *((_QWORD *)&v64 + 1) = 15;
      LOBYTE(pExceptionObject) = 0;
      sub_1E5DCC1EB30(v8 + 32, (__int64)v65);
      sub_1E5DCC10CE0((__int64)v65);
    }
    if ( *((_QWORD *)&v64 + 1) > 0xFu )
    {
      v11 = (void *)pExceptionObject;
      if ( (unsigned __int64)(*((_QWORD *)&v64 + 1) + 1LL) >= 0x1000 )
      {
        v11 = *(void **)(pExceptionObject - 8);
        if ( (unsigned __int64)(pExceptionObject - (_QWORD)v11 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v11);
    }
  }
  *(_QWORD *)&pExceptionObject = *(_QWORD *)(a2 + 184);
  v12 = pExceptionObject;
  v13 = *(volatile signed __int32 **)(a2 + 192);
  *((_QWORD *)&pExceptionObject + 1) = v13;
  *(_QWORD *)(a2 + 184) = 0;
  *(_QWORD *)(a2 + 192) = 0;
  if ( !v12 )
  {
    sub_1E5DCCD9BF0((__int64)v65, (__int64)"no connection for upgrade: already moved");
    throw (restinio::exception_t *)v65;
  }
  v14 = (_QWORD *)_RTDynamicCast(
                    v12,
                    0,
                    (unsigned int)&restinio::impl::connection_base_t `RTTI Type Descriptor',
                    (unsigned int)&restinio::impl::connection_t<restinio::traits_t<restinio::asio_timer_manager_t,restinio::null_logger_t,restinio::details::autodetect_request_handler_type,asio::strand<asio::any_io_executor>,asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>> `RTTI Type Descriptor',
                    1);
  v15 = sub_1E5DCD0E210(&v78, v14 + 14);
  v16 = v14[35];
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  v17 = v14[35];
  *(_QWORD *)&v82 = v14[34];
  *((_QWORD *)&v82 + 1) = v17;
  sub_1E5DCD0E210(v83, v15);
  sub_1E5DCD10700(v15);
  v18 = v14[3];
  v19 = (char *)operator new(0x3E8u);
  *(_QWORD *)&v66 = v19;
  *(_OWORD *)v19 = 0;
  *((_DWORD *)v19 + 2) = 1;
  *((_DWORD *)v19 + 3) = 1;
  *(_QWORD *)v19 = std::_Ref_count_obj2<Z::ws_connection_t<restinio::traits_t<restinio::asio_timer_manager_t,restinio::null_logger_t,restinio::details::autodetect_request_handler_type,asio::strand<asio::any_io_executor>,asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>,`Interstellar::IOT::serve_upgrade'::`7'::_lambda_1_,Interstellar::Engine::AHPEAUlua_State>,restinio::websocket::basic::impl>::`vftable';
  v20 = v19 + 16;
  v21 = sub_1E5DCCF7950(v77, a5);
  v22 = sub_1E5DCD0E210(&v78, v83);
  v65[0] = v82;
  v82 = 0;
  sub_1E5DCD120E0((_DWORD)v19 + 16, v18, (unsigned int)v65, v22, Reserved, (__int64)v21);
  v57 = 2;
  *(_QWORD *)&v65[0] = v19 + 16;
  *((_QWORD *)&v65[0] + 1) = v19;
  if ( v19 != (char *)-16LL )
  {
    v23 = *((_QWORD *)v19 + 4);
    if ( !v23 || !*(_DWORD *)(v23 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v19 + 2);
      _InterlockedIncrement((volatile signed __int32 *)v19 + 3);
      *((_QWORD *)v19 + 3) = v19 + 16;
      v24 = *((volatile signed __int32 **)v19 + 4);
      *((_QWORD *)v19 + 4) = v19;
      if ( v24 && _InterlockedExchangeAdd(v24 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(void *))v19)(v19);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(char *))(*(_QWORD *)v19 + 8LL))(v19);
      }
    }
  }
  *(_OWORD *)lpMem = 0;
  v59 = nullptr;
  v25 = (__int16 *)sub_1E5DCCDE300((__int64)v77);
  v60 = v25;
  sub_1E5DCCDD950(&v67);
  v71 = 65537;
  v72 = 0;
  v73 = 1;
  v67 = &restinio::http_response_header_t::`vftable';
  v74 = *v25;
  v75 = 0;
  v76 = 0u;
  v75 = *(_OWORD *)(v25 + 4);
  v76 = *(_OWORD *)(v25 + 12);
  *((_QWORD *)v25 + 4) = 15;
  *((_BYTE *)v25 + 8) = 0;
  *((_QWORD *)v25 + 3) = 0;
  *((_QWORD *)v25 + 4) = 15;
  *((_BYTE *)v25 + 8) = 0;
  if ( &v68 != v6 )
  {
    v26 = v68;
    v68 = *v6;
    *v6 = v26;
    v27 = v69;
    v69 = v6[1];
    v6[1] = v27;
    v28 = v70;
    v70 = v6[2];
    v6[2] = v28;
  }
  v73 = 2;
  v29 = sub_1E5DCCDFF00((void **)&v60, (__int64)&v67, 1);
  v30 = lpMem[1];
  if ( lpMem[1] == v59 )
  {
    sub_1E5DCD09790(lpMem, lpMem[1], v29);
  }
  else
  {
    v31 = *(_OWORD *)v29;
    v32 = *((_OWORD *)v29 + 1);
    v29[2] = nullptr;
    v29[3] = (void *)15;
    *(_BYTE *)v29 = 0;
    *(_DWORD *)v30 = 0;
    v30[1] = &restinio::impl::datasizeable_buf_t<std::string>::`vftable';
    *((_OWORD *)v30 + 1) = v31;
    *((_OWORD *)v30 + 2) = v32;
    lpMem[1] = (char *)lpMem[1] + 56;
  }
  sub_1E5DCC10CE0((__int64)&v60);
  if ( *((_QWORD *)&v76 + 1) > 0xFu )
    std::string::_Deallocate_for_capacity((__int64)&v75, (void *)v75, *((__int64 *)&v76 + 1));
  *(_QWORD *)&v76 = 0;
  *((_QWORD *)&v76 + 1) = 15;
  LOBYTE(v75) = 0;
  v67 = &restinio::http_header_fields_t::`vftable';
  sub_1E5DCD08740(&v68);
  v33 = v59;
  v59 = nullptr;
  v34 = lpMem[1];
  lpMem[1] = nullptr;
  v35 = (__int16 *)lpMem[0];
  lpMem[0] = nullptr;
  v60 = v35;
  v61 = v34;
  v62 = v33;
  v36 = (__int16 *)sub_1E5DCCDFA60(v84, &v60);
  v60 = v36;
  v66 = 0;
  v37 = *((_QWORD *)v20 + 2);
  if ( !v37 || (v38 = *(_DWORD *)(v37 + 8)) == 0 )
LABEL_69:
    __scrt_throw_std_bad_alloc();
  while ( 1 )
  {
    v39 = v38;
    v38 = _InterlockedCompareExchange((volatile signed __int32 *)(v37 + 8), v38 + 1, v38);
    if ( v39 == v38 )
      break;
    if ( !v38 )
      goto LABEL_69;
  }
  v40 = *((_QWORD *)v20 + 1);
  v41 = *((volatile signed __int32 **)v20 + 2);
  v57 = 6;
  v78 = v20;
  sub_1E5DCCDFB60(v79, (__int64 *)v36);
  v79[12] = v40;
  v80 = v41;
  v66 = 0;
  v81 = 0;
  sub_1E5DCD13130(v77, v20 + 40);
  sub_1E5DCD136D0(v77, &v78);
  sub_1E5DCD0DD80(v77);
  if ( v80 )
    sub_1E5DCC7A140(v80);
  sub_1E5DCCDFD10((__int64)v79, v42);
  sub_1E5DCCDFD10((__int64)v36, v43);
  sub_1E5DCD05440(a1, v65, a2 + 208);
  v57 = 7;
  if ( !a3 )
  {
    v44 = *a1;
    v45 = *(_QWORD *)(*a1 + 16);
    v46 = *(void (__fastcall **)(__int64, __int16 **))(*(_QWORD *)v45 + 32LL);
    sub_1E5DCCF3F00(&v60);
    v47 = *(_QWORD *)(v44 + 8);
    if ( !v47 || (v48 = *(_DWORD *)(v47 + 8)) == 0 )
LABEL_70:
      __scrt_throw_std_bad_alloc();
    while ( 1 )
    {
      v49 = v48;
      v48 = _InterlockedCompareExchange((volatile signed __int32 *)(v47 + 8), v48 + 1, v48);
      if ( v49 == v48 )
        break;
      if ( !v48 )
        goto LABEL_70;
    }
    v60 = *(__int16 **)v44;
    v61 = *(LPVOID *)(v44 + 8);
    v57 = 15;
    v46(v45, &v60);
  }
  v50 = (char *)lpMem[0];
  if ( lpMem[0] )
  {
    v51 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        (**((void (__fastcall ***)(__int64, _QWORD))v50 + 1))((__int64)(v50 + 8), 0);
        v50 += 56;
      }
      while ( v50 != v51 );
      v50 = (char *)lpMem[0];
    }
    v52 = v50;
    if ( (unsigned __int64)(8 * ((v59 - v50) >> 3)) >= 0x1000 )
    {
      v50 = *((char **)v50 - 1);
      if ( (unsigned __int64)(v52 - v50 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v50);
    *(_OWORD *)lpMem = 0;
    v59 = nullptr;
  }
  if ( *((_QWORD *)&v65[0] + 1) )
    sub_1E5DCC7A140(*((volatile signed __int32 **)&v65[0] + 1));
  sub_1E5DCD10700(v83);
  if ( *((_QWORD *)&v82 + 1) )
    sub_1E5DCC7A140(*((volatile signed __int32 **)&v82 + 1));
  if ( v13 )
    sub_1E5DCC7A140(v13);
  *a4 = &restinio::http_header_fields_t::`vftable';
  sub_1E5DCD08740(v6);
  sub_1E5DCCE7C10((__int64)a5);
  return a1;
}

