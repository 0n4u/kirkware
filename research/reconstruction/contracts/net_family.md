# net_family — `iot` and `signal`

Pinned shipped source:

- `%TEMP%\kwdump\isrc\interstellar-263902bad4d272e496bbd49a50da0992863ee023\interstellar_iot.cpp` (2909 lines)
- `%TEMP%\kwdump\isrc\interstellar-263902bad4d272e496bbd49a50da0992863ee023\interstellar_signal.cpp` (646 lines)

Scope rule for this dossier: only facts derivable from those two translation units. Library enum numbers that are produced by C++ casts (restinio `opcode_t`, `status_code_t`, HTTP reason phrases) are shown as the verbatim cast expressions; their numeric literals are not present in these files.

---

## iot

### `iot.push()` — module table

Created in this order (`iot.cpp:2720-2857`). Lua table iteration order is not guaranteed; this is field creation order. Values are set by `lua::setfield`, so all eight keys are string keys on the module table.

| # | Key | Kind | Notes |
|---|-----|------|-------|
| 1 | `http` | C function | `iot.cpp:2726-2727` |
| 2 | `stream` | C function | `iot.cpp:2729-2730` |
| 3 | `socket` | C function | `iot.cpp:2732-2733` |
| 4 | `serve` | C function | `iot.cpp:2735-2736` |
| 5 | `method` | table | one-way string → string; `iot.cpp:2738-2755` |
| 6 | `opcode` | table | written string → number, then number → string added; both directions remain; `iot.cpp:2757-2790` |
| 7 | `closure` | table | written string → number, then number → string added; both directions remain; `iot.cpp:2792-2835` |
| 8 | `status` | table | built code → phrase and phrase → code for the valid status set; `iot.cpp:2837-2856` |

#### `iot.method`

| Key | Value | Evidence |
|-----|-------|----------|
| `get` | `"GET"` | 2740-2741 |
| `head` | `"HEAD"` | 2742-2743 |
| `post` | `"POST"` | 2744-2745 |
| `put` | `"PUT"` | 2746-2747 |
| `delete` | `"DELETE"` | 2748-2749 |
| `option` | `"OPTION"` | 2750-2751 |
| `patch` | `"PATCH"` | 2752-2753 |

Notes:
- Key is `option` (singular); value is `"OPTION"`, not `"OPTIONS"`.
- No `any`, `options`, `trace`, or `connect` key.
- `serve` exposes a method named `options` (plural); `iot.method` does not. This is an inconsistency in the shipped API.

#### `iot.opcode`

Insertion sequence (string keys), then inverted numeric keys:

| # | String key | Value expression (verbatim) | Direction after inversion |
|---|------------|-----------------------------|---------------------------|
| 1 | `continuation` | `(uint8_t)rws::opcode_t::continuation_frame` | `"continuation"` → N and N → `"continuation"` |
| 2 | `text` | `(uint8_t)rws::opcode_t::text_frame` | `"text"` → N and N → `"text"` |
| 3 | `binary` | `(uint8_t)rws::opcode_t::binary_frame` | `"binary"` → N and N → `"binary"` |
| 4 | `close` | `(uint8_t)rws::opcode_t::connection_close_frame` | `"close"` → N and N → `"close"` |
| 5 | `ping` | `(uint8_t)rws::opcode_t::ping_frame` | `"ping"` → N and N → `"ping"` |
| 6 | `unknown` | `(uint8_t)rws::opcode_t::unknown_frame` | `"unknown"` → N and N → `"unknown"` |

- `pong` is deliberately absent from the module table even though the socket layer handles pong (`iot.cpp:2757-2770`; pong handling at 66-69).
- The inversion loop reads only pairs where key is a string and value is a number (`iot.cpp:2774-2782`), then writes `[number] = string` into the same table (`2784-2788`). The original string keys are not removed.
- Numeric restinio enum values are compile-time constants, not literal anywhere in `interstellar_iot.cpp`.

#### `iot.closure`

Insertion sequence (string keys), then inverted numeric keys:

| # | String key | Value expression (verbatim) | Direction after inversion |
|---|------------|-----------------------------|---------------------------|
| 1 | `normal` | `(uint16_t)rws::status_code_t::normal_closure` | `"normal"` ↔ N |
| 2 | `going_away` | `(uint16_t)rws::status_code_t::going_away` | `"going_away"` ↔ N |
| 3 | `protocol_error` | `(uint16_t)rws::status_code_t::protocol_error` | `"protocol_error"` ↔ N |
| 4 | `cant_accept_data` | `(uint16_t)rws::status_code_t::cant_accept_data` | `"cant_accept_data"` ↔ N |
| 5 | `no_status_provided` | `(uint16_t)rws::status_code_t::no_status_provided` | `"no_status_provided"` ↔ N |
| 6 | `connection_lost` | `(uint16_t)rws::status_code_t::connection_lost` | `"connection_lost"` ↔ N |
| 7 | `invalid_message_data` | `(uint16_t)rws::status_code_t::invalid_message_data` | `"invalid_message_data"` ↔ N |
| 8 | `policy_violation` | `(uint16_t)rws::status_code_t::policy_violation` | `"policy_violation"` ↔ N |
| 9 | `too_big_message` | `(uint16_t)rws::status_code_t::too_big_message` | `"too_big_message"` ↔ N |
| 10 | `more_extensions_expected` | `(uint16_t)rws::status_code_t::more_extensions_expected` | `"more_extensions_expected"` ↔ N |
| 11 | `unexpected_condition` | `(uint16_t)rws::status_code_t::unexpected_condition` | `"unexpected_condition"` ↔ N |

- Table key is `closure`, not `close`.
- No 1004, 1012, 1013, 1014, 1015, or application-defined ranges are listed.
- Numeric values are restinio enum constants; only the expression text is in the pinned file (`iot.cpp:2792-2835`).
- The literal `1005` appears only in close-frame parsing as the fallback code when the payload has no status (`iot.cpp:1380`).

#### `iot.status`

Construction (`iot.cpp:2837-2856`):
1. Loop `i = 100 .. 599`.
2. Call `get_status(i)`; unsupported values fall through to `status_ok()` (`get_status` default, `1200-1204`).
3. Skip the line when `i != 200` and returned raw code is 200, so unsupported codes are not inserted.
4. Insert `[i] = reason_phrase` and `[reason_phrase] = i`.

