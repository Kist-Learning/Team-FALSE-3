package main
import "fmt"
func main() { words := []string{"go","code","go","learn"}; counts := map[string]int{}; for _, w := range words { counts[w]++ }; fmt.Println(counts) }
