<p align="center"><img src="screenshots/logo.png" alt="ILSpy 2026 logo" width="96"></p>
<h1 align="center">ILSpy 2026</h1>
<p align="center">Open source .NET assembly browser and decompiler that turns compiled DLL and EXE files back into readable C#</p>
<p align="center"><b>ILSpy 2026 11.3.0.10298 — free download for Windows 10 and Windows 11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-BSD--3--Clause-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-11.3.0.10298-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_ilspy-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

ILSpy 2026 is the 11.3 release of the open source .NET assembly browser and decompiler from the ICSharpCode team, published on 12 December 2026. Point it at a managed DLL, an EXE or a NuGet package and it rebuilds the C# source: classes, methods, properties, attributes, async state machines and the generated code the compiler left behind. The desktop interface runs on Windows 10 and 11, and the same window now ships for Linux and macOS as well, built on Avalonia.

The 11.0 line switched the front end to Avalonia, which is why one codebase covers all three platforms and why the Windows installer is back to a plain MSI next to portable ZIP builds. Version 11.3 itself is mostly a security and stability release: it fixes issues found by an automated scanner across ILSpy and ilspycmd, adds highlighted tooltips for collapsed folds, and supports package XML and PDB sidecars. The 11.3.0.10298 build is based on .NET 10.0, so the normal package expects the .NET 10 Desktop Runtime to be installed already, while the self-contained ZIP carries its own runtime.

Away from the window, the same decompiler engine ships as a NuGet library, a dotnet global tool called ILSpyCmd, PowerShell cmdlets and a Visual Studio add-in, and Visual Studio 2022 and 2026 use the engine for Go to Definition. This page covers the Windows edition: requirements, a feature tour, the workflow from opening an assembly to exporting a project, real interface screenshots and an FAQ. The button above opens our own download page.

## Screenshots

![ILSpy 2026 metadata explorer with the context menu for decompiling selected entities](screenshots/ilspy-2026-2.png)

