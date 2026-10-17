void func_00577c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00577c20: addiu $sp, $sp, -0x30
    v1 = 0x35;                                                  // 0x00577c24: addiu $v1, $zero, 0x35
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00577c28: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00577c2c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00577c30: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00577c34: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00577c38: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x578234;                          // 0x00577c3c: beq $a0, $v1, 0x578234
    FPU_F20 = FPU_F12;                                          // 0x00577c40: mov.s $f20, $f12
    v1 = 0x34;                                                  // 0x00577c44: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x578200;                          // 0x00577c48: beq $a0, $v1, 0x578200
    v1 = 0x33;                                                  // 0x00577c4c: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x577f64;                          // 0x00577c50: beq $a0, $v1, 0x577f64
    /* nop */                                                   // 0x00577c54: nop 
    v1 = 3;                                                     // 0x00577c58: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x577f30;                          // 0x00577c5c: beq $a0, $v1, 0x577f30
    v1 = 2;                                                     // 0x00577c60: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x577efc;                          // 0x00577c64: beq $a0, $v1, 0x577efc
    t0 = 1;                                                     // 0x00577c68: addiu $t0, $zero, 1
    if (a0 == t0) goto label_0x577c7c;                          // 0x00577c6c: beq $a0, $t0, 0x577c7c
    /* nop */                                                   // 0x00577c70: nop 
    goto label_0x578264;                                        // 0x00577c74: b 0x578264
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00577c78: ld $ra, 0x20($sp)
label_0x577c7c:
    a0 = 0;                                                     // 0x00577c7c: move $a0, $zero
    a1 = s0;                                                    // 0x00577c80: move $a1, $s0
    a2 = 0;                                                     // 0x00577c84: move $a2, $zero
    func_0056b150();  // 56b150                                 // 0x00577c88: jal 0x56b150
    a3 = 0xb;                                                   // 0x00577c8c: addiu $a3, $zero, 0xb
    a0 = 0xa;                                                   // 0x00577c90: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00577c94: move $a1, $s0
    a2 = 0;                                                     // 0x00577c98: move $a2, $zero
    a3 = a0;                                                    // 0x00577c9c: move $a3, $a0
    t0 = 1;                                                     // 0x00577ca0: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577ca4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577ca8: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00577cac: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00577cb0: move $a1, $s0
    a2 = 0;                                                     // 0x00577cb4: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577cb8: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577cbc: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577cc0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577cc4: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00577cc8: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00577ccc: move $a1, $s0
    a2 = 0;                                                     // 0x00577cd0: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577cd4: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577cd8: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577cdc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577ce0: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x00577ce4: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00577ce8: move $a1, $s0
    a2 = 0;                                                     // 0x00577cec: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577cf0: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577cf4: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577cf8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577cfc: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00577d00: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00577d04: move $a1, $s0
    a2 = 0;                                                     // 0x00577d08: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577d0c: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577d10: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577d14: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577d18: mov.s $f12, $f20
    a0 = 0xaa;                                                  // 0x00577d1c: addiu $a0, $zero, 0xaa
    a1 = s0;                                                    // 0x00577d20: move $a1, $s0
    a2 = 0;                                                     // 0x00577d24: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577d28: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577d2c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577d30: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577d34: mov.s $f12, $f20
    a0 = 0xb4;                                                  // 0x00577d38: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x00577d3c: move $a1, $s0
    a2 = 0;                                                     // 0x00577d40: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577d44: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577d48: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577d4c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577d50: mov.s $f12, $f20
    a0 = 0xd2;                                                  // 0x00577d54: addiu $a0, $zero, 0xd2
    a1 = s0;                                                    // 0x00577d58: move $a1, $s0
    a2 = 0;                                                     // 0x00577d5c: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577d60: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577d64: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577d68: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577d6c: mov.s $f12, $f20
    a0 = 0xdc;                                                  // 0x00577d70: addiu $a0, $zero, 0xdc
    a1 = s0;                                                    // 0x00577d74: move $a1, $s0
    a2 = 0;                                                     // 0x00577d78: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577d7c: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577d80: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577d84: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577d88: mov.s $f12, $f20
    a0 = 0x10e;                                                 // 0x00577d8c: addiu $a0, $zero, 0x10e
    a1 = s0;                                                    // 0x00577d90: move $a1, $s0
    a2 = 0;                                                     // 0x00577d94: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577d98: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577d9c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577da0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577da4: mov.s $f12, $f20
    a0 = 0x118;                                                 // 0x00577da8: addiu $a0, $zero, 0x118
    a1 = s0;                                                    // 0x00577dac: move $a1, $s0
    a2 = 0;                                                     // 0x00577db0: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577db4: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577db8: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577dbc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577dc0: mov.s $f12, $f20
    a0 = 0x122;                                                 // 0x00577dc4: addiu $a0, $zero, 0x122
    a1 = s0;                                                    // 0x00577dc8: move $a1, $s0
    a2 = 0;                                                     // 0x00577dcc: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577dd0: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577dd4: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577dd8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577ddc: mov.s $f12, $f20
    a0 = 0x12c;                                                 // 0x00577de0: addiu $a0, $zero, 0x12c
    a1 = s0;                                                    // 0x00577de4: move $a1, $s0
    a2 = 0;                                                     // 0x00577de8: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577dec: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577df0: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577df4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577df8: mov.s $f12, $f20
    a0 = 0x136;                                                 // 0x00577dfc: addiu $a0, $zero, 0x136
    a1 = s0;                                                    // 0x00577e00: move $a1, $s0
    a2 = 0;                                                     // 0x00577e04: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577e08: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577e0c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577e10: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577e14: mov.s $f12, $f20
    a0 = 0x140;                                                 // 0x00577e18: addiu $a0, $zero, 0x140
    a1 = s0;                                                    // 0x00577e1c: move $a1, $s0
    a2 = 0;                                                     // 0x00577e20: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577e24: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577e28: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577e2c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577e30: mov.s $f12, $f20
    a0 = 0x14a;                                                 // 0x00577e34: addiu $a0, $zero, 0x14a
    a1 = s0;                                                    // 0x00577e38: move $a1, $s0
    a2 = 0;                                                     // 0x00577e3c: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577e40: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577e44: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577e48: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577e4c: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x00577e50: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x00577e54: move $a1, $s0
    a2 = 0;                                                     // 0x00577e58: move $a2, $zero
    a3 = 0;                                                     // 0x00577e5c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577e60: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577e64: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x00577e68: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x00577e6c: move $a1, $s0
    a2 = 0;                                                     // 0x00577e70: move $a2, $zero
    a3 = 0;                                                     // 0x00577e74: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577e78: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577e7c: mov.s $f12, $f20
    a0 = 0x9e;                                                  // 0x00577e80: addiu $a0, $zero, 0x9e
    a1 = s0;                                                    // 0x00577e84: move $a1, $s0
    a2 = 0;                                                     // 0x00577e88: move $a2, $zero
    a3 = 0;                                                     // 0x00577e8c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577e90: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577e94: mov.s $f12, $f20
    a0 = 0xca;                                                  // 0x00577e98: addiu $a0, $zero, 0xca
    a1 = s0;                                                    // 0x00577e9c: move $a1, $s0
    a2 = 0;                                                     // 0x00577ea0: move $a2, $zero
    a3 = 0;                                                     // 0x00577ea4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577ea8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577eac: mov.s $f12, $f20
    a0 = 0x146;                                                 // 0x00577eb0: addiu $a0, $zero, 0x146
    a1 = s0;                                                    // 0x00577eb4: move $a1, $s0
    a2 = 2;                                                     // 0x00577eb8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00577ebc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577ec0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577ec4: mov.s $f12, $f20
    a0 = 0x168;                                                 // 0x00577ec8: addiu $a0, $zero, 0x168
    a1 = s0;                                                    // 0x00577ecc: move $a1, $s0
    a2 = 2;                                                     // 0x00577ed0: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00577ed4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577ed8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577edc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00577ee0: move $a1, $s0
    a0 = 0x146;                                                 // 0x00577ee4: addiu $a0, $zero, 0x146
    FPU_F12 = FPU_F20;                                          // 0x00577ee8: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x00577eec: jal 0x56b560
    a2 = 0;                                                     // 0x00577ef0: move $a2, $zero
    goto label_0x578260;                                        // 0x00577ef4: b 0x578260
    /* nop */                                                   // 0x00577ef8: nop 
