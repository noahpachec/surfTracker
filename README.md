# Full-Stack Surf Tracker

A full-stack web application for recording and reviewing surf sessions. Users can log the surf spot, date, wave rating, board, and notes, then filter their saved sessions by location.

I built this project to learn how a React frontend communicates with an Express API and how data moves through a full-stack application.

## Features

- Add a surf session through a React form
- View saved sessions as responsive cards
- Filter sessions by surf spot
- Display loading, empty, and error states
- Store session data through an Express REST API
- Persist data locally in a JSON file
- API support for retrieving, creating, and deleting sessions

## Tech stack

- React
- Vite
- JavaScript
- CSS
- Node.js
- Express
- JSON file storage

## Project structure

```text
fullStackSurfTracker/
â”œâ”€â”€ frontend/        React and Vite user interface
â”‚   â””â”€â”€ src/
â”‚       â”œâ”€â”€ App.jsx
â”‚       â”œâ”€â”€ App.css
â”‚       â””â”€â”€ index.css
â””â”€â”€ server/          Express API and local data
    â”œâ”€â”€ routes/
    â”‚   â””â”€â”€ sessions.js
    â”œâ”€â”€ data/
    â”‚   â””â”€â”€ sessions.json
    â””â”€â”€ server.js
```

An earlier plain HTML, CSS, and JavaScript prototype is also included in the `client` directory.

## Run locally

You need Node.js and npm installed. Run the backend and frontend in separate terminals.

### 1. Start the API

```bash
cd server
npm install
npm start
```

The API runs at `http://localhost:8000`.

### 2. Start the frontend

```bash
cd frontend
npm install
npm run dev
```

Open the local address printed by Vite, normally `http://localhost:5173`.

## API endpoints

| Method | Endpoint | Purpose |
| --- | --- | --- |
| `GET` | `/sessions` | Return all saved sessions |
| `POST` | `/sessions` | Create and save a session |
| `DELETE` | `/sessions/:id` | Delete a session by ID |

Example request body for `POST /sessions`:

```json
{
  "spot": "Straddie",
  "date": "2026-08-11",
  "waveRating": "8",
  "board": "Pyzel Red Tiger",
  "notes": "Clean peaks with light offshore wind."
}
```

## Current limitations

- The frontend expects the API to run locally on port `8000`.
- Sessions are stored in a JSON file rather than a database.
- The interface does not currently expose the API's delete function.
- There are no user accounts or automated tests yet.

## What I learned

The project became more complicated when I tried to add several connected features before fully understanding each layer. I stepped back and began treating the form, HTTP requests, API routes, and data storage as separate pieces that could be understood and tested individually. It taught me to keep the first version small, make the data flow clear, and expand only after I can confidently explain the existing code.
