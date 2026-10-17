void func_005bba40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bba40: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005bba44: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bba48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bba4c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005bba50: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5bbaa8;                          // 0x005bba54: beq $a1, $v1, 0x5bbaa8
    s0 = a0;                                                    // 0x005bba58: move $s0, $a0
    if (a1 == 0) goto label_0x5bba6c;                           // 0x005bba5c: beqz $a1, 0x5bba6c
    /* nop */                                                   // 0x005bba60: nop 
    goto label_0x5bbad8;                                        // 0x005bba64: b 0x5bbad8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bba68: ld $ra, 0x10($sp)
label_0x5bba6c:
    v0 = a1 + 1;                                                // 0x005bba6c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bba70: mtc1 $zero, $f12
    a1 = 0xa;                                                   // 0x005bba74: addiu $a1, $zero, 0xa
    func_005bcc30();  // 5bcc30                                 // 0x005bba78: jal 0x5bcc30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005bba7c: sb $v0, 0xa($s0)
    func_00613780();  // 613780                                 // 0x005bba80: jal 0x613780
    a0 = s0;                                                    // 0x005bba84: move $a0, $s0
    func_005b15c0();  // 5b15c0                                 // 0x005bba88: jal 0x5b15c0
    a0 = s0;                                                    // 0x005bba8c: move $a0, $s0
    a0 = s0;                                                    // 0x005bba90: move $a0, $s0
    a1 = 0xc;                                                   // 0x005bba94: addiu $a1, $zero, 0xc
    func_001b8a80();  // 1b8a80                                 // 0x005bba98: jal 0x1b8a80
    a2 = 0;                                                     // 0x005bba9c: move $a2, $zero
    goto label_0x5bbad4;                                        // 0x005bbaa0: b 0x5bbad4
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005bbaa4: sh $zero, 0x540($s0)
label_0x5bbaa8:
    v0 = 0x3f80 << 16;                                          // 0x005bbaa8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bbaac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bbab0: jal 0x55eb00
    /* nop */                                                   // 0x005bbab4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bbab8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bbabc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5bbad4;                           // 0x005bbac0: blez $v1, 0x5bbad4
    a0 = s0;                                                    // 0x005bbac4: move $a0, $s0
    a1 = 4;                                                     // 0x005bbac8: addiu $a1, $zero, 4
    func_005bc6d0();  // 5bc6d0                                 // 0x005bbacc: jal 0x5bc6d0
    a2 = 3;                                                     // 0x005bbad0: addiu $a2, $zero, 3
label_0x5bbad4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bbad4: ld $ra, 0x10($sp)
label_0x5bbad8:
    s0 = *(vec128_t*)(sp);                                      // 0x005bbad8: lq $s0, 0($sp)
    return;                                                     // 0x005bbadc: jr $ra
    sp = sp + 0x20;                                             // 0x005bbae0: addiu $sp, $sp, 0x20
}