Therefore the table is bidirectional and only contains these codes (verbatim from `status_valid`, `iot.cpp:1035-1093`):

| Class | Codes |
|-------|-------|
| 1xx | 100, 101, 102 |
| 2xx | 200, 201, 202, 203, 204, 205, 206, 207 |
| 3xx | 300, 301, 302, 303, 304, 305, 307, 308 |
| 4xx | 400, 401, 402, 403, 404, 405, 406, 407, 408, 409, 410, 411, 412, 413, 414, 415, 416, 417, 422, 423, 424, 428, 429, 431 |
| 5xx | 500, 501, 502, 503, 504, 505, 507, 511 |

Exact exclusions worth noting: 306, 418, 421, 425, 426, 451, 506, 508, 510 are not valid. The reason-phrase text comes from `restinio::http_status_line_t::reason_phrase()` and is not literal in this file.

`get_status` maps each code to the corresponding `restinio::status_*()` factory (`1095-1205`); `serve.response:status` uses the same validation and factory (`1245-1258`).

---

### `iot.http` and `iot.stream` — shared contract

Lua entry points (`http` at `iot.cpp:329-394`, `stream` at `521-586`):

| Call | Arguments | Returns |
|------|-----------|---------|
| `iot.http(url, callback[, options])` | `url` string (checked); `callback` function (checked); `options` table optional | 0 values |
| `iot.stream(url, callback[, options])` | same | 0 values |

Both enqueue a request immediately and return. The callback reference is created with `luaL::newref`; no return value is exposed to Lua.

#### Options table

Fields are looked up by name, in this read order (`http`: 343-383; `stream`: 535-575):

| # | Field | Accepted type | Default when absent/invalid | Conversion |
|---|-------|---------------|-----------------------------|------------|
| 1 | `method` | string | `"get"` | copied as-is; no lowercasing/normalization |
| 2 | `headers` | table | empty `cpr::Header` | each key/value via `luaL::checkcstring`; `headers.emplace(k, v)` |
| 3 | `parameters` | table | empty `cpr::Parameters` | each key/value via `luaL::checkcstring`; `params.Add({k, v})` |
| 4 | `body` | string | `""` | copied as-is; non-string ignored |
| 5 | `progress` | function | none (`reference_progress = 0`) | retained with `luaL::newref` |

Method dispatch inside the worker is exact and case-sensitive:

| `method` value | Call issued | Evidence |
|----------------|-------------|----------|
| `"post"` | `cpr::Post(Url, body, params, headers, ...)` | 295-297 / 487-489 |
| `"get"` | `cpr::Get(Url, params, headers, ...)` | 298-300 / 490-492 |
| `"put"` | `cpr::Put(Url, body, params, headers, ...)` | 301-303 / 493-495 |
| `"delete"` | `cpr::Delete(Url, params, headers, ...)` | 304-306 / 496-498 |
| `"patch"` | `cpr::Patch(Url, body, params, headers, ...)` | 307-309 / 499-501 |
| anything else (including `"GET"`) | no request is issued; a default-constructed `cpr::Response` is still queued and delivered | 294-326 / 486-518 |

#### Response table delivered to the callback

Field creation order (`runtime`: 2447-2468 and 2634-2655; `runtime_threaded`: same block, 2447-2468):

| # | Field | Lua type | Source |
|---|-------|----------|--------|
| 1 | `status` | number | `response.status_code` |
| 2 | `body` | string | `response.text` |
| 3 | `reason` | string | `response.reason` |
| 4 | `url` | string | `response.url.str()` |
| 5 | `headers` | table | `response.header`, string key → string value |

Callback signature: `function(response) end`. It is invoked with exactly one argument and asked for zero results (`lua::tcall(L, 1, 0)`).

#### Progress callback

Signature: `function(downloadTotal, downloadNow, uploadTotal, uploadNow) end` — four numbers, zero required results.

| Behavior | Rule |
|----------|------|
| No progress option | `reference_progress == 0`; C++ progress callback returns `true` immediately (`iot.cpp` 259-260, `stream` 462-463) |
| Return `false` | Intended abort. `(state_id, progress_reference)` is meant to be appended to `progress_cancel`, but the append is inside `if (!progress_cancel.empty())` (`2401-2417` / `2588-2604`). The vector starts empty and nothing else in these files inserts into it, so the code in these files never records the first cancellation and the request continues. |
| Raise an error | Error routed to IOT error handlers as `"progress - " + url`; the same empty-vector guard prevents the abort entry (`2381-2400` / `2568-2587`). |
| Any other return | Continues |
| Duplicate updates | `http` suppresses a progress event when all four totals equal the previous event (`270-278`); `stream` does not deduplicate |

On normal completion of a request with a progress function, a sentinel `(-1, -1, -1, -1)` is queued (`http` 311-322, `stream` 503-514). The runtime consumes it, releases the progress function reference, and does not call it (`2368-2372` / `2555-2559`).

#### Async model

| Aspect | `http` | `stream` |
|--------|--------|----------|
| Request queue | `std::queue<...>` guarded by `http_queue_lock` (`236-237`) | `stream_queue` guarded by `stream_queue_lock` (`402-403`) |
| Worker pool | max `http_max_threads = 4` (`239`) | max `stream_max_threads = 4` (`405`) |
| Spawn rule | on enqueue, if `http_threads < 4`, increment and detach one worker (`388-391`) | same (`580-583`) |
| Worker exit | queue empty → decrement and exit (`247-251`) | same (`413-417`) |
| Result delivery | `http_responses` vector, mutex (`233-234`); drained by runtime tick | `stream_responses` vector, mutex (`399-400`); drained by runtime tick |
| Progress delivery | `http_progress` vector, mutex (`230-231`); drained by runtime tick | same vector as `http` (`474-482`) |
| Callback thread | owner Lua state's runtime thread, not the cpr worker | same |
| Threaded-state hook | `runtime_threaded(lua_State* T)` handles only results whose state id maps to `T` (`2346-2531`) | same |
| Normal-state hook | `runtime()` skips states where `Tracker::is_threaded(L)` is non-zero (`2543-2546`, `2623-2626`) | same |

