void func_00553d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00553d40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00553d44: sd $ra, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553d48: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x160);                             // 0x00553d4c: lbu $v0, 0x160($v1)
    if (v0 == 0) goto label_0x553d70;                           // 0x00553d50: beqz $v0, 0x553d70
    /* nop */                                                   // 0x00553d54: nop 
    func_005a23e0();  // 5a23e0                                 // 0x00553d58: jal 0x5a23e0
    /* nop */                                                   // 0x00553d5c: nop 
    func_001b8010();  // 1b8010                                 // 0x00553d60: jal 0x1b8010
    a0 = 1;                                                     // 0x00553d64: addiu $a0, $zero, 1
    goto label_0x553db0;                                        // 0x00553d68: b 0x553db0
    ra = *(int64_t*)(sp);                                       // 0x00553d6c: ld $ra, 0($sp)
label_0x553d70:
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x00553d70: lw $v0, 0x48($v1)
    if (v0 == 0) goto label_0x553d9c;                           // 0x00553d74: beqz $v0, 0x553d9c
    a0 = v1 + 0x48;                                             // 0x00553d78: addiu $a0, $v1, 0x48
    if (v0 >= 0) goto label_0x553d8c;                           // 0x00553d7c: bgez $v0, 0x553d8c
    /* nop */                                                   // 0x00553d80: nop 
    goto label_0x553d9c;                                        // 0x00553d84: b 0x553d9c
    *(uint32_t*)(a0) = 0;                                       // 0x00553d88: sw $zero, 0($a0)
label_0x553d8c:
    func_001b8010();  // 1b8010                                 // 0x00553d8c: jal 0x1b8010
    a0 = 5;                                                     // 0x00553d90: addiu $a0, $zero, 5
    goto label_0x553dac;                                        // 0x00553d94: b 0x553dac
    /* nop */                                                   // 0x00553d98: nop 
label_0x553d9c:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553d9c: lw $v0, -0x5ddc($gp)
    a0 = 1;                                                     // 0x00553da0: addiu $a0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x00553da4: jal 0x1b8010
    *(uint8_t*)((v0) + 0x36) = a0;                              // 0x00553da8: sb $a0, 0x36($v0)
label_0x553dac:
    ra = *(int64_t*)(sp);                                       // 0x00553dac: ld $ra, 0($sp)
label_0x553db0:
    return;                                                     // 0x00553db0: jr $ra
    sp = sp + 0x10;                                             // 0x00553db4: addiu $sp, $sp, 0x10
}