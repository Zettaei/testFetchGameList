# Game List

A beautiful mockup video game list application built with modern web technologies.

## Stack

- **Backend**: C++ with Crow web framework
- **Frontend**: Svelte 5 with Tailwind CSS
- **Build System**: CMake

## Building

### Backend

```bash
mkdir build && cd build
cmake ..
cmake --build .
```

### Frontend (Development)

```bash
cd frontend
npm install
npm run dev
```

### Frontend (Production Build)

```bash
cd frontend
npm run build
```

## Running

Start the backend server:

```bash
./build/gamelist
```

The server will run on `http://localhost:8080`

## Project Structure

```
gamelist_cpp/
├── src/
│   └── main.cpp          # Crow backend with SSR
├── frontend/
│   ├── src/
│   │   ├── App.svelte
│   │   └── components/
│   ├── package.json
│   ├── tailwind.config.js
│   └── vite.config.js
├── CMakeLists.txt
└── README.md
```
