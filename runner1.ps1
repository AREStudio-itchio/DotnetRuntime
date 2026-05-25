param(
    [string]$file
)

$code = Get-Content $file -Raw
Add-Type -TypeDefinition $code

[Program]::Main()