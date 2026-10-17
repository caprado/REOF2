void func_006b1b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) { *(uint32_t*)(a1) = 0; goto label_0x6b1c3c; } // 0x006b1b90: beqzl $a0, 0x6b1c3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1b94: sw $zero, 0($a1)
    v1 = 0x6e << 16;                                            // 0x006b1b98: lui $v1, 0x6e
    v1 = 0x006d8930;  // v1 + -0x76d0                           // 0x006b1b9c: addiu $v1, $v1, -0x76d0
    t5 = -1;                                                    // 0x006b1ba0: addiu $t5, $zero, -1
    v0 = g_006d8930;  // Global at 0x006d8930                   // 0x006b1ba4: lw $v0, 0($v1)
    if (v0 <= 0) goto label_0x6b1bfc;                           // 0x006b1ba8: blez $v0, 0x6b1bfc
    t2 = 0;                                                     // 0x006b1bac: move $t2, $zero
    t3 = 0x006d8934;  // v1 + 4                                 // 0x006b1bb0: addiu $t3, $v1, 4
    t4 = v0;                                                    // 0x006b1bb4: move $t4, $v0
    v0 = g_006d8934;  // Global at 0x006d8934                   // 0x006b1bb8: lw $v0, 0($t3)
    v0 = (unsigned)v0 >> 1;                                     // 0x006b1bbc: srl $v0, $v0, 1
    if (v0 != a0) { t2 = t2 + 1; goto label_0x6b1bd0; }         // 0x006b1bc0: bnel $v0, $a0, 0x6b1bd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1bc4: addiu $t2, $t2, 1
    goto label_0x6b1bfc;                                        // 0x006b1bc8: b 0x6b1bfc
    t5 = g_006d8938;  // Global at 0x006d8938                   // 0x006b1bcc: lw $t5, 8($v1)
label_0x6b1bd0:
    t1 = t2 << 3;                                               // 0x006b1bd0: sll $t1, $t2, 3
    v0 = (t2 < t4) ? 1 : 0;                                     // 0x006b1bd4: slt $v0, $t2, $t4
    if (v0 == 0) goto label_0x6b1bfc;                           // 0x006b1bd8: beqz $v0, 0x6b1bfc
    t0 = t3 + t1;                                               // 0x006b1bdc: addu $t0, $t3, $t1
    v0 = *(int32_t*)(t0);                                       // 0x006b1be0: lw $v0, 0($t0)
    v0 = (unsigned)v0 >> 1;                                     // 0x006b1be4: srl $v0, $v0, 1
    /* nop */                                                   // 0x006b1be8: nop 
    if (v0 != a0) { t2 = t2 + 1; goto label_0x6b1bd0; }         // 0x006b1bec: bnel $v0, $a0, 0x6b1bd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1bf0: addiu $t2, $t2, 1
    v0 = v1 + t1;                                               // 0x006b1bf4: addu $v0, $v1, $t1
    t5 = *(int32_t*)((v0) + 8);                                 // 0x006b1bf8: lw $t5, 8($v0)
label_0x6b1bfc:
    if (t5 < 0) goto label_0x6b1c38;                            // 0x006b1bfc: bltz $t5, 0x6b1c38
    t0 = v1;                                                    // 0x006b1c00: move $t0, $v1
    v0 = *(int32_t*)(t0);                                       // 0x006b1c04: lw $v0, 0($t0)
    v0 = v0 << 3;                                               // 0x006b1c08: sll $v0, $v0, 3
    v0 = t0 + v0;                                               // 0x006b1c0c: addu $v0, $t0, $v0
    t0 = v0 + 4;                                                // 0x006b1c10: addiu $t0, $v0, 4
    t0 = t0 + t5;                                               // 0x006b1c14: addu $t0, $t0, $t5
    v1 = *(int32_t*)(t0);                                       // 0x006b1c18: lw $v1, 0($t0)
    a0 = t0 + 8;                                                // 0x006b1c1c: addiu $a0, $t0, 8
    *(uint32_t*)(a1) = v1;                                      // 0x006b1c20: sw $v1, 0($a1)
    v0 = *(int32_t*)((t0) + 4);                                 // 0x006b1c24: lw $v0, 4($t0)
    *(uint32_t*)(a2) = v0;                                      // 0x006b1c28: sw $v0, 0($a2)
    return;                                                     // 0x006b1c2c: jr $ra
    *(uint32_t*)(a3) = a0;                                      // 0x006b1c30: sw $a0, 0($a3)
    /* nop */                                                   // 0x006b1c34: nop 
label_0x6b1c38:
    *(uint32_t*)(a1) = 0;                                       // 0x006b1c38: sw $zero, 0($a1)
label_0x6b1c3c:
    *(uint32_t*)(a2) = 0;                                       // 0x006b1c3c: sw $zero, 0($a2)
    return;                                                     // 0x006b1c40: jr $ra
    *(uint32_t*)(a3) = 0;                                       // 0x006b1c44: sw $zero, 0($a3)
}