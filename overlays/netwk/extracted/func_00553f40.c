void func_00553f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553f40: lw $t1, -0x5ddc($gp)
    a2 = a0 + 4;                                                // 0x00553f44: addiu $a2, $a0, 4
    v1 = a2 << 2;                                               // 0x00553f48: sll $v1, $a2, 2
    t2 = 0x5e << 16;                                            // 0x00553f4c: lui $t2, 0x5e
    v1 = v1 + a2;                                               // 0x00553f50: addu $v1, $v1, $a2
    t0 = 0x5e << 16;                                            // 0x00553f54: lui $t0, 0x5e
    a3 = 0x5e << 16;                                            // 0x00553f58: lui $a3, 0x5e
    a2 = 0x5e << 16;                                            // 0x00553f5c: lui $a2, 0x5e
    a1 = a0 + 5;                                                // 0x00553f60: addiu $a1, $a0, 5
    t2 = 0x005dfde0;  // t2 + -0x220                            // 0x00553f64: addiu $t2, $t2, -0x220
    v1 = v1 << 2;                                               // 0x00553f68: sll $v1, $v1, 2
    t0 = 0x005dfda0;  // t0 + -0x260                            // 0x00553f6c: addiu $t0, $t0, -0x260
    t1 = *(int32_t*)((t1) + 0x10);                              // 0x00553f70: lw $t1, 0x10($t1)
    a0 = t2 + v1;                                               // 0x00553f74: addu $a0, $t2, $v1
    v1 = a1 << 2;                                               // 0x00553f78: sll $v1, $a1, 2
    a3 = 0x005dfda4;  // a3 + -0x25c                            // 0x00553f7c: addiu $a3, $a3, -0x25c
    v1 = v1 + a1;                                               // 0x00553f80: addu $v1, $v1, $a1
    a2 = 0x005dfdc0;  // a2 + -0x240                            // 0x00553f84: addiu $a2, $a2, -0x240
    v1 = v1 << 2;                                               // 0x00553f88: sll $v1, $v1, 2
    a1 = 0x5e << 16;                                            // 0x00553f8c: lui $a1, 0x5e
    v1 = t2 + v1;                                               // 0x00553f90: addu $v1, $t2, $v1
    a1 = 0x005dfdc4;  // a1 + -0x23c                            // 0x00553f94: addiu $a1, $a1, -0x23c
    t2 = *(int32_t*)((t1) + 0x20);                              // 0x00553f98: lw $t2, 0x20($t1)
    t1 = t2 << 1;                                               // 0x00553f9c: sll $t1, $t2, 1
    t1 = t1 + t2;                                               // 0x00553fa0: addu $t1, $t1, $t2
    t1 = t1 << 2;                                               // 0x00553fa4: sll $t1, $t1, 2
    t0 = t0 + t1;                                               // 0x00553fa8: addu $t0, $t0, $t1
    t0 = *(int32_t*)(t0);                                       // 0x00553fac: lw $t0, 0($t0)
    *(uint32_t*)((a0) + 4) = t0;                                // 0x00553fb0: sw $t0, 4($a0)
    t0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553fb4: lw $t0, -0x5ddc($gp)
    t0 = *(int32_t*)((t0) + 0x10);                              // 0x00553fb8: lw $t0, 0x10($t0)
    t1 = *(int32_t*)((t0) + 0x20);                              // 0x00553fbc: lw $t1, 0x20($t0)
    t0 = t1 << 1;                                               // 0x00553fc0: sll $t0, $t1, 1
    t0 = t0 + t1;                                               // 0x00553fc4: addu $t0, $t0, $t1
    t0 = t0 << 2;                                               // 0x00553fc8: sll $t0, $t0, 2
    a3 = a3 + t0;                                               // 0x00553fcc: addu $a3, $a3, $t0
    a3 = *(int32_t*)(a3);                                       // 0x00553fd0: lw $a3, 0($a3)
    *(uint32_t*)((a0) + 8) = a3;                                // 0x00553fd4: sw $a3, 8($a0)
    a3 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553fd8: lw $a3, -0x5ddc($gp)
    a3 = *(int32_t*)((a3) + 0x10);                              // 0x00553fdc: lw $a3, 0x10($a3)
    a3 = *(int32_t*)((a3) + 0x24);                              // 0x00553fe0: lw $a3, 0x24($a3)
    *(uint32_t*)((a0) + 0xc) = a3;                              // 0x00553fe4: sw $a3, 0xc($a0)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553fe8: lw $a0, -0x5ddc($gp)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x00553fec: lw $a0, 0x10($a0)
    a3 = *(int32_t*)((a0) + 0x28);                              // 0x00553ff0: lw $a3, 0x28($a0)
    a0 = a3 << 1;                                               // 0x00553ff4: sll $a0, $a3, 1
    a0 = a0 + a3;                                               // 0x00553ff8: addu $a0, $a0, $a3
    a0 = a0 << 2;                                               // 0x00553ffc: sll $a0, $a0, 2
    a0 = a2 + a0;                                               // 0x00554000: addu $a0, $a2, $a0
    a0 = *(int32_t*)(a0);                                       // 0x00554004: lw $a0, 0($a0)
    *(uint32_t*)((v1) + 4) = a0;                                // 0x00554008: sw $a0, 4($v1)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0055400c: lw $a0, -0x5ddc($gp)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x00554010: lw $a0, 0x10($a0)
    a2 = *(int32_t*)((a0) + 0x28);                              // 0x00554014: lw $a2, 0x28($a0)
    a0 = a2 << 1;                                               // 0x00554018: sll $a0, $a2, 1
    a0 = a0 + a2;                                               // 0x0055401c: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x00554020: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x00554024: addu $a0, $a1, $a0
    a0 = *(int32_t*)(a0);                                       // 0x00554028: lw $a0, 0($a0)
    *(uint32_t*)((v1) + 8) = a0;                                // 0x0055402c: sw $a0, 8($v1)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554030: lw $a0, -0x5ddc($gp)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x00554034: lw $a0, 0x10($a0)
    a0 = *(int32_t*)((a0) + 0x2c);                              // 0x00554038: lw $a0, 0x2c($a0)
    return;                                                     // 0x0055403c: jr $ra
    *(uint32_t*)((v1) + 0xc) = a0;                              // 0x00554040: sw $a0, 0xc($v1)
}