The runtime also drains socket event queues and synchronizes serve requests every tick (`2492-2530`, `2679-2717`).

#### Cancellation rules

- There is no public cancel/abort method on `iot.http` or `iot.stream`.
- The only intended cancellation trigger is the optional `progress` callback returning `false` or raising an error.
- Cancellation is tracked as `(state_id, progress_reference)` in `progress_cancel` (`227-228`).
- `http`'s cpr progress callback returns `false` if a matching cancel entry exists (`261-268`); `stream` does the same (`464-471`).
- Shipped bug: every insertion into `progress_cancel` is wrapped in `if (!progress_cancel.empty())` (`2385-2416`, `2572-2603`). Since the vector is empty initially and nothing in these files inserts into it, a reconstruction from this evidence cannot trigger cancellation: the progress `false`/error path never aborts a request.
- `stream`'s `WriteCallback` checks `stream_cancel` (`437-444`), but no code in this file ever appends to `stream_cancel`; that check is also dead.
- When the final response is delivered, matching `progress_cancel` entries would be erased (`2479-2486` / `2666-2673`); in practice none were added.
- If a cancellation entry somehow existed, the final response would still be delivered; the cpr response is whatever cpr produced at abort.

#### Error routing

IOT has a global name → callback registry (`209-225`) but this file does not expose registration to Lua. Callback/`progress` failures are dispatched with these exact names:

| Situation | Name passed to IOT error handler | Error value | Evidence |
|-----------|----------------------------------|-------------|----------|
| `http` response callback raised | `"http - " + response.url.str()` | Lua error converted to string | 2470-2475 / 2657-2662 |
| `stream` response callback raised | `"http - " + response.url.str()` | same | uses the same response block |
| progress callback raised (http or stream) | `"progress - " + url` | same | 2381-2384 / 2568-2571 |
| serve HTTP handler raised | `"serve - " + method + " - " + path` | same | 1465-1470 |
| serve SOCKET handler raised | `"serve - SOCKET - SOCKET"` | same | 1393-1398 / 1403-1408 |

Explicit IOT error string: `"invalid status code %d"` from `serve.response:status` (`1255`).

Network failures are not raised as Lua errors; they surface in the response fields (`status`, `reason`, empty body/url for a skipped method).

---

### `iot.socket`

Constructor: `iot.socket(url[, headers])` (`iot.cpp:901-1001`).

| Argument | Type | Required | Behavior |
|----------|------|----------|----------|
| `url` | string | yes | `luaL::checkcstring`; also drives host/port/path parsing |
| `headers` | table | no | string→string pairs inserted into `std::map` and applied with `setExtraHeaders` (`905-912`, `73-78`) |

Defaults set in `CSocket` constructor (`36-71`):

| Setting | Value | Evidence |
|---------|-------|----------|
| Pong handling | enabled (`enablePong`) | 38 |
| Ping interval | 30 (seconds) | 39 |
| Handshake timeout | 15 | 40 |
| Automatic reconnection | disabled | 41 |
| TLS detection | `url.find("wss") == 0` | 156 |
| Port when absent | `"443"` if scheme is exactly `wss`, else `"80"` | 186-202 |
| URL storage | original URL verbatim | 36, 161 |

Parsing details (`178-207`):
- Host: after `//`, up to `/`, strip `:port`.
- Port: explicit `:port` wins; otherwise scheme `wss` → 443, every other scheme → 80.
- Path: from first `/` after authority, else `/`.
- No validation of scheme, URL shape, or numeric port.

Class/userdata identity: class name `"socket"`; `__tostring` returns `"socket: " + url`; `__gc` deletes the `LSocket` (`886-899`).

#### Methods (creation order)

All methods are on the class `__index` table (`917-992`).

| # | Method | Args | Returns | Behavior / notes |
|---|--------|------|---------|------------------|
| 1 | `add(name, identity, fn)` | 3 (checked) | 0 | Registers event handler on this socket's internal `Signal::Handle`; `name` and `identity` strings, `fn` function (`681-689`; `659-661`) |
| 2 | `remove(name, identity)` | 2 | 0 | Removes handler; no error if absent (`691-698`) |
| 3 | `connect()` | 0 | 0 | No-op if open/connecting/closing; else detached thread calls `socket.connect(timeout)` and starts `socket.run()` in a second thread (`111-117`, `700-705`). The timeout value is the C++ default, not defined in this file. |
| 4 | `disconnect([reason])` | optional string | 0 | No-op unless open or connecting; closes with `ix::WebSocketCloseConstants::kNormalClosureCode` and optional reason (`119-122`, `707-719`) |
| 5 | `text(payload)` | string | 0 | No-op if not open (`124-127`, `721-726`) |
| 6 | `utf8(payload)` | string | 0 | No-op if not open (`129-132`, `728-733`) |
| 7 | `binary(payload)` | string | 0 | No-op if not open (`134-137`, `735-740`) |
| 8 | `ping([payload])` | optional string | 0 | No-op if not open (`139-142`, `742-754`) |
| 9 | `ping_interval(sec)` | number; non-number → `0` | 0 | `setPingInterval(sec)` (`144-146`, `756-768`) |
| 10 | `ping_message(message)` | string; non-string → `""` | 0 | `setPingMessage` (`148-150`, `770-782`) |
| 11 | `headers_add(key, value)` | 2 strings | 0 | `std::map::emplace`: inserts only if the key is absent; an existing key is not overwritten. Re-applies extra headers (`86-89`, `784-791`) |
| 12 | `headers_remove(key)` | string | 0 | Erases and re-applies (`91-94`, `793-799`) |
| 13 | `headers_get(key)` | string | string | Returns `""` when absent (`96-101`, `801-807`) |
| 14 | `headers_all()` | 0 | table | New string→string table (`103-109`, `809-821`) |
| 15 | `get_url()` | 0 | string | Original URL (`158`, `823-828`) |
| 16 | `get_host()` | 0 | string | Parsed host (`159`, `830-835`) |
| 17 | `get_port()` | 0 | string | Parsed port (`160`, `837-842`) |
| 18 | `get_path()` | 0 | string | Parsed path (`161`, `844-849`) |
| 19 | `is_open()` | 0 | boolean | `ReadyState::Open` (`152`, `851-856`) |
| 20 | `is_connecting()` | 0 | boolean | `ReadyState::Connecting` (`155`, `858-863`) |
| 21 | `is_closing()` | 0 | boolean | `ReadyState::Closing` (`153`, `865-870`) |
| 22 | `is_closed()` | 0 | boolean | `ReadyState::Closed` (`154`, `872-877`) |
| 23 | `is_tls()` | 0 | boolean | URL starts with `wss` (`156`, `879-884`) |

