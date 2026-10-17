void func_006c6c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 0x70 << 16;                                            // 0x006c6c80: lui $t1, 0x70
    sp = sp + -0x10;                                            // 0x006c6c84: addiu $sp, $sp, -0x10
    v1 = g_007043a8;  // Global at 0x007043a8                   // 0x006c6c88: lw $v1, 0x43a8($t1)
    t2 = a0;                                                    // 0x006c6c8c: move $t2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c6c90: sd $s0, 0($sp)
    t3 = a1;                                                    // 0x006c6c94: move $t3, $a1
    v0 = (v1 < 0x20) ? 1 : 0;                                   // 0x006c6c98: slti $v0, $v1, 0x20
    if (v0 != 0) goto label_0x6c6cac;                           // 0x006c6c9c: bnez $v0, 0x6c6cac
    t4 = a2;                                                    // 0x006c6ca0: move $t4, $a2
    goto label_0x6c6d40;                                        // 0x006c6ca4: b 0x6c6d40
    v0 = 1;                                                     // 0x006c6ca8: addiu $v0, $zero, 1
label_0x6c6cac:
    a1 = v1;                                                    // 0x006c6cac: move $a1, $v1
    v0 = (t0 < a1) ? 1 : 0;                                     // 0x006c6cb0: slt $v0, $t0, $a1
    if (v0 == 0) goto label_0x6c6d08;                           // 0x006c6cb4: beqz $v0, 0x6c6d08
    a2 = 0x71 << 16;                                            // 0x006c6cb8: lui $a2, 0x71
    /* nop */                                                   // 0x006c6cbc: nop 
label_0x6c6cc0:
    v1 = a2 + -0xdd0;                                           // 0x006c6cc0: addiu $v1, $a2, -0xdd0
    v0 = a1 << 4;                                               // 0x006c6cc4: sll $v0, $a1, 4
    a0 = v1 + -0x10;                                            // 0x006c6cc8: addiu $a0, $v1, -0x10
    a1 = a1 + -1;                                               // 0x006c6ccc: addiu $a1, $a1, -1
    v1 = v0 + v1;                                               // 0x006c6cd0: addu $v1, $v0, $v1
    v0 = v0 + a0;                                               // 0x006c6cd4: addu $v0, $v0, $a0
    /* ldl $t5, 7($v0) */                                       // 0x006c6cd8: ldl $t5, 7($v0)
    /* ldr $t5, 0($v0) */                                       // 0x006c6cdc: ldr $t5, 0($v0)
    /* ldl $t6, 0xf($v0) */                                     // 0x006c6ce0: ldl $t6, 0xf($v0)
    /* ldr $t6, 8($v0) */                                       // 0x006c6ce4: ldr $t6, 8($v0)
    /* sdl $t5, 7($v1) */                                       // 0x006c6ce8: sdl $t5, 7($v1)
    /* sdr $t5, 0($v1) */                                       // 0x006c6cec: sdr $t5, 0($v1)
    /* sdl $t6, 0xf($v1) */                                     // 0x006c6cf0: sdl $t6, 0xf($v1)
    a0 = (t0 < a1) ? 1 : 0;                                     // 0x006c6cf4: slt $a0, $t0, $a1
    if (a0 != 0) goto label_0x6c6cc0;                           // 0x006c6cf8: bnez $a0, 0x6c6cc0
    /* sdr $t6, 8($v1) */                                       // 0x006c6cfc: sdr $t6, 8($v1)
    goto label_0x6c6d0c;                                        // 0x006c6d00: b 0x6c6d0c
    a0 = a2 + -0xdd0;                                           // 0x006c6d04: addiu $a0, $a2, -0xdd0
label_0x6c6d08:
    a0 = 0x0070f230;  // a2 + -0xdd0                            // 0x006c6d08: addiu $a0, $a2, -0xdd0
label_0x6c6d0c:
    a1 = a1 << 4;                                               // 0x006c6d0c: sll $a1, $a1, 4
    a2 = *(int32_t*)((t1) + 0x43a8);                            // 0x006c6d10: lw $a2, 0x43a8($t1)
    v1 = a1 + a0;                                               // 0x006c6d14: addu $v1, $a1, $a0
    *(uint32_t*)(v1) = t2;                                      // 0x006c6d18: sw $t2, 0($v1)
    v0 = a0 + a1;                                               // 0x006c6d1c: addu $v0, $a0, $a1
    *(uint32_t*)((v0) + 4) = t3;                                // 0x006c6d20: sw $t3, 4($v0)
    v1 = v0;                                                    // 0x006c6d24: move $v1, $v0
    *(uint32_t*)((v1) + 8) = t4;                                // 0x006c6d28: sw $t4, 8($v1)
    a0 = v0;                                                    // 0x006c6d2c: move $a0, $v0
    a2 = a2 + 1;                                                // 0x006c6d30: addiu $a2, $a2, 1
    *(uint32_t*)((a0) + 0xc) = a3;                              // 0x006c6d34: sw $a3, 0xc($a0)
    *(uint32_t*)((t1) + 0x43a8) = a2;                           // 0x006c6d38: sw $a2, 0x43a8($t1)
    v0 = 0;                                                     // 0x006c6d3c: move $v0, $zero
label_0x6c6d40:
    s0 = *(int64_t*)(sp);                                       // 0x006c6d40: ld $s0, 0($sp)
    return;                                                     // 0x006c6d44: jr $ra
    sp = sp + 0x10;                                             // 0x006c6d48: addiu $sp, $sp, 0x10
}