label_0x577efc:
    a0 = 0xe;                                                   // 0x00577efc: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00577f00: move $a1, $s0
    a2 = 0;                                                     // 0x00577f04: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577f08: jal 0x56ab70
    a3 = 0;                                                     // 0x00577f0c: move $a3, $zero
    a1 = s0;                                                    // 0x00577f10: move $a1, $s0
    a0 = 0x26;                                                  // 0x00577f14: addiu $a0, $zero, 0x26
    FPU_F12 = FPU_F20;                                          // 0x00577f18: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00577f1c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577f20: jal 0x56ab70
    a3 = 0;                                                     // 0x00577f24: move $a3, $zero
    goto label_0x578260;                                        // 0x00577f28: b 0x578260
    /* nop */                                                   // 0x00577f2c: nop 
label_0x577f30:
    a0 = 0xe;                                                   // 0x00577f30: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00577f34: move $a1, $s0
    a2 = 0;                                                     // 0x00577f38: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577f3c: jal 0x56ab70
    a3 = 0;                                                     // 0x00577f40: move $a3, $zero
    a1 = s0;                                                    // 0x00577f44: move $a1, $s0
    a0 = 0x26;                                                  // 0x00577f48: addiu $a0, $zero, 0x26
    FPU_F12 = FPU_F20;                                          // 0x00577f4c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00577f50: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577f54: jal 0x56ab70
    a3 = 0;                                                     // 0x00577f58: move $a3, $zero
    goto label_0x578260;                                        // 0x00577f5c: b 0x578260
    /* nop */                                                   // 0x00577f60: nop 
