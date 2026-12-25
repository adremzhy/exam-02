# Exam Rank 02 — 42 Prague

My preparation for **Exam Rank 02** of the 42 Common Core: 57 functions and programs in C, grouped by the four levels of the exam.

I try each exercise on my own first, test the edge cases, then write it again from memory.

## Structure

```
Level_X/
└── exercise_name/
    ├── README.md       # Original subject
    └── exercise.c      # Solution

mysolutions/            # My working files
└── redo/               # Repeats from memory
```

## Progress

Levels 1 and 2 contain my own solutions. Levels 3 and 4 still contain the reference solutions, which I replace with mine as I finish them.

| Level | Exercises | Solutions in `Level_X/` |
|---|---|---|
| Level 1 | 12 | ✅ Mine |
| Level 2 | 20 | ✅ Mine |
| Level 3 | 15 | 🔄 In progress |
| Level 4 | 10 | ⬜ Not started |

### Level 1

- [x] first_word
- [x] fizzbuzz
- [x] ft_putstr
- [x] ft_strcpy
- [x] ft_strlen
- [x] ft_swap
- [x] repeat_alpha
- [x] rev_print
- [x] rot_13
- [x] rotone
- [x] search_and_replace
- [x] ulstr

### Level 2

- [x] alpha_mirror
- [x] camel_to_snake
- [x] do_op
- [x] ft_atoi
- [x] ft_strcmp
- [x] ft_strcspn
- [x] ft_strdup
- [x] ft_strpbrk
- [x] ft_strrev
- [x] ft_strspn
- [x] inter
- [x] is_power_of_2
- [x] last_word
- [x] max
- [x] print_bits
- [x] reverse_bits
- [x] snake_to_camel
- [x] swap_bits
- [x] union
- [x] wdmatch

### Level 3

- [ ] add_prime_sum
- [ ] epur_str
- [ ] expand_str
- [ ] ft_atoi_base
- [ ] ft_list_size
- [ ] ft_range
- [ ] ft_rrange
- [ ] hidenp
- [ ] lcm
- [ ] paramsum
- [ ] pgcd
- [ ] print_hex
- [ ] rstr_capitalizer
- [ ] str_capitalizer
- [ ] tab_mult

### Level 4

- [ ] flood_fill
- [ ] fprime
- [ ] ft_itoa
- [ ] ft_list_foreach
- [ ] ft_list_remove_if
- [ ] ft_split
- [ ] rev_wstr
- [ ] rostring
- [ ] sort_int_tab
- [ ] sort_list

## Build

```bash
cc -Wall -Wextra -Werror exercise.c
./a.out "test" | cat -e
```

For exercises that ask for a function, add your own `main` to test it.

## Credits

Based on [Exam_Rank_02_42_School](https://github.com/alexhiguera/Exam_Rank_02_42_School) by Alex Higuera (MIT License): the folder structure, the collected subjects and the original reference solutions.
