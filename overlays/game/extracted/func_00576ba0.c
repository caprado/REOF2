void func_00576ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00576ba0: addiu $sp, $sp, -0x30
    v1 = 0x38;                                                  // 0x00576ba4: addiu $v1, $zero, 0x38
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00576ba8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00576bac: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00576bb0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00576bb4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00576bb8: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x576de0;                          // 0x00576bbc: beq $a0, $v1, 0x576de0
    FPU_F20 = FPU_F12;                                          // 0x00576bc0: mov.s $f20, $f12
    v1 = 6;                                                     // 0x00576bc4: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x576de4;                          // 0x00576bc8: beq $a0, $v1, 0x576de4
    a1 = s0;                                                    // 0x00576bcc: move $a1, $s0
    v1 = 0x37;                                                  // 0x00576bd0: addiu $v1, $zero, 0x37
    if (a0 == v1) goto label_0x576dc4;                          // 0x00576bd4: beq $a0, $v1, 0x576dc4
    a1 = s0;                                                    // 0x00576bd8: move $a1, $s0
    v1 = 5;                                                     // 0x00576bdc: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x576dc4;                          // 0x00576be0: beq $a0, $v1, 0x576dc4
    v1 = 0x36;                                                  // 0x00576be4: addiu $v1, $zero, 0x36
    if (a0 == v1) goto label_0x576d4c;                          // 0x00576be8: beq $a0, $v1, 0x576d4c
    /* nop */                                                   // 0x00576bec: nop 
    v1 = 4;                                                     // 0x00576bf0: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x576d4c;                          // 0x00576bf4: beq $a0, $v1, 0x576d4c
    v1 = 0x35;                                                  // 0x00576bf8: addiu $v1, $zero, 0x35
    if (a0 == v1) goto label_0x576d10;                          // 0x00576bfc: beq $a0, $v1, 0x576d10
    /* nop */                                                   // 0x00576c00: nop 
    v1 = 3;                                                     // 0x00576c04: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x576d10;                          // 0x00576c08: beq $a0, $v1, 0x576d10
    v1 = 0x34;                                                  // 0x00576c0c: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x576c40;                          // 0x00576c10: beq $a0, $v1, 0x576c40
    /* nop */                                                   // 0x00576c14: nop 
    v1 = 2;                                                     // 0x00576c18: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x576c40;                          // 0x00576c1c: beq $a0, $v1, 0x576c40
    v1 = 0x33;                                                  // 0x00576c20: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x576df8;                          // 0x00576c24: beq $a0, $v1, 0x576df8
    /* nop */                                                   // 0x00576c28: nop 
    v1 = 1;                                                     // 0x00576c2c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x576df8;                          // 0x00576c30: beq $a0, $v1, 0x576df8
    /* nop */                                                   // 0x00576c34: nop 
    goto label_0x576dfc;                                        // 0x00576c38: b 0x576dfc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00576c3c: ld $ra, 0x20($sp)
label_0x576c40:
    a0 = 0xa;                                                   // 0x00576c40: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00576c44: move $a1, $s0
    a2 = 0;                                                     // 0x00576c48: move $a2, $zero
    a3 = 0;                                                     // 0x00576c4c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576c50: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00576c54: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x00576c58: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00576c5c: move $a1, $s0
    a2 = 7;                                                     // 0x00576c60: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x00576c64: move $a3, $zero
    t0 = 0;                                                     // 0x00576c68: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00576c6c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576c70: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x00576c74: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x00576c78: move $a1, $s0
    a2 = 0;                                                     // 0x00576c7c: move $a2, $zero
    a3 = 0;                                                     // 0x00576c80: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576c84: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00576c88: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00576c8c: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00576c90: move $a1, $s0
    a2 = 0;                                                     // 0x00576c94: move $a2, $zero
    a3 = 0;                                                     // 0x00576c98: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576c9c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00576ca0: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00576ca4: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00576ca8: move $a1, $s0
    a2 = 7;                                                     // 0x00576cac: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x00576cb0: move $a3, $zero
    t0 = 0;                                                     // 0x00576cb4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00576cb8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576cbc: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x00576cc0: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00576cc4: move $a1, $s0
    a2 = 0;                                                     // 0x00576cc8: move $a2, $zero
    a3 = 0;                                                     // 0x00576ccc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576cd0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00576cd4: mov.s $f12, $f20
    a0 = 0x8c;                                                  // 0x00576cd8: addiu $a0, $zero, 0x8c
    a1 = s0;                                                    // 0x00576cdc: move $a1, $s0
    a2 = 0;                                                     // 0x00576ce0: move $a2, $zero
    a3 = 0;                                                     // 0x00576ce4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576ce8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00576cec: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576cf0: move $a1, $s0
    a0 = 0x20;                                                  // 0x00576cf4: addiu $a0, $zero, 0x20
    FPU_F12 = FPU_F20;                                          // 0x00576cf8: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00576cfc: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00576d00: jal 0x56acb0
    a3 = 1;                                                     // 0x00576d04: addiu $a3, $zero, 1
    goto label_0x576df8;                                        // 0x00576d08: b 0x576df8
    /* nop */                                                   // 0x00576d0c: nop 