`connect()`/`disconnect()` are lifecycle controls; `text`/`utf8`/`binary`/`ping` silently do nothing when the socket is not open.

No socket method defines an explicit error string. Failures are either silent (not open, missing header) or come from `luaL::check*` type checks. `headers_get` returns `""` for a missing key.

#### Socket events

Delivered through the internal signal listener (`621-657`). Handlers are registered with `socket:add(event_name, identity, fn)`.

| Event | Handler signature | Queued data | Evidence |
|-------|-------------------|-------------|----------|
| `message` | `(payload, is_binary)` | text/binary payload string plus boolean | 47, 621-626 |
| `open` | `()` | none | 50, 628-631 |
| `close` | `(code, reason)` | numeric close code, reason string | 53-55, 633-638 |
| `error` | `(status, reason)` | HTTP status int from `errorInfo.http_status`, reason string | 58-60, 640-645 |
| `ping` | `(message)` | payload string | 63-64, 647-651 |
| `pong` | `(message)` | payload string | 66-68, 653-657 |

Delivery model:
- ixwebsocket callbacks run on the socket's own thread.
- Each event is captured as a lambda in `event_queue` under `queue_mutex` (`42-70`).
- The runtime tick calls `socket->dethreader()` for each socket owned by the state, executing queued lambdas on the Lua runtime thread (`170-176`, `2492-2510`, `2679-2697`).
- No event is delivered directly from the ixwebsocket thread.
- The queue is FIFO; payloads are copied into the lambda.
- `close` never removes the `LSocket` object from the per-state registry automatically; `__gc` does that (`611-619`).

---

### `iot.serve`

Constructor: `iot.serve(port)` (`iot.cpp:2267-2344`).

| Argument | Type | Validation | Behavior |
|----------|------|------------|----------|
| `port` | number | `luaL::checknumber`, cast to `uint16_t` | Reuses an existing `Serve*` for the same state id + port (`2336-2340`); otherwise allocates and registers (`1287`) |

Class name `"serve"`; `__tostring` returns `"serve: <port>"`; `__gc` is intentionally empty with the source comment `// should probably do something here...?` (`2252-2265`). Instances are deleted only by state cleanup (`2891-2900`).

Defaults: not active, not exchanging, not processing, no awaiting requests, empty socket map (`1279-1288`).

#### Methods (creation order)

All are on `__index` (`2280-2331`). Registration callbacks return 0 unless stated.

| # | Method | Args | Returns | Behavior |
|---|--------|------|---------|----------|
| 1 | `start()` | 0 | boolean | Returns `false` if already active. Otherwise `restinio::run_async` on `0.0.0.0`, given port, 4 worker threads, request handler `process` (`1647-1664`). Any `std::exception` → `false`. Sets active on success. |
| 2 | `stop()` | 0 | 0 | No-op if not active; `server->stop()`, `wait()`, `reset()`, active false (`1666-1672`) |
| 3 | `active()` | 0 | boolean | Current active flag (`1674-1675`, `1950-1955`) |
| 4 | `port()` | 0 | number | Configured port (`1674`, `1957-1962`) |
| 5 | `exists(method, path)` | 2 strings | boolean | Uppercases `method`, then exact lookup (`1321-1331`, `1964-1971`) |
| 6 | `handlers()` | 0 | table | 1-indexed array of `{ method = string, path = string, callback = function }`; iteration order of internal maps is unspecified (`1344-1358`, `2229-2250`) |
| 7 | `sockets(path)` | string | table or 0 values | 1-indexed array of live `serve.socket` userdata for that path; returns nothing if the path has no entry (`2019-2040`) |
| 8 | `upgrade()` | 0 | socket userdata, `false`, or 0 values | Only during a handler (`is_processing`). On `Connection: upgrade`, upgrades with immediate activation, records the socket under the request path, returns a `serve.socket` userdata. On a non-upgrade connection returns `false`. Outside processing returns 0 values (`2042-2071`) |
| 9 | `socket(path, fn or nil)` | string, function or nil | 0 | Registers/removes the WebSocket route under internal method key `"SOCKET"` (`1996-2017`) |
| 10 | `any(path, fn or nil)` | string, function or nil | 0 | Registers/removes route under internal method key `"ANY"` (`1973-1994`). The dispatch code never looks up the path map for method key `"ANY"`, so these routes are not invoked (see matching order below). |
| 11 | `get(path, fn or nil)` | string, function or nil | 0 | Method key `"get"` (stored uppercase) (`2073-2094`) |
| 12 | `head(path, fn or nil)` | string, function or nil | 0 | Method key `"head"` (`2096-2117`) |
| 13 | `post(path, fn or nil)` | string, function or nil | 0 | Method key `"post"` (`2119-2135`) |
| 14 | `put(path, fn or nil)` | string, function or nil | 0 | Method key `"put"` (`2137-2158`) |
| 15 | `delete(path, fn or nil)` | string, function or nil | 0 | Method key `"delete"` (`2160-2181`) |
| 16 | `options(path, fn or nil)` | string, function or nil | 0 | Method key `"options"` (`2183-2204`) |
| 17 | `patch(path, fn or nil)` | string, function or nil | 0 | Method key `"patch"` (`2206-2227`) |

Handler storage normalizes method names with `::toupper` in `add`, `remove`, `exists`, `get` (`1303-1342`).

#### Route registration / replacement behavior

Registration methods create a `newref` to the callback, then add it to `handlers[METHOD][path]`.

