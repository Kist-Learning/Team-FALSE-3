package main
import "fmt"
type Speaker interface { Speak() string }
type Dog struct{}
func (Dog) Speak() string { return "Woof" }
func announce(s Speaker) { fmt.Println(s.Speak()) }
func main() { announce(Dog{}) }