label_0x577f64:
    a0 = 0;                                                     // 0x00577f64: move $a0, $zero
    a1 = s0;                                                    // 0x00577f68: move $a1, $s0
    a2 = 0;                                                     // 0x00577f6c: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577f70: addiu $a3, $zero, 0xb
    func_0056b150();  // 56b150                                 // 0x00577f74: jal 0x56b150
    t0 = 1;                                                     // 0x00577f78: addiu $t0, $zero, 1
    a0 = 0xa;                                                   // 0x00577f7c: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00577f80: move $a1, $s0
    a2 = 0;                                                     // 0x00577f84: move $a2, $zero
    a3 = a0;                                                    // 0x00577f88: move $a3, $a0
    t0 = 1;                                                     // 0x00577f8c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577f90: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577f94: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00577f98: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00577f9c: move $a1, $s0
    a2 = 0;                                                     // 0x00577fa0: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577fa4: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577fa8: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577fac: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577fb0: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00577fb4: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00577fb8: move $a1, $s0
    a2 = 0;                                                     // 0x00577fbc: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577fc0: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577fc4: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577fc8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577fcc: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x00577fd0: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00577fd4: move $a1, $s0
    a2 = 0;                                                     // 0x00577fd8: move $a2, $zero
    a3 = 0xb;                                                   // 0x00577fdc: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00577fe0: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00577fe4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577fe8: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00577fec: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00577ff0: move $a1, $s0
    a2 = 0;                                                     // 0x00577ff4: move $a2, $zero
    a3 = 0xa;                                                   // 0x00577ff8: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00577ffc: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578000: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578004: mov.s $f12, $f20
    a0 = 0xaa;                                                  // 0x00578008: addiu $a0, $zero, 0xaa
    a1 = s0;                                                    // 0x0057800c: move $a1, $s0
    a2 = 0;                                                     // 0x00578010: move $a2, $zero
    a3 = 0xb;                                                   // 0x00578014: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00578018: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x0057801c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578020: mov.s $f12, $f20
    a0 = 0xb4;                                                  // 0x00578024: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x00578028: move $a1, $s0
    a2 = 0;                                                     // 0x0057802c: move $a2, $zero
    a3 = 0xa;                                                   // 0x00578030: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00578034: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578038: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057803c: mov.s $f12, $f20
    a0 = 0xd2;                                                  // 0x00578040: addiu $a0, $zero, 0xd2
    a1 = s0;                                                    // 0x00578044: move $a1, $s0
    a2 = 0;                                                     // 0x00578048: move $a2, $zero
    a3 = 0xb;                                                   // 0x0057804c: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00578050: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578054: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578058: mov.s $f12, $f20
    a0 = 0xdc;                                                  // 0x0057805c: addiu $a0, $zero, 0xdc
    a1 = s0;                                                    // 0x00578060: move $a1, $s0
    a2 = 0;                                                     // 0x00578064: move $a2, $zero
    a3 = 0xa;                                                   // 0x00578068: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x0057806c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578070: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578074: mov.s $f12, $f20
    a0 = 0x10e;                                                 // 0x00578078: addiu $a0, $zero, 0x10e
    a1 = s0;                                                    // 0x0057807c: move $a1, $s0
    a2 = 0;                                                     // 0x00578080: move $a2, $zero
    a3 = 0xb;                                                   // 0x00578084: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00578088: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x0057808c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578090: mov.s $f12, $f20
    a0 = 0x118;                                                 // 0x00578094: addiu $a0, $zero, 0x118
    a1 = s0;                                                    // 0x00578098: move $a1, $s0
    a2 = 0;                                                     // 0x0057809c: move $a2, $zero
    a3 = 0xb;                                                   // 0x005780a0: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x005780a4: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005780a8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005780ac: mov.s $f12, $f20
    a0 = 0x122;                                                 // 0x005780b0: addiu $a0, $zero, 0x122
    a1 = s0;                                                    // 0x005780b4: move $a1, $s0
    a2 = 0;                                                     // 0x005780b8: move $a2, $zero
    a3 = 0xa;                                                   // 0x005780bc: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x005780c0: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005780c4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005780c8: mov.s $f12, $f20
    a0 = 0x12c;                                                 // 0x005780cc: addiu $a0, $zero, 0x12c
    a1 = s0;                                                    // 0x005780d0: move $a1, $s0
    a2 = 0;                                                     // 0x005780d4: move $a2, $zero
    a3 = 0xb;                                                   // 0x005780d8: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x005780dc: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005780e0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005780e4: mov.s $f12, $f20
    a0 = 0x136;                                                 // 0x005780e8: addiu $a0, $zero, 0x136
    a1 = s0;                                                    // 0x005780ec: move $a1, $s0
    a2 = 0;                                                     // 0x005780f0: move $a2, $zero
    a3 = 0xa;                                                   // 0x005780f4: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x005780f8: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005780fc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578100: mov.s $f12, $f20
    a0 = 0x140;                                                 // 0x00578104: addiu $a0, $zero, 0x140
    a1 = s0;                                                    // 0x00578108: move $a1, $s0
    a2 = 0;                                                     // 0x0057810c: move $a2, $zero
    a3 = 0xa;                                                   // 0x00578110: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00578114: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578118: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057811c: mov.s $f12, $f20
    a0 = 0x14a;                                                 // 0x00578120: addiu $a0, $zero, 0x14a
    a1 = s0;                                                    // 0x00578124: move $a1, $s0
    a2 = 0;                                                     // 0x00578128: move $a2, $zero
    a3 = 0xb;                                                   // 0x0057812c: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00578130: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578134: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578138: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x0057813c: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x00578140: move $a1, $s0
    a2 = 0;                                                     // 0x00578144: move $a2, $zero
    a3 = 0;                                                     // 0x00578148: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057814c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578150: mov.s $f12, $f20
    a0 = 0x7a;                                                  // 0x00578154: addiu $a0, $zero, 0x7a
    a1 = s0;                                                    // 0x00578158: move $a1, $s0
    a2 = 0;                                                     // 0x0057815c: move $a2, $zero
    a3 = 0;                                                     // 0x00578160: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578164: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578168: mov.s $f12, $f20
    a0 = 0xd4;                                                  // 0x0057816c: addiu $a0, $zero, 0xd4
    a1 = s0;                                                    // 0x00578170: move $a1, $s0
    a2 = 0;                                                     // 0x00578174: move $a2, $zero
    a3 = 0;                                                     // 0x00578178: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057817c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578180: mov.s $f12, $f20
    a0 = 0x106;                                                 // 0x00578184: addiu $a0, $zero, 0x106
    a1 = s0;                                                    // 0x00578188: move $a1, $s0
    a2 = 0;                                                     // 0x0057818c: move $a2, $zero
    a3 = 0;                                                     // 0x00578190: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578194: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578198: mov.s $f12, $f20
    a0 = 0x116;                                                 // 0x0057819c: addiu $a0, $zero, 0x116
    a1 = s0;                                                    // 0x005781a0: move $a1, $s0
    a2 = 0;                                                     // 0x005781a4: move $a2, $zero
    a3 = 0;                                                     // 0x005781a8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005781ac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005781b0: mov.s $f12, $f20
    a0 = 0x150;                                                 // 0x005781b4: addiu $a0, $zero, 0x150
    a1 = s0;                                                    // 0x005781b8: move $a1, $s0
    a2 = 2;                                                     // 0x005781bc: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005781c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005781c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005781c8: mov.s $f12, $f20
    a0 = 0x162;                                                 // 0x005781cc: addiu $a0, $zero, 0x162
    a1 = s0;                                                    // 0x005781d0: move $a1, $s0
    a2 = 2;                                                     // 0x005781d4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005781d8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005781dc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005781e0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005781e4: move $a1, $s0
    a0 = 0x150;                                                 // 0x005781e8: addiu $a0, $zero, 0x150
    FPU_F12 = FPU_F20;                                          // 0x005781ec: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x005781f0: jal 0x56b560
    a2 = 0;                                                     // 0x005781f4: move $a2, $zero
    goto label_0x578260;                                        // 0x005781f8: b 0x578260
    /* nop */                                                   // 0x005781fc: nop 