| Method | Passing `nil` | Existing exact path | Quirk |
|--------|---------------|---------------------|-------|
| `any` | `remove("ANY", path)`; no `rmref` | `rmref` old, remove, then add | Stores under method `"ANY"`; dispatch never queries that method map, so the route is dead (see matching order) |
| `socket` | `remove("SOCKET", path)`; no `rmref` | `rmref` old, remove, then add | Removal leaks the old reference |
| `get` | remove; no `rmref` | `rmref` old, remove, add | Removal leaks |
| `head` | remove; no `rmref` | `rmref` old, remove, add | Removal leaks |
| `post` | remove; no `rmref` | **no exists check, no `rmref`, no remove**; `emplace` fails silently | New callback reference is leaked; old handler remains |
| `put` | remove; no `rmref` | `rmref` old, remove, add | Removal leaks |
| `delete` | remove; no `rmref` | `rmref` old, remove, add | Removal leaks |
| `options` | remove; no `rmref` | `rmref` old, remove, add | Removal leaks |
| `patch` | remove; no `rmref` | `rmref` old, remove, add | Removal leaks |

Path matching is exact string equality. No wildcard, prefix, or parameter matching exists. Route registration methods have no explicit error strings beyond `luaL::check*` type checks; route removal is silent when absent.

#### HTTP handler contract

Request fields, creation order (`1537-1551`):

| # | Field | Type | Source |
|---|-------|------|--------|
| 1 | `path` | string | `req->header().path()` |
| 2 | `query` | string | `req->header().query()` |
| 3 | `method` | string | `req->header().method().c_str()` |
| 4 | `body` | string | `req->body()` |
| 5 | `headers` | table | request headers, string → string; duplicate names overwrite |

The request table gets metatable `"serve.request"` if present; this file creates that class with an empty `__index` table (`1553-1564`), so the object has no methods.

Handler signature: `function(request, response) end` — two arguments (`1435-1436`). `response` is a `serve.response` userdata.

Response object methods (`1438-1461`):

| Method | Args | Returns | Effect |
|--------|------|---------|--------|
| `headers(table)` | table | 0 | Appends string key/value pairs to the response header list. **Bug: iterates stack index 1 instead of the supplied arg 2** (`1220`), so the checked argument table is not the one traversed. |
| `header(key, value)` | 2 strings | 0 | Appends one header pair (`1229-1235`) |
| `body(string)` | string | 0 | Sets response body (`1237-1243`) |
| `status(number)` | number | 0 | Validates against the 51-code set; sets status and `done = true`; invalid raises `"invalid status code %d"` (`1245-1258`) |

Handler return handling (`1465-1514`):

| Return | Result |
|--------|--------|
| table | `done = true`. Optional `status` if numeric and valid; optional `body` if string; optional `headers` table appended. Missing/invalid status leaves the default `200`. |
| `true` | `done = true`, default `200` |
| `false` | status `400 Bad Request`, `done = true` |
| `nil` / other | No automatic completion. If `response:status(...)` was called, `done` is already true; otherwise the request is returned as not handled. |
| handler raises | Error routed as `"serve - <method> - <path>"`; `done` stays false unless set before the error |

When `done` is true, the response is created with the chosen status, body set, headers appended in order, and sent (`1573-1585`, etc.). Otherwise `process` returns `request_not_handled` (`1635`).

Handler execution: HTTP handlers and incoming WebSocket frames run on restinio worker threads and are serialized per `Serve` instance by that instance's `exchange`/`processing`/`awaiting` counters (`1530-1535`, `1360-1367`, `1638-1645`). `serve.socket:disconnect` calls `socket_handle(..., internal = true)`, which bypasses those counters (`1361-1367`, `1838`), so that close callback can overlap a normal request/frame. The runtime tick calls `sync()` for each serve owned by the state; `sync()` waits until that instance's awaiting requests are exchanged (`1638-1645`, `2512-2530`).

#### Method matching order

For each request (`1568-1635`):

1. If a handler map named `"ANY"` exists, the code looks up `handlers[method]` (the actual method — **not** `"ANY"`) and then checks path `"ANY"` inside it.
2. If a handler map for the actual method exists, check path `"ANY"` inside it.
3. Check the exact request path inside the actual method map.
4. Otherwise return not handled.

Consequences:
- A route registered with `serve:any(path, fn)` lands in `handlers["ANY"][path]`, but no code path ever looks up the path map under method key `"ANY"`. These routes are dead in the shipped dispatcher.
- The `"ANY"` sentinel that *does* work is a path literal under a concrete method: `serve:get("ANY", fn)` creates `handlers["GET"]["ANY"]` and is invoked as a catch-all for all `GET` paths (`1590-1608`). The same applies to `head`, `post`, `put`, `delete`, `options`, `patch`.
- Block 1 also indexes `handlers[method]`, which inserts an empty map when the method is absent (`1569`). This is a side effect but does not make `serve:any` reachable.
- A concrete-method `"ANY"` route can be attempted twice when `handlers["ANY"]` also exists: once in block 1 and once in block 2. If the first invocation does not mark the response done, the second runs it again.

#### WebSocket upgrade and `serve.socket`

`serve:upgrade()` (`2042-2071`):
- Requires `is_processing()`; otherwise returns no values.
- Requires `request->header().connection() == upgrade`; otherwise pushes `false` and returns 1 value.
- Calls `rws::upgrade<default_traits_t>(*request, activation_t::immediate, callback)`.
- Registers the connection under `sockets[path][connection_id]`.
- Pushes a `serve.socket` userdata and returns it.
- The upgrade callback routes every subsequent frame to `Serve::socket_handle(path, wsh, message)`.

`serve.socket` object (`1895-1934`), methods in order:

| # | Method | Args | Returns | Behavior |
|---|--------|------|---------|----------|
| 1 | `id()` | 0 | string | `std::to_string(connection_id)` (`1850-1866`) |
| 2 | `disconnect([code[, reason]])` | optional number, optional string | 0 | Default close code is `rws::status_code_t::normal_closure`; builds a 2-byte big-endian code + reason, sends a final close frame, runs the SOCKET handler with `internal = true`, kills the socket, erases it from the path map (`1798-1848`) |
| 3 | `text(payload)` | string | 0 | Sends text frame if the socket is still registered (`1706-1725`) |
| 4 | `binary(payload)` | string | 0 | Sends binary frame (`1727-1746`) |
| 5 | `ping([payload])` | optional string | 0 | Sends ping frame (`1748-1771`) |
| 6 | `pong([payload])` | optional string | 0 | Sends pong frame (`1773-1796`) |

