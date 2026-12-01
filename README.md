<div align="center">

  <!-- BANNER IMAGE -->
  <img src="assets/banner/banner.png" alt="RevivalNet Banner" width="100%" style="border-radius: 10px; border: 2px solid #FF0000;">

  <br><br>

  <!-- Animated Title - Blood Red / Katana Style -->
  <h1>
    <a href="https://git.io/typing-svg">
      <img src="https://readme-typing-svg.demolab.com?font=Yuji+Syuku&size=70&duration=2500&pause=800&color=FF0000&center=true&vCenter=true&width=900&height=120&lines=REVIVAL+NET;%E5%BE%A9%E6%B4%BB%E3%81%AE%E7%B6%B2;ALL+SERVERS+IN+ONE+HUB" alt="Typing SVG" />
    </a>
  </h1>

  <p>
    <img src="https://img.shields.io/badge/Platform-PlayStation_3-FF0000?style=for-the-badge&logo=playstation&logoColor=black" alt="PS3">
    <img src="https://img.shields.io/badge/Status-In_Development-8B0000?style=for-the-badge" alt="Status">
    <img src="https://img.shields.io/badge/License-All_Rights_Reserved-000000?style=for-the-badge" alt="License">
    <img src="https://img.shields.io/badge/Language-C%2FC%2B%2B-FF0000?style=for-the-badge" alt="C/C++">
  </p>

  <h3>⛩️ 復活の網 — The Ultimate PS3 Homebrew Hub ⛩️</h3>
</div>

<br>

<div align="center">
  <img src="https://capsule-render.vercel.app/api?type=rect&color=FF0000&height=2&section=header&text=&fontSize=0" width="100%" alt="divider">
</div>

### 📖 𝗪𝗵𝗮𝘁 𝗶𝘀 𝗥𝗲𝘃𝗶𝘃𝗮𝗹𝗡𝗲𝘁? (復活の網とは？)

**RevivalNet** is a custom homebrew application designed exclusively for jailbroken PlayStation 3 consoles (Custom Firmware / PS3HEN). Its sole purpose is to make connecting to player-made online revival servers as easy, seamless, and accessible as possible. 

For years, the PS3 community has relied on a fragmented, exhausting mix of Reddit threads, Google Sheets, separate DNS switcher apps, and dozens of scattered Discord servers just to get a single game back online. Finding the right DNS code, figuring out if a server is still alive, and hunting down required patch files felt like a chore. **RevivalNet solves this.**

Think of it as a custom, community-driven PlayStation Store. When you open the app, you are greeted with a sleek, visual interface showcasing every supported game. You can browse by category (Action, Shooter, Sports, RPG, etc.), check live server statuses, view whitelisting requirements, apply the correct DNS automatically, and download required patch files (`.pkg`) all in one place. 

Whether you want to jump back into *Call of Duty: MW2*, *Battlefield 1942*, *GTA IV*, or *Resistance*, RevivalNet acts as the central hub to get you there without the headaches.

<br>

<div align="center">
  <img src="https://capsule-render.vercel.app/api?type=rect&color=FF0000&height=2&section=header&text=&fontSize=0" width="100%" alt="divider">
</div>

### ⚠️ 𝗔 𝗠𝗲𝘀𝘀𝗮𝗴𝗲 𝘁𝗼 𝗦𝗲𝗿𝘃𝗲𝗿 𝗢𝘄𝗻𝗲𝗿𝘀 (サーバー所有者の皆様へ)

**RevivalNet is NOT an official service, and I do not claim ownership of your servers.**

I am building this tool for the community, by the community. This app is simply a directory and an installation tool. It is designed to drive traffic to *your* servers and make it easier for players to join *your* lobbies. I am not here to claim your project, monetize your work, or steal your player base.

*   **Full Credit & Linking (クレジット):** All server owners will be prominently credited in the app and on our Discord. Links to your official Discord servers, websites, and community hubs will be included directly in the app so players know exactly who is hosting the server.
*   **Whitelisting Awareness (ホワイトリスト):** If your server requires whitelisting, applications, or registration, the app will display a clear warning badge and link users directly to your Discord to get set up. We respect your gatekeeping.
*   **Privacy & Integrity (プライバシー):** If you want your server updated in the database, you can use the "Request Update" button directly in the app. This sends a webhook directly to us so we can fix it immediately.
*   **Take-Down Policy (削除ポリシー):** If you are the owner of a revival project and you do **not** want it listed in RevivalNet, I fully respect that. Please open a ticket in our official Discord server under the "Server Owner Request" category, and it will be removed immediately. No questions asked. Your project, your rules.