label_0x578200:
    a0 = 0x14;                                                  // 0x00578200: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00578204: move $a1, $s0
    a2 = 0;                                                     // 0x00578208: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057820c: jal 0x56ab70
    a3 = 0;                                                     // 0x00578210: move $a3, $zero
    a1 = s0;                                                    // 0x00578214: move $a1, $s0
    a0 = 0x2c;                                                  // 0x00578218: addiu $a0, $zero, 0x2c
    FPU_F12 = FPU_F20;                                          // 0x0057821c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00578220: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578224: jal 0x56ab70
    a3 = 0;                                                     // 0x00578228: move $a3, $zero
    goto label_0x578260;                                        // 0x0057822c: b 0x578260
    /* nop */                                                   // 0x00578230: nop 
label_0x578234:
    a0 = 0x12;                                                  // 0x00578234: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00578238: move $a1, $s0
    a2 = 0;                                                     // 0x0057823c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578240: jal 0x56ab70
    a3 = 0;                                                     // 0x00578244: move $a3, $zero
    a1 = s0;                                                    // 0x00578248: move $a1, $s0
    a0 = 0x20;                                                  // 0x0057824c: addiu $a0, $zero, 0x20
    FPU_F12 = FPU_F20;                                          // 0x00578250: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00578254: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578258: jal 0x56ab70
    a3 = 0;                                                     // 0x0057825c: move $a3, $zero
label_0x578260:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00578260: ld $ra, 0x20($sp)
label_0x578264:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00578264: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00578268: lq $s0, 0x10($sp)
    return;                                                     // 0x0057826c: jr $ra
    sp = sp + 0x30;                                             // 0x00578270: addiu $sp, $sp, 0x30
}