void func_0054fee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0054fee0: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x0054fee4: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x54fef8;                          // 0x0054fee8: bne $v1, $v0, 0x54fef8
    /* nop */                                                   // 0x0054feec: nop 
    goto label_0x54ff58;                                        // 0x0054fef0: b 0x54ff58
    v0 = -1;                                                    // 0x0054fef4: addiu $v0, $zero, -1
label_0x54fef8:
    a2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0054fef8: lw $a2, -0x61a8($gp)
    a1 = a0 & 0xff;                                             // 0x0054fefc: andi $a1, $a0, 0xff
    a0 = 6;                                                     // 0x0054ff00: addiu $a0, $zero, 6
    goto label_0x54ff4c;                                        // 0x0054ff04: b 0x54ff4c
    v1 = 2;                                                     // 0x0054ff08: addiu $v1, $zero, 2
label_0x54ff0c:
    v0 = *(uint8_t*)((a2) + 0x30);                              // 0x0054ff0c: lbu $v0, 0x30($a2)
    if (v0 == a0) goto label_0x54ff20;                          // 0x0054ff10: beq $v0, $a0, 0x54ff20
    /* nop */                                                   // 0x0054ff14: nop 
    goto label_0x54ff4c;                                        // 0x0054ff18: b 0x54ff4c
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0054ff1c: lw $a2, 0x28($a2)
label_0x54ff20:
    v0 = *(int32_t*)((a2) + 0x54);                              // 0x0054ff20: lw $v0, 0x54($a2)
    if (v0 == a1) goto label_0x54ff34;                          // 0x0054ff24: beq $v0, $a1, 0x54ff34
    /* nop */                                                   // 0x0054ff28: nop 
    goto label_0x54ff4c;                                        // 0x0054ff2c: b 0x54ff4c
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0054ff30: lw $a2, 0x28($a2)
label_0x54ff34:
    v0 = *(int32_t*)((a2) + 0x4c);                              // 0x0054ff34: lw $v0, 0x4c($a2)
    if (v0 == v1) goto label_0x54ff58;                          // 0x0054ff38: beq $v0, $v1, 0x54ff58
    /* nop */                                                   // 0x0054ff3c: nop 
    if (v0 == a0) goto label_0x54ff58;                          // 0x0054ff40: beq $v0, $a0, 0x54ff58
    /* nop */                                                   // 0x0054ff44: nop 
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0054ff48: lw $a2, 0x28($a2)
label_0x54ff4c:
    if (a2 != 0) goto label_0x54ff0c;                           // 0x0054ff4c: bnez $a2, 0x54ff0c
    /* nop */                                                   // 0x0054ff50: nop 
    v0 = -1;                                                    // 0x0054ff54: addiu $v0, $zero, -1
label_0x54ff58:
    return;                                                     // 0x0054ff58: jr $ra
}