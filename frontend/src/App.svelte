<script>
  import GameCard from './components/GameCard.svelte'
  
  const games = [
    { id: 1, title: "The Legend of Zelda: Breath of the Wild", developer: "Nintendo", releaseYear: 2017, genre: "Action-Adventure", rating: 9.6 },
    { id: 2, title: "Elden Ring", developer: "FromSoftware", releaseYear: 2022, genre: "Action RPG", rating: 9.3 },
    { id: 3, title: "The Witcher 3: Wild Hunt", developer: "CD Projekt Red", releaseYear: 2015, genre: "Action RPG", rating: 9.2 },
    { id: 4, title: "Hades", developer: "Supergiant Games", releaseYear: 2020, genre: "Roguelike", rating: 9.4 },
    { id: 5, title: "Celeste", developer: "Maddy Makes Games", releaseYear: 2018, genre: "Platformer", rating: 8.9 },
    { id: 6, title: "Hollow Knight", developer: "Team Cherry", releaseYear: 2017, genre: "Metroidvania", rating: 9.1 },
    { id: 7, title: "Stardew Valley", developer: "ConcernedApe", releaseYear: 2016, genre: "Simulation", rating: 9.0 },
    { id: 8, title: "Portal 2", developer: "Valve", releaseYear: 2011, genre: "Puzzle-Platformer", rating: 9.3 },
  ]
</script>

<div class="bg-gradient-to-br from-gray-900 to-black text-white min-h-screen p-8">
  <div class="max-w-6xl mx-auto">
    <div class="text-center mb-12">
      <h1 class="text-5xl font-bold mb-4 bg-gradient-to-r from-blue-400 to-purple-600 bg-clip-text text-transparent">
        Game Library
      </h1>
      <p class="text-gray-400 text-lg">A collection of amazing games</p>
    </div>
    
    <div class="grid grid-cols-1 md:grid-cols-2 lg:grid-cols-3 gap-6">
      {#each games as game (game.id)}
        <GameCard {game} />
      {/each}
    </div>
  </div>
</div>

<style>
  :global(body) {
    margin: 0;
    padding: 0;
  }
</style>