All six return 0 without sending if the path map or connection id no longer exists. `__tostring` is `"serve.socket: <port> #<id>"` (`1877-1893`).

`disconnect` reason bug: when the first argument is a number and the third argument is a string, `reason` is read from argument 2 (the number) rather than argument 3 (`1818-1822`), so the reason becomes the stringified code. When the first argument is a string, it is used as the reason with the default code (`1823-1825`).

`serve:sockets(path)` pushes a fresh userdata per live connection into a 1-indexed array (`2019-2040`).

Incoming WebSocket frame dispatch (`1360-1424`):
- Frame handler lookup uses internal method key `"SOCKET"` and the request path.
- Normal frame: pushes socket, numeric opcode, payload string; calls with 3 args (`1376`, `1400-1403`).
- Close frame: decodes a 2-byte big-endian code from the payload; default fallback is `1005` when the payload is shorter than 2 bytes; reason is the remaining bytes; pushes socket, opcode, code, reason; calls with 4 args (`1379-1399`).
- After a close frame, the connection is erased from `sockets[path]` and the close message is echoed back (`1413-1418`).
- The `internal` flag skips the `exchange`/`processing` serialization; it is used by `serve.socket:disconnect` (`1361-1367`, `1420-1423`, `1838`).

Ping and pong frames are not filtered by `socket_handle`; if restinio invokes the message callback for them, they reach the SOCKET handler as normal 3-argument frames. Whether restinio delivers ping/pong to that callback is library behavior, not visible in this file.

#### Limits and defaults

| Constant / setting | Value | Evidence |
|--------------------|-------|----------|
| `http_max_threads` | 4 | `iot.cpp:239` |
| `stream_max_threads` | 4 | `iot.cpp:405` |
| restinio serve worker threads | 4 | `1657` |
| serve bind address | `"0.0.0.0"` | `1654` |
| socket ping interval | 30 | `39` |
| socket handshake timeout | 15 | `40` |
| socket auto-reconnect | disabled | `41` |
| max request body / header size | not configured in these files | 1650-1657 |
| max WebSocket message size | not configured in these files | 2048-2057 |

There are no `max_*` options exposed on `iot.serve`, `iot.socket`, `iot.http`, or `iot.stream`; the only max constants are the two 4-thread pool limits, and the serve worker count is a literal 4.

---

### iot quirks that affect reconstruction

| Quirk | Evidence |
|-------|----------|
| `method` option is not normalized; `"GET"` skips the request entirely and delivers a default response | 295-309 |
| `iot.method.option` is `"OPTION"`; no `OPTIONS` key, while `serve.options` exists | 2750-2751, 2183 |
| `iot.opcode` has no `pong` key, though pong events/frames are handled | 2757-2770, 66-69 |
| `serve:post` does not replace an existing handler; it leaks the new reference and keeps the old callback | 2119-2135, 1303-1311 |
| Global `serve:any` dispatch indexes `handlers[method]` instead of `handlers["ANY"]`; because no path map under method `"ANY"` is ever queried, `serve:any` routes are dead. The working catch-all is `serve:<method>("ANY", fn)`. | 1568-1587, 1973-1994 |
| `serve.response:headers(table)` iterates stack index 1 (self), not the argument at index 2 | 1214-1227 |
| `serve.socket:disconnect(code, reason)` reads the reason from the code argument | 1818-1822 |
| Passing `nil` to any route method removes the map entry but never releases the stored callback reference | 1978-1981, 2078-2081 |
| `stream_cancel` is never appended to; stream write cancellation is unreachable | 396-397, 437-444 |
| `progress_cancel` insertion is guarded by `!progress_cancel.empty()`, so from this evidence the first (and therefore any) cancellation is never recorded | 2385-2399, 2572-2586, 2401-2416, 2588-2603 |
| `serve.__gc` intentionally does nothing; serve objects leak until state cleanup | 2259-2265 |
| `serve:upgrade` returns the socket but the HTTP path still ends in `request_not_handled` when the Lua handler returns nil | 1465-1514, 1635, 2042-2071 |

---

## signal

### `signal.push()` — module table

Created in this order (`signal.cpp:629-640`). All entries are functions.

| # | Key | C function | Signature exposed to Lua | Evidence |
|---|-----|------------|--------------------------|----------|
| 1 | `add` | `_addl` | `(name, identity, fn)` | 286-287, 26-39 |
| 2 | `connect` | `_connectl` | `(name, fn, identity)` | 289-291, 41-54 |
| 3 | `get` | `_getl` | `(name, identity)` → function or nil | 293-296, 56-71 |
| 4 | `connection` | `_getl` | alias of `get` (same closure) | 295-297 |
| 5 | `remove` | `_removel` | `(name, identity)` | 299-300, 73-85 |
| 6 | `disconnect` | `_removel` | alias of `remove` (same closure) | 301-303 |
| 7 | `call` | `interstate_rcall` | `(lua_state, name, ...)` → results | 636-638, 589-627 |
| 8 | `fire` | `interstate_rcall` | alias of `call` (same closure) | 636-639 |

`push` also registers `cleanup` as the close hook for namespace `"signal"` (`630`, `162-167`). There is no `on`, `once`, `emit`, `off`, `clear`, or `list` entry. `size` and `has` exist only as C++ `Handle` methods and are not installed on the Lua table (`243-275`).

`call` and `fire` are the same C function. The argument order is `(lua.state instance, event name, ...args)`; the first argument must be a `"lua.state"` userdata.

There is a second, internal API shape built by `Handle::api_imm` (`306-337`), with the event name captured as an upvalue:

| Key | Signature | C function |
|-----|-----------|------------|
| `add` | `(identity, fn)` | `_addli` (87-103) |
| `connect` | `(fn, identity)` | `_connectli` (105-121) |
| `get` / `connection` | `(identity)` | `_getli` (123-141) |
| `remove` / `disconnect` | `(identity)` | `_removeli` (143-158) |

