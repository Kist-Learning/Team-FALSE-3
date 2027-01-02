package main
import "fmt"
func main() { values := []int{2,4,6,8}; total := 0; for _, v := range values { total += v }; fmt.Println(total) }
