def get_machine(pattern):
    char_map = {}
    for x in pattern:
        if x not in char_map:
            char_map[x] = 0

    unique_chars = list(char_map.keys())
    del char_map

    machine = {}

    for i in range(len(pattern) + 1):
        s = pattern[:i]
        machine[s] = {}


    for i in range(len(pattern) + 1):
        s = pattern[:i]
        for char in unique_chars:
            x = s + char
            inserted = False
            for j in range(len(x)):
                if x[j:] in machine:
                    machine[s][char] = x[j:]
                    inserted = True
                    break
            if not inserted:
                machine[s][char] = ""

    for key, val in machine.items():
        print(key, val)
    return machine

def finite_state_automata(pattern, text):
    machine = get_machine(pattern)
    curr = machine[""]
    for i, x in enumerate(text):
        y = curr[x]
        # print(y)
        if y == pattern:
            print(i + 1)
        curr = machine[y]

# pattern = input("Pattern: ")
# text = input("Text: ")
pattern = "abcabda"
text = "abcabcabcabdabcabdaabc"

finite_state_automata(pattern, text)