`api_imm` is not called by `push` in this file; it is an internal helper defined here but unused by this translation unit.

### Handler model

The core storage is per `Handle`:

```
callbacks: unordered_map<state_id, unordered_map<event_name, unordered_map<identity, lua_ref>>>
```

`state_id` is `Tracker::id(L)` (`180-202`). Event name and identity are exact strings. Every registration:

1. `lua::pushvalue(index)` and `luaL::newref` to create a function reference.
2. Look up/create state map, event map, identity map.
3. If the identity already exists for that event, `luaL::rmref` the old reference and erase it.
4. `funcs.emplace(identity, reference)`.

Consequences:
- One callback per `(state, event, identity)`. Re-adding the same identity replaces the old callback, not appends.
- Different identities for the same event all run.
- There is no priority or insertion-order guarantee; iteration is `unordered_map` order.
- The identity string is mandatory (`luaL::checkcstring`); there is no auto-generated identity.
- Event names are case-sensitive and exact; no wildcard, prefix, or namespace matching exists in this file.

### `add` / `connect` argument order

| Function | Argument 1 | Argument 2 | Argument 3 |
|----------|------------|------------|------------|
| `signal.add` | `name` (string) | `identity` (string) | `fn` (Lua function) |
| `signal.connect` | `name` (string) | `fn` (Lua function) | `identity` (string) |
| `socket:add` (IOT) | `name` (string) | `identity` (string) | `fn` (Lua function) |

`signal.add` and `signal.connect` are not argument-compatible with each other. `connect` calls `addl(L, name, identity, 2)` after checking the function at index 2 and reading identity from index 3 (`41-54`).

The immediate variants reverse to `(identity, fn)` for add and `(fn, identity)` for connect (`87-121`).

### Emit / fire semantics

`Handle::fire(lua_State* L, std::string name, int inputs)` (`339-382`):

| Step | Behavior |
|------|----------|
| 1 | Resolve state id; if no callback map for the state, pop `inputs` and return |
| 2 | Resolve exact event name; if absent, pop `inputs` and return |
| 3 | Iterate all `(identity, reference)` entries in unspecified order |
| 4 | Push callback, then push each of the `inputs` stack values `inputs` times (one copy per handler argument) |
| 5 | `lua::tcall(L, inputs, 0)` — no return values requested |
| 6 | On error: convert error to string, dispatch every registered signal error handler with `(name, identity, err)`, `rmref` the callback, erase that identity, continue with the next handler |
| 7 | After all handlers, pop the `inputs` stack values |

`fire` is synchronous on the caller's thread. It does not collect return values and does not stop on handler errors; only the failing handler is removed.

`Handle::rfire(lua_State* L, std::string name, int inputs, int outputs)` (`384-458`):

| Step | Behavior |
|------|----------|
| 1 | If `outputs == 0`, delegate to `fire` and return 0 |
| 2 | If no state/event, pop inputs; if `outputs > 0`, push `outputs` nils; return that count (or 0) |
| 3 | Iterate handlers |
| 4 | Push callback and copies of inputs |
| 5 | `lua::tcall(L, inputs, outputs)` |
| 6 | On error: same error dispatch, `rmref`, erase handler, continue |
| 7 | On success: compute number of results `res = gettop - top`; if `res > 0` and the top result is not nil, remove the input copies and return `res` immediately |
| 8 | Otherwise pop the results and continue to the next handler |
| 9 | After all handlers: pop inputs; if `outputs > 0`, push `outputs` nils; return that count |

So `rfire` stops at the first handler that returns a non-nil value and returns that handler's full result set. If no handler returns a value, it returns the requested number of nils (or 0 when `outputs <= 0`).

The public `signal.fire`/`signal.call` path uses `interstate_rcall` with `outputs = -1` (`578`, `626`), so it returns the first non-nil result set from the target state, or 0 if none.

### Removal and cleanup

| Operation | Behavior | Evidence |
|-----------|----------|----------|
| `remove(name, identity)` | Exact event + identity lookup; if present, `rmref` and erase; absent is silent | 223-241 |
| `disconnect` | Alias of `remove` | 301-303 |
| `clean(name)` (C++) | Releases every reference for that event in the current state, then erases the event map entry | 460-480 |
| `erase(state)` (C++) | Releases every reference for that state and erases the state map entry | 482-501 |
| `cleanup(L)` (close hook) | Calls `erase(L)` on every live `Handle` | 162-167 |
| `Handle::~Handle` | Calls `erase(state)` for every state in its map; removes itself from global handle list | 174-178 |
| `get(name, identity)` | Returns the stored function reference if found; no error if absent | 204-221 |

`get`/`connection` bug: `if (int index = handle->getl(...) != 0)` binds as `int index = (handle->getl(...) != 0)`, so when found it pushes reference **1**, not the stored reference (`65-67`, `135-137`). Reconstruct the intended behavior as returning the registered function; the shipped behavior returns whatever Lua reference 1 is (or errors if invalid).

### Event name matching

| Rule | Detail |
|------|--------|
| Match kind | Exact string equality |
| Case sensitivity | Yes |
| Wildcards | None |
| Namespaces | None; the event string is the whole key |
| Scope | Per Lua state id and per `Handle` |
| Duplicate names | Allowed; each name has its own identity map |
| Duplicate identity | Replaces the previous callback for that name |
| Order | Unordered; no priority or registration order |
| Cross-state events | Isolated by `Tracker::id`; a callback registered in state A is not visible from state B |

### Threading and cross-state calls

Signal itself spawns no threads. Dispatch is synchronous on whichever thread calls `fire`/`rfire`.

`signal.call` / `signal.fire` (`interstate_rcall`, `589-627`):

| Case | Behavior |
|------|----------|
| Target state is the caller (`target == L`) | Copies the arguments (`nargs = gettop - 2`) and calls `universal->rfire(target, name, nargs, -1)` directly; returns its result count |
| Target state is different and `Tracker::should_lock(target, L)` | If target is not threaded, `Tracker::increment()`; `Tracker::cross_lock(target, L)`; push `wrapper_rcall` and `pcall` on target; `cross_unlock`; if incremented, `decrement()` |
| Target different and no lock needed | Push `wrapper_rcall` and `pcall` on target directly |
| Invalid first argument | `luaL::error(L, "invalid lua instance")` (`592-595`) |

