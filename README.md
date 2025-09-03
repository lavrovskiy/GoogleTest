# Synergy DS — Unit Tests (GoogleTest)


1. Очередь (Queue): `push`, `pop`
2. Куча (Heap): `push`, `pop` (по умолчанию max-heap; есть тест и для min-heap через `std::greater`)
3. Бинарное дерево поиска (BST): `push`, `pop(key)`, `search`

- `include/` — интерфейсы `IQueue`, `IHeap`, `IBinaryTree`.
- `tests/` — **основные юнит-тесты** (GoogleTest).