![ILSpy 2026 with the assembly tree on the left and decompiled C# code on the right](screenshots/ilspy-2026-1.png)

<p align="center">
  <a href="https://software-expert.cc/download_ilspy-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **C# decompilation:** Turns IL back into readable C# across language features from C# 1 through the current compiler output: generics, iterators, async and await, pattern matching, records, nullable reference types, local functions, string interpolation and top-level statements.
- **Assembly tree and navigation:** A tree of namespaces, types and members with icons per kind, hyperlinks between references, back and forward history, bookmarks and a search that understands type, method and property names. Base and derived type navigation shows who inherits from what.
- **Metadata explorer:** A separate view that lists the raw metadata tables, tokens, flags and custom attributes of an assembly, with a Go to token command and signature tooltips. Useful when the decompiled C# hides something the metadata still records.
- **Whole-project decompilation:** Export an entire assembly or folder of assemblies to a project structure, either as a Visual Studio .csproj or an SDK-style project, so the output compiles or imports into an IDE for study.
- **BAML to XAML:** Decompiles compiled WPF resources (BAML) back to XAML, and exposes AvaloniaResources in the same window, which helps when reading closed-source desktop applications.
- **ReadyToRun and single-file support:** Reads ReadyToRun binaries from .NET Core and later and handles single-file bundles, including the embedded assemblies that do not appear as separate files on disk.
- **Open from anywhere:** Load assemblies from disk, from the global assembly cache, from a running process on Windows, or straight from a NuGet feed, and keep a list of open tabs for several projects at once.
- **Extensible and scriptable:** Plugins add language support and export targets, ILSpyCmd gives a command line for CI and batch work, and the ICSharpCode.Decompiler NuGet package lets the same engine run inside your own tools.

## What's new in 11.3.0.10298

- **C# decompilation**
- **Assembly tree and navigation**
- **Metadata explorer**
- **Whole-project decompilation**

## How to install

1. Press the download button on this page and save the MSI or ZIP from the landing page. Run ILSpy_Installer_11.3.0.10298-x64.msi, or unpack the portable ZIP on a machine where you can not install software. Install the .NET 10 Desktop Runtime first if it is missing.
2. Start ILSpy and use File -> Open to pick a .NET assembly (DLL, EXE, WINMD) or a whole folder, or drag the file onto the window. The assembly tree appears on the left with namespaces and types.
3. Expand the tree and click any type or method. The decompiled C# shows on the right, with tabs for each open item and a green or red marker when the decompiler could not fully reconstruct a construct.
4. Use the search box, Ctrl+T for types, Ctrl+M for methods and Ctrl+P for properties, to jump around a large assembly. Right-click a node for Go to definition, Find usages, decompile to a project or comment in the metadata explorer.
5. When you need the whole thing, right-click the assembly and choose Save code to export C# files, or use ILSpyCmd from a shell for batch output such as ilspycmd -p -o out MyAssembly.dll.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, x64 or ARM64 | Windows 11 x64 with current updates |
| Runtime | .NET 10.0 Desktop Runtime for the MSI and framework-dependent ZIP | Self-contained ZIP if no runtime is installed |
| Processor | Any 64-bit CPU | Quad-core CPU for large assemblies |
| Memory (RAM) | 2 GB minimum | 8 GB or more for whole-project decompilation |
| Disk Space | About 120 MB for the installer | SSD with room for exported projects |
| Display | 1280x720 or higher | Full HD with scaling at 100 percent |

## Compatibility

- Windows 10 and Windows 11, x64 and ARM64 installers, plus portable ZIP and self-contained ZIP builds
- Reads .NET Framework, .NET Core, .NET 5 through .NET 10 assemblies, WinMD, ReadyToRun images and single-file bundles
- Companion builds for Linux (deb, rpm, AppImage) and macOS from the same release, and a version on the Microsoft Store
- Comes as a Visual Studio 2022 extension and as ILSpyCmd for Linux, macOS and Windows under dotnet tool
- Needs the .NET 10.0 Desktop Runtime for the MSI and framework-dependent ZIP; the self-contained ZIP does not

## FAQ

<details>
<summary>What is the current ILSpy version in 2026?</summary>

ILSpy 11.3, build 11.3.0.10298, released on 12 December 2026. It is mostly a security and stability update with fixes from an automated scanner, highlighted tooltips for collapsed folds and support for package XML and PDB sidecars.

</details>

<details>
<summary>Is ILSpy free?</summary>

Yes. It is open source software published on GitHub, with no account, no ads and no paid tier. There is also a build on the Microsoft Store and the command line tool on NuGet.

</details>

<details>
<summary>Do I need the .NET SDK to run ILSpy?</summary>

No SDK is needed, only the .NET 10.0 Desktop Runtime for the MSI and the framework-dependent ZIP. If you cannot install a runtime, take the self-contained ZIP which bundles it. Building ILSpy from source is a separate job and does need an SDK.

</details>

<details>
<summary>Can ILSpy decompile an EXE, not just a DLL?</summary>

Yes, as long as the file is a managed .NET assembly. Native C++ or Go executables have no IL to decompile, so ILSpy will either refuse them or show only the metadata header.

</details>

<details>
<summary>Why does the decompiled code look different from the author's source?</summary>

The compiler discards comments, names of local variables and some syntactic sugar, and it lowers awaits, iterators and lambdas into state machines. ILSpy reconstructs the most likely shape, so labels, variable names and formatting differ while the logic stays the same.

</details>

<details>
<summary>Where can I download ILSpy 2026 for Windows 11 or 10?</summary>

Use the download button on this page. It leads to the ILSpy 2026 11.3 guide for Windows 10 and 11 with requirements, setup steps, screenshots and FAQ. Keywords: ilspy 2026 download, ilspy 11.3 windows, ilspy .net decompiler.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_ilspy-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the BSD-3-Clause License. Copyright (c) 2026 Petr Svoboda.
