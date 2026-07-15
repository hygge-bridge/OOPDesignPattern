class Context;

class ITaxStrategy 
{
public:
    virtual ~ITaxStrategy() = default;
    virtual double Calculate(const Context& ctx) const = 0;
};