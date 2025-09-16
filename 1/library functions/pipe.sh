#!/bin/bash

mkfifo named_pipe
echo "Hi" > named_pipe &
cat named_pipe

: <<'COMMENT'
Output:
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/Ques1/system_calls$ ./pipe.sh
Hi
COMMENT


