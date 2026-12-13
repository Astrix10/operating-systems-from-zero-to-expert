# 1.2 History and Operating-System Categories

## Historical progression
- **Serial processing:** one job ran at a time with substantial manual setup.
- **Batch systems:** jobs were collected and executed with less operator intervention; throughput mattered.
- **Multiprogramming:** several jobs stayed available so the CPU could run another while one waited for I/O.
- **Time-sharing:** interactive users received short CPU intervals to improve responsiveness.
- **Personal-computer systems:** usability, device support and interactive applications became central.
- **Networked and distributed systems:** machines coordinated over networks and exposed remote services.
- **Mobile, cloud and container platforms:** energy, isolation, elasticity and fleet-scale operations became prominent.

These categories overlap; modern systems combine many historical ideas.

## Categories and design priorities

| Type | Main concern | Example workload |
|---|---|---|
| Batch | Throughput of queued jobs | Offline data processing |
| Time-sharing | Interactive response and fairness | Multi-user Unix/Linux |
| Real-time | Meeting timing constraints | Industrial control |
| Distributed | Coordination across machines | Cluster services |
| Embedded | Dedicated function and constrained resources | Router or appliance |
| Mobile | Power, sensors and app isolation | Smartphone |
| General-purpose | Broad workloads and compatibility | Desktop/server |

## Real-time does not simply mean fast
In a real-time system, correctness depends partly on when a result is produced. A hard deadline miss may be catastrophic; a soft deadline miss degrades quality. Predictability and bounded latency can matter more than average throughput.

## Batch versus interactive
A batch scheduler may optimize jobs completed per hour. An interactive system also cares about response time and fairness. Maximizing throughput does not automatically minimize one user's delay.

## Lasting lessons
Multiprogramming motivates scheduling; time-sharing motivates preemption; virtual memory supports isolation; distributed systems make latency and partial failure central; embedded systems highlight resource and timing constraints.

## Check yourself
1. Why did multiprogramming improve CPU utilization?
2. Why is a hard real-time system not defined by high average speed?
3. Can a server OS also be time-sharing? Explain.