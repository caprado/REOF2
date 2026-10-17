void func_00553b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00553b10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00553b14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00553b18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00553b1c: sq $s0, 0($sp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553b20: lw $v0, -0x5ddc($gp)
    a0 = *(uint8_t*)((v0) + 0x22);                              // 0x00553b24: lbu $a0, 0x22($v0)
    func_00553ab0();  // 553ab0                                 // 0x00553b28: jal 0x553ab0
    a2 = 5;                                                     // 0x00553b2c: addiu $a2, $zero, 5
    v1 = (int64_t)v0 << 0x38;                                   // 0x00553b30: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00553b34: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x553b8c;                            // 0x00553b38: bltz $v1, 0x553b8c
    a0 = a2;                                                    // 0x00553b3c: move $a0, $a2
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553b40: lw $v0, -0x5ddc($gp)
    s1 = *(uint8_t*)((v0) + 0x28);                              // 0x00553b44: lbu $s1, 0x28($v0)
    s0 = *(uint8_t*)((v0) + 0x29);                              // 0x00553b48: lbu $s0, 0x29($v0)
    func_00555350();  // 555350                                 // 0x00553b4c: jal 0x555350
    *(uint8_t*)((v0) + 0x22) = v1;                              // 0x00553b50: sb $v1, 0x22($v0)
    func_00555480();  // 555480                                 // 0x00553b54: jal 0x555480
    /* nop */                                                   // 0x00553b58: nop 
    func_005a23e0();  // 5a23e0                                 // 0x00553b5c: jal 0x5a23e0
    /* nop */                                                   // 0x00553b60: nop 
    func_00554ee0();  // 554ee0                                 // 0x00553b64: jal 0x554ee0
    /* nop */                                                   // 0x00553b68: nop 
    func_005a25d0();  // 5a25d0                                 // 0x00553b6c: jal 0x5a25d0
    /* nop */                                                   // 0x00553b70: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553b74: lw $v0, -0x5ddc($gp)
    a2 = 1;                                                     // 0x00553b78: addiu $a2, $zero, 1
    *(uint8_t*)((v0) + 0x28) = s1;                              // 0x00553b7c: sb $s1, 0x28($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553b80: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x29) = s0;                              // 0x00553b84: sb $s0, 0x29($v0)
    a0 = a2;                                                    // 0x00553b88: move $a0, $a2
label_0x553b8c:
    func_001b8010();  // 1b8010                                 // 0x00553b8c: jal 0x1b8010
    /* nop */                                                   // 0x00553b90: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00553b94: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00553b98: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00553b9c: lq $s0, 0($sp)
    return;                                                     // 0x00553ba0: jr $ra
    sp = sp + 0x30;                                             // 0x00553ba4: addiu $sp, $sp, 0x30
}