<br>

<div align="center">
  <img src="https://capsule-render.vercel.app/api?type=rect&color=FF0000&height=2&section=header&text=&fontSize=0" width="100%" alt="divider">
</div>

### 🛠️ 𝗖𝗼𝗿𝗲 𝗙𝗲𝗮𝘁𝘂𝗿𝗲𝘀 (主な機能)

*   📡 **Live Cloud Catalog Updates:** The app fetches server info, DNS codes, and file URLs directly from a secure cloud database (JSON). If a server changes its IP, the app updates automatically without needing a new `.pkg` download.
*   🌐 **Auto-DNS Application:** One-click DNS switching so you don't have to manually type IP addresses into your PS3 network settings. It writes directly to `xRegistry.sys`.
*   📥 **Direct Patch Downloads:** Downloads required `.pkg` files straight to your HDD (`/dev_hdd0/tmp/`) and triggers the system installer.
*   📝 **"Request Update" Button:** See a server that changed its IP, went offline, or needs new files? Click a button in the app to instantly notify the RevivalNet staff via a Discord webhook.
*   🛡️ **Whitelist Warnings:** Instantly know if a server requires you to join their Discord for access before you even try to connect.
*   📊 **Server Status & Player Counts:** Check if a server is currently online, offline, or how many players are active before you launch the game.
*   🔗 **Direct Community Links:** Every game page includes a direct link to the server owner's Discord or website so you can connect with the actual creators.
*   🎨 **PS5-Style Store UI:** A beautiful, modern interface with full-screen background art for each game, making the homebrew experience feel premium.

<br>

<div align="center">
  <img src="https://capsule-render.vercel.app/api?type=rect&color=FF0000&height=2&section=header&text=&fontSize=0" width="100%" alt="divider">
</div>

### 🚀 𝗛𝗼𝘄 𝗜𝘁 𝗪𝗼𝗿𝗸𝘀 (使い方)

1.  **Download & Install:** Install `RevivalNet.pkg` via the XMB Package Manager.
2.  **Launch:** Open RevivalNet from your PS3's game menu.
3.  **Browse:** Scroll through the visual catalog of revived games.
4.  **Select:** Choose the game you want to play.
5.  **Apply & Play:** The app will apply the DNS automatically (if required) and download any necessary patch files. You simply launch the game and play.

<br>

<div align="center">
  <img src="https://capsule-render.vercel.app/api?type=rect&color=FF0000&height=2&section=header&text=&fontSize=0" width="100%" alt="divider">
</div>

### 🚫 𝗟𝗶𝗰𝗲𝗻𝘀𝗲 & 𝗖𝗼𝗱𝗲 𝗨𝘀𝗮𝗴𝗲 (ライセンス)

**Copyright (c) 2026 [Your Name]. All Rights Reserved.**

This source code and all associated files are proprietary and confidential. 

**PERMISSIONS:**
*   You **MAY** view this source code for transparency and educational purposes.
*   You **MAY** report bugs or suggest improvements via GitHub Issues.

**RESTRICTIONS:**
*   You **MAY NOT** copy, reproduce, or duplicate this code.
*   You **MAY NOT** modify, adapt, or create derivative works.
*   You **MAY NOT** distribute, publish, or share this code.
*   You **MAY NOT** use this code in any other project, commercial or non-commercial.
*   You **MAY NOT** sublicense or sell this code.

Any use of this code beyond viewing requires explicit written permission from the copyright holder. For the full legal text, please see the `LICENSE` file in this repository.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND.

<br>

<div align="center">
  <img src="https://capsule-render.vercel.app/api?type=rect&color=FF0000&height=2&section=header&text=&fontSize=0" width="100%" alt="divider">
</div>

### 🔗 𝗝𝗼𝗶𝗻 𝘁𝗵𝗲 𝗖𝗼𝗺𝗺𝘂𝗻𝗶𝘁𝘆 (コミュニティに参加)

Want to suggest a server, report a bug, or request an update? Join the official RevivalNet Discord!

<div align="center">
  <a href="[INSERT_YOUR_DISCORD_INVITE_LINK_HERE]">
    <img src="https://img.shields.io/badge/Join_Our_Discord-5865F2?style=for-the-badge&logo=discord&logoColor=white" alt="Discord Server">
  </a>
</div>

<br>

<div align="center">
  <h3>⛩️ 全てのプレイヤー制作PS復活サーバー ⛩️</h3>
  <i>"All player-made PS revival servers. More games. More servers. One community."</i>
</div>
