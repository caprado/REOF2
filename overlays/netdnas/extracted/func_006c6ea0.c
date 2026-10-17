void func_006c6ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 0x74 << 16;                                            // 0x006c6ea0: lui $t1, 0x74
    sp = sp + -0x10;                                            // 0x006c6ea4: addiu $sp, $sp, -0x10
    v1 = g_007408a8;  // Global at 0x007408a8                   // 0x006c6ea8: lw $v1, 0x8a8($t1)
    t2 = a0;                                                    // 0x006c6eac: move $t2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c6eb0: sd $s0, 0($sp)
    t3 = a1;                                                    // 0x006c6eb4: move $t3, $a1
    v0 = (v1 < 0x20) ? 1 : 0;                                   // 0x006c6eb8: slti $v0, $v1, 0x20
    if (v0 != 0) goto label_0x6c6ecc;                           // 0x006c6ebc: bnez $v0, 0x6c6ecc
    t4 = a2;                                                    // 0x006c6ec0: move $t4, $a2
    goto label_0x6c6f60;                                        // 0x006c6ec4: b 0x6c6f60
    v0 = 1;                                                     // 0x006c6ec8: addiu $v0, $zero, 1
label_0x6c6ecc:
    a1 = v1;                                                    // 0x006c6ecc: move $a1, $v1
    v0 = (t0 < a1) ? 1 : 0;                                     // 0x006c6ed0: slt $v0, $t0, $a1
    if (v0 == 0) goto label_0x6c6f28;                           // 0x006c6ed4: beqz $v0, 0x6c6f28
    a2 = 0x7c << 16;                                            // 0x006c6ed8: lui $a2, 0x7c
    /* nop */                                                   // 0x006c6edc: nop 
label_0x6c6ee0:
    v1 = a2 + 0x938;                                            // 0x006c6ee0: addiu $v1, $a2, 0x938
    v0 = a1 << 4;                                               // 0x006c6ee4: sll $v0, $a1, 4
    a0 = v1 + -0x10;                                            // 0x006c6ee8: addiu $a0, $v1, -0x10
    a1 = a1 + -1;                                               // 0x006c6eec: addiu $a1, $a1, -1
    v1 = v0 + v1;                                               // 0x006c6ef0: addu $v1, $v0, $v1
    v0 = v0 + a0;                                               // 0x006c6ef4: addu $v0, $v0, $a0
    /* ldl $t5, 7($v0) */                                       // 0x006c6ef8: ldl $t5, 7($v0)
    /* ldr $t5, 0($v0) */                                       // 0x006c6efc: ldr $t5, 0($v0)
    /* ldl $t6, 0xf($v0) */                                     // 0x006c6f00: ldl $t6, 0xf($v0)
    /* ldr $t6, 8($v0) */                                       // 0x006c6f04: ldr $t6, 8($v0)
    /* sdl $t5, 7($v1) */                                       // 0x006c6f08: sdl $t5, 7($v1)
    /* sdr $t5, 0($v1) */                                       // 0x006c6f0c: sdr $t5, 0($v1)
    /* sdl $t6, 0xf($v1) */                                     // 0x006c6f10: sdl $t6, 0xf($v1)
    a0 = (t0 < a1) ? 1 : 0;                                     // 0x006c6f14: slt $a0, $t0, $a1
    if (a0 != 0) goto label_0x6c6ee0;                           // 0x006c6f18: bnez $a0, 0x6c6ee0
    /* sdr $t6, 8($v1) */                                       // 0x006c6f1c: sdr $t6, 8($v1)
    goto label_0x6c6f2c;                                        // 0x006c6f20: b 0x6c6f2c
    a0 = a2 + 0x938;                                            // 0x006c6f24: addiu $a0, $a2, 0x938
label_0x6c6f28:
    a0 = 0x007c0938;  // a2 + 0x938                             // 0x006c6f28: addiu $a0, $a2, 0x938
label_0x6c6f2c:
    a1 = a1 << 4;                                               // 0x006c6f2c: sll $a1, $a1, 4
    a2 = *(int32_t*)((t1) + 0x8a8);                             // 0x006c6f30: lw $a2, 0x8a8($t1)
    v1 = a1 + a0;                                               // 0x006c6f34: addu $v1, $a1, $a0
    *(uint32_t*)(v1) = t2;                                      // 0x006c6f38: sw $t2, 0($v1)
    v0 = a0 + a1;                                               // 0x006c6f3c: addu $v0, $a0, $a1
    *(uint32_t*)((v0) + 4) = t3;                                // 0x006c6f40: sw $t3, 4($v0)
    v1 = v0;                                                    // 0x006c6f44: move $v1, $v0
    *(uint32_t*)((v1) + 8) = t4;                                // 0x006c6f48: sw $t4, 8($v1)
    a0 = v0;                                                    // 0x006c6f4c: move $a0, $v0
    a2 = a2 + 1;                                                // 0x006c6f50: addiu $a2, $a2, 1
    *(uint32_t*)((a0) + 0xc) = a3;                              // 0x006c6f54: sw $a3, 0xc($a0)
    *(uint32_t*)((t1) + 0x8a8) = a2;                            // 0x006c6f58: sw $a2, 0x8a8($t1)
    v0 = 0;                                                     // 0x006c6f5c: move $v0, $zero
label_0x6c6f60:
    s0 = *(int64_t*)(sp);                                       // 0x006c6f60: ld $s0, 0($sp)
    return;                                                     // 0x006c6f64: jr $ra
    sp = sp + 0x10;                                             // 0x006c6f68: addiu $sp, $sp, 0x10
}