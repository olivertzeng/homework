Inline <=> Extract

Inline Method:
# ❌
alias ls="ls"

Extract Variable
```py
# ❌
if (platform.upper().find("MAC") > -1 and browser.upper().find("IE") > -1 and was_initialized() and resize > 0):
    do_something()

# ✅
is_mac_os = platform.upper().find("MAC") > -1
is_ie_browser = browser.upper().find("IE") > -1
is_ready = was_initialized() and resize > 0

if (is_mac_os and is_ie_browser and is_ready):
    do_something()
```

Inline Temp
Inline Method but used as in variables
```py
# ❌
base_price = order.base_price()
return base_price > 1000

# ✅
return order.base_price() > 1000
```

Split Temporary Variable

Inline Class
Replace Array with Object
Decompose Conditional
Consolidate Duplicate Conditional Fragments
