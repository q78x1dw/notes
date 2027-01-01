# variable scopes & namespaces

```cpp
namespace NamespaceIdentifier
{
    // content of namespace here.
}
```
classes and namespaces are often big-camel-cased.

access with *scope resolution operator*: `Namespace::identifier`
`std::cout << Goo::doSomething(4,3) << '\n';`

`::identifier` without no namespace prefix: look for identifier in the **global namespace** instead under the current namespace.


for identifiers in a namespace, the forward declarations also need to be in the same `namespace{}` scope.


## nested namespace

```cpp
namespace Foo {
    namespace Goo {
        int add(int x, int y) {return x+y;}
    }
}
Foo::Goo::add(x,y);
// or
namespace Foo::Goo {
    
}
```

## aliases of namespaces

```cpp
namespace ActiveNamespace = Foo::Goo;
```
useful when the actual namespace needed to be updated.
