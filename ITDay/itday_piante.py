from typing import List

def pollice_verde(N: int, H: List[int]) -> int:
    interazioni = 0
    index = 0
    
    while index < len(H) - 1:
        # Trova un picco
        if H[index] < H[index + 1]:
            index += 1
        elif H[index] == H[index + 1] :
            interazioni+=1
            #print(f"massimo e' {H[index]}")  # Stampa il picco
            # Trova la valle
            scendo = True
            index += 1
        else:
            #print(f"massimo e' {H[index]}")  # Stampa il picco
            # Trova la valle
            scendo = True
            index += 1
            
            while index < len(H) - 1 and scendo:
                if H[index] <= H[index + 1]:  # Se troviamo una valle
                    #print(f"la valle e' {H[index]}")  # Stampa la valle
                    interazioni += 1
                    scendo = False  # Esci dal ciclo interno
                index += 1
    if index>=len(H)-1:
        interazioni+=1
    return interazioni