label_0x576d10:
    a0 = 0x1e;                                                  // 0x00576d10: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00576d14: move $a1, $s0
    a2 = 0;                                                     // 0x00576d18: move $a2, $zero
    a3 = 0;                                                     // 0x00576d1c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576d20: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00576d24: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576d28: move $a1, $s0
    a0 = 0x1e;                                                  // 0x00576d2c: addiu $a0, $zero, 0x1e
    FPU_F12 = FPU_F20;                                          // 0x00576d30: mov.s $f12, $f20
    a2 = 7;                                                     // 0x00576d34: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x00576d38: move $a3, $zero
    func_0056b150();  // 56b150                                 // 0x00576d3c: jal 0x56b150
    t0 = 0;                                                     // 0x00576d40: move $t0, $zero
    goto label_0x576df8;                                        // 0x00576d44: b 0x576df8
    /* nop */                                                   // 0x00576d48: nop 
label_0x576d4c:
    a0 = 0x15;                                                  // 0x00576d4c: addiu $a0, $zero, 0x15
    a1 = s0;                                                    // 0x00576d50: move $a1, $s0
    a2 = 0;                                                     // 0x00576d54: move $a2, $zero
    a3 = 5;                                                     // 0x00576d58: addiu $a3, $zero, 5
    t0 = 4;                                                     // 0x00576d5c: addiu $t0, $zero, 4
    func_0056b150();  // 56b150                                 // 0x00576d60: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576d64: mov.s $f12, $f20
    a0 = 0x25;                                                  // 0x00576d68: addiu $a0, $zero, 0x25
    a1 = s0;                                                    // 0x00576d6c: move $a1, $s0
    a2 = 0;                                                     // 0x00576d70: move $a2, $zero
    a3 = 5;                                                     // 0x00576d74: addiu $a3, $zero, 5
    t0 = 4;                                                     // 0x00576d78: addiu $t0, $zero, 4
    func_0056b150();  // 56b150                                 // 0x00576d7c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576d80: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x00576d84: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00576d88: move $a1, $s0
    a2 = 0;                                                     // 0x00576d8c: move $a2, $zero
    a3 = 5;                                                     // 0x00576d90: addiu $a3, $zero, 5
    t0 = 4;                                                     // 0x00576d94: addiu $t0, $zero, 4
    func_0056b150();  // 56b150                                 // 0x00576d98: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576d9c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576da0: move $a1, $s0
    a0 = 0x45;                                                  // 0x00576da4: addiu $a0, $zero, 0x45
    FPU_F12 = FPU_F20;                                          // 0x00576da8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576dac: move $a2, $zero
    a3 = 5;                                                     // 0x00576db0: addiu $a3, $zero, 5
    func_0056b150();  // 56b150                                 // 0x00576db4: jal 0x56b150
    t0 = 4;                                                     // 0x00576db8: addiu $t0, $zero, 4
    goto label_0x576df8;                                        // 0x00576dbc: b 0x576df8
    /* nop */                                                   // 0x00576dc0: nop 
label_0x576dc4:
    a0 = 0;                                                     // 0x00576dc4: move $a0, $zero
    FPU_F12 = FPU_F20;                                          // 0x00576dc8: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00576dcc: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00576dd0: jal 0x56acb0
    a3 = 1;                                                     // 0x00576dd4: addiu $a3, $zero, 1
    goto label_0x576df8;                                        // 0x00576dd8: b 0x576df8
    /* nop */                                                   // 0x00576ddc: nop 
label_0x576de0:
    a1 = s0;                                                    // 0x00576de0: move $a1, $s0
label_0x576de4:
    a0 = 0x3c;                                                  // 0x00576de4: addiu $a0, $zero, 0x3c
    FPU_F12 = FPU_F20;                                          // 0x00576de8: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00576dec: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00576df0: jal 0x56acb0
    a3 = 3;                                                     // 0x00576df4: addiu $a3, $zero, 3
label_0x576df8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00576df8: ld $ra, 0x20($sp)
label_0x576dfc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00576dfc: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00576e00: lq $s0, 0x10($sp)
    return;                                                     // 0x00576e04: jr $ra
    sp = sp + 0x30;                                             // 0x00576e08: addiu $sp, $sp, 0x30
}