<script>
  export let game
</script>

<div class="card p-6">
  <div class="bg-gradient-to-r from-blue-600 to-purple-600 h-24 rounded-t-lg mb-4 -m-6 mb-4"></div>
  <h2 class="text-xl font-bold mb-2">{game.title}</h2>
  <p class="text-gray-400 text-sm mb-3">{game.developer}</p>
  <div class="flex justify-between items-center mb-3">
    <span class="text-purple-400 font-semibold">{game.genre}</span>
    <span class="text-yellow-400 font-bold">★ {game.rating.toFixed(1)}</span>
  </div>
  <p class="text-gray-500 text-sm">Released: {game.releaseYear}</p>
</div>

<style>
  :global(.card) {
    @apply bg-gray-800 rounded-lg shadow-xl hover:shadow-2xl transition-shadow duration-300 border border-gray-700 hover:border-purple-500;
  }
</style>