`wrapper_rcall` (`570-587`) transfers each argument from the origin state to the target state with `Reflection::transfer`, calls `universal->rfire(target, rcall_name, nargs, -1)`, transfers each result back, and pops them.

`interstate_call` (the non-returning variant, `525-565`) uses the same locking pattern and `wrapper_call`, which calls `universal->fire` and returns nothing. `call`/`fire` in the public table are `interstate_rcall`, so they do return `rfire` results.

Global state used by wrappers: `call_origin`, `call_name`, `rcall_origin`, `rcall_name`, `rcall_returns` (`510-511`, `567-569`). These are file-scope globals, so cross-state dispatch is not reentrant-safe if nested calls occur.

### Exact errors

| Situation | Exact string / dispatch | Evidence |
|-----------|-------------------------|----------|
| Invalid `lua.state` argument to `signal.call`/`fire` | `"invalid lua instance"` via `luaL::error` | 529, 593 |
| Handler raises during `fire` | Every registered signal error handler is called with `(name, identity, err)`; handler is removed | 368-375 |
| Handler raises during `rfire` | Same dispatch and removal; iteration continues | 427-435 |
| Error registry | `add_error(name, callback)` / `remove_error(name)`; map is global, not exposed to Lua in this file | 8-24 |

Argument type failures come from `luaL::checkcstring` / `checklfunction`; their message text is not defined in this file.

### signal quirks

| Quirk | Evidence |
|-------|----------|
| `get`/`connection` returns Lua reference `1` when found due to assignment precedence | 65-67, 135-137 |
| `call` and `fire` are the same C function; both collect return values through `rfire` | 636-639, 626 |
| Cross-state wrappers use globals, so nested/reentrant dispatch is unsafe | 510-511, 567-569 |
| `add` and `connect` have different argument orders | 28-36, 43-51 |
| `api_imm` exists but is not installed by `push` | 306-337, 629-640 |
| Callback iteration order is unspecified (`unordered_map`) | 187-201, 359-379 |
| A handler that raises is silently removed after error dispatch | 373-375, 432-434 |

---

## Evidence index

Line ranges refer to the pinned files above.

### iot

| Area | Lines |
|------|-------|
| Includes / libs | 1-31 |
| `CSocket` constructor, headers, event queue | 36-78 |
| `CSocket` lifecycle / send / state / getters | 80-168 |
| `CSocket` event drain / URL parsing | 170-207 |
| IOT error registry | 209-225 |
| `http` queues, constants, worker | 227-327 |
| `http` Lua entry | 329-394 |
| `stream` queues, constants, worker | 396-519 |
| `stream` Lua entry | 521-586 |
| `LSocket` class and event bridge | 588-669 |
| Socket Lua methods | 681-899 |
| Socket class construction / method table | 901-1001 |
| Serve registry and lookup | 1003-1033 |
| Status validation | 1035-1093 |
| Status factory mapping | 1095-1205 |
| Serve response carry and methods | 1207-1266 |
| Serve class: handlers add/remove/exists/get/list | 1303-1358 |
| Serve WebSocket frame handling | 1360-1424 |
| Serve HTTP handler invocation / return contract | 1426-1515 |
| Serve request processing / matching | 1517-1636 |
| Serve sync / start / stop / getters | 1638-1688 |
| Serve_Socket class | 1690-1703 |
| serve.socket methods | 1706-1893 |
| serve.socket class registration | 1895-1934 |
| serve start/stop/active/port/exists | 1936-1971 |
| serve any/socket/sockets/upgrade | 1973-2071 |
| serve get/head/post/put/delete/options/patch | 2073-2227 |
| serve handlers / tostring / gc | 2229-2265 |
| serve constructor / method table | 2267-2344 |
| runtime threaded | 2346-2531 |
| runtime normal | 2533-2718 |
| `iot.push` top-level and nested tables | 2720-2857 |
| IOT cleanup | 2859-2901 |
| IOT api registration | 2903-2908 |

### signal

| Area | Lines |
|------|-------|
| Error registry | 8-24 |
| Immediate closures (`_addli`, `_connectli`, `_getli`, `_removeli`) | 26-158 |
| Global handles / cleanup | 160-178 |
| `Handle::addl` | 180-202 |
| `Handle::getl` | 204-221 |
| `Handle::removel` | 223-241 |
| `Handle::size` / `has` | 243-275 |
| `Handle::api` / `api_funcs` | 277-304 |
| `Handle::api_imm` / `api_funcs_imm` | 306-337 |
| `Handle::fire` | 339-382 |
| `Handle::rfire` | 384-458 |
| `Handle::clean` | 460-480 |
| `Handle::erase` | 482-501 |
| `create` / `universal` | 503-508 |
| `wrapper_call` / `interstate_call` | 510-565 |
| `wrapper_rcall` / `interstate_rcall` | 567-627 |
| `signal.push` | 629-640 |
| `signal.api` | 642-645 |

## Not resolvable from these two files

| Gap | Why |
|-----|-----|
| Numeric values of `rws::opcode_t` and `rws::status_code_t` | Source uses casts; only enum expressions are literal here |
| HTTP reason-phrase text for `iot.status` | Comes from `restinio::http_status_line_t::reason_phrase()` at runtime |
| Default timeout passed by `socket:connect()` | `CSocket::connect(int timeout)` is declared with its default outside this translation unit; the Lua method calls it with no argument (`700-705`) |
| `luaL::check*` type-error message text | Implemented outside these files |
| IOT/signal error-callback registration from Lua | Only the C++ `add_error`/`remove_error` functions exist here; no module field exposes them |
| Restinio default body/header/keep-alive limits | No such settings are configured in the serve startup block (`1650-1657`) |
| Behavior of `serve.response:headers(table)` in practice | The shipped code iterates index 1 rather than the supplied table (`1220`); actual result depends on `Class::check`/Lua userdata indexing |
| `serve` request body size limits, timeouts, TLS | Not configured in these files |
