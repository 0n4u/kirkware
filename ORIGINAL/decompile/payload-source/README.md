# Payload source tree

17789 function bodies, 5882158 bytes, 374 RTTI classes (68 first-party).

## What this is

Every function in the payload image has a stable path here, grouped by the
class that owns it. Bodies are the unmodified Hex-Rays output, so any of them
can be diffed against `ida-decompilation-named/functions/`. `SYMBOLS.csv` is the
address book: RVA, symbol, owner class, vtable slot, category, confidence.

Bodies do not compile as emitted: hexrays leaves `sub_<ea>` / `DAT_<ea>`
placeholders and carries no header types. Treat a body as a specification to
reconstruct, which is what the mutation-tested units in `recovered-cpp/` are.

## Layout

| directory | contents |
|---|---|
| `class/<Class>/` | methods that occupy a vtable slot of a first-party class |
| `named/<category>/` | bodies with a recovered symbol but no owning class |
| `body/<category>/` | bodies with neither; grouped by recovered category |
| `include/<Class>.h` | one declaration per recovered virtual slot, with the
  slot RVA, body size and the file that implements it |

## Largest first-party classes

| class | slots |
|---|---|
| `bxz::ostreambuf` | 15 |
| `bxz::istreambuf` | 15 |
| `bxz::detail::bz_stream_wrapper` | 13 |
| `bxz::detail::z_stream_wrapper` | 13 |
| `bxz::detail::lzma_stream_wrapper` | 13 |
| `NetMessageWriteable` | 12 |
| `INetMessage` | 12 |
| `ix::SelectInterrupt` | 7 |
| `ix::SelectInterruptEvent` | 7 |
| `cheat_detector` | 7 |
| `BaseFeature` | 7 |
| `EntityManager` | 7 |
| `ESP` | 7 |
| `View` | 7 |
| `ix::Socket` | 6 |
| `ix::SocketMbedTLS` | 6 |
| `Interstellar::IOT::LSocket` | 6 |
| `Interstellar::IOT::CSocket` | 6 |
| `??_7?$ws_connection_t@U?$traits_t@Vasio_timer_manager_t@restinio@@Vnull_logger_t@2@Uautodetect_request_handler_type@details@2@V?$strand@Vany_io_executor@asio@@@asio@@V?$basic_stream_socket@Vtcp@ip@asio@@Vany_io_executor@3@@7@@restinio@@V_lambda_1_@?6??serve_upgrade@IOT@Interstellar@@YAHPEAUlua_State@Engine@6@@Z@@impl@basic@websocket@restinio@@6B@_0` | 5 |
| ``anonymous namespace'::_ExceptionPtr_normal` | 4 |
| `type_info` | 3 |
| `??_7?$clone_impl@Ubad_alloc_@exception_detail@boost@@@exception_detail@boost@@6B@_1` | 3 |
| `??_7?$clone_impl@Ubad_exception_@exception_detail@boost@@@exception_detail@boost@@6B@_1` | 3 |
| `CTraceFilter` | 3 |
| `LZMA::Bootil::Buffer` | 3 |
| `LZMA::Bootil::AutoBuffer` | 3 |
| `CCallResult<class CloudConfigs,struct RemoteStorageFileShareResult_t>` | 3 |
| `CCallResult<class CloudLua,struct RemoteStorageDownloadUGCResult_t>` | 3 |
| `CCallResult<class CloudConfigs,struct RemoteStorageDownloadUGCResult_t>` | 3 |
| `CCallResult<class CloudLua,struct RemoteStorageFileShareResult_t>` | 3 |
| `??_7bad_alloc_@exception_detail@boost@@6B@_0` | 2 |
| `??_7bad_exception_@exception_detail@boost@@6B@_0` | 2 |
| `??_7?$clone_impl@Ubad_alloc_@exception_detail@boost@@@exception_detail@boost@@6B@_0` | 2 |
| `??_7?$clone_impl@Ubad_exception_@exception_detail@boost@@@exception_detail@boost@@6B@_0` | 2 |
| `bxz::lzmaException` | 2 |
| `bxz::zException` | 2 |
| `bxz::bzException` | 2 |
| `??_7?$wrapexcept@Vruntime_error@std@@@boost@@6B@_0` | 2 |
| `??_7?$wrapexcept@Vinvalid_argument@std@@@boost@@6B@_0` | 2 |
| `??_7?$wrapexcept@Vregex_error@boost@@@boost@@6B@_0` | 2 |

## Counts by category

| category | functions | bytes |
|---|---|---|
| `unclassified` | 14869 | 4375953 |
| `unknown` | 1610 | 489093 |
| `crt-stl` | 1064 | 438969 |
| `cheat` | 97 | 234566 |
| `imgui` | 61 | 192333 |
| `engine-netvar` | 67 | 111863 |
| `lua-gmod` | 20 | 37752 |
| `engine-sdk` | 1 | 1629 |
