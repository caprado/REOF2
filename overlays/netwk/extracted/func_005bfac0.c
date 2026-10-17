void func_005bfac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005bfac0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bfac4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bfac8: sq $s0, 0($sp)
    goto label_0x5bfaf0;                                        // 0x005bfacc: b 0x5bfaf0
    s0 = a0;                                                    // 0x005bfad0: move $s0, $a0
label_0x5bfad4:
    /* nop */                                                   // 0x005bfad4: nop 
    /* nop */                                                   // 0x005bfad8: nop 
    /* nop */                                                   // 0x005bfadc: nop 
    /* nop */                                                   // 0x005bfae0: nop 
    /* nop */                                                   // 0x005bfae4: nop 
    /* nop */                                                   // 0x005bfae8: nop 
    /* nop */                                                   // 0x005bfaec: nop 
label_0x5bfaf0:
    a0 = s0;                                                    // 0x005bfaf0: move $a0, $s0
    a1 = 0;                                                     // 0x005bfaf4: move $a1, $zero
    a2 = 0;                                                     // 0x005bfaf8: move $a2, $zero
    func_0011be08();  // 11be08                                 // 0x005bfafc: jal 0x11be08
    a3 = sp + 0x2c;                                             // 0x005bfb00: addiu $a3, $sp, 0x2c
    if (v0 < 0) goto label_0x5bfad4;                            // 0x005bfb04: bltz $v0, 0x5bfad4
    at = (v0 < 0) ? 1 : 0;                                      // 0x005bfb08: slt $at, $v0, $zero
    if (at != 0) goto label_0x5bfb4c;                           // 0x005bfb0c: bnez $at, 0x5bfb4c
    /* nop */                                                   // 0x005bfb10: nop 
    goto label_0x5bfb3c;                                        // 0x005bfb14: b 0x5bfb3c
    a0 = s0;                                                    // 0x005bfb18: move $a0, $s0
label_0x5bfb1c:
    /* nop */                                                   // 0x005bfb1c: nop 
    /* nop */                                                   // 0x005bfb20: nop 
    /* nop */                                                   // 0x005bfb24: nop 
    /* nop */                                                   // 0x005bfb28: nop 
    /* nop */                                                   // 0x005bfb2c: nop 
    /* nop */                                                   // 0x005bfb30: nop 
    /* nop */                                                   // 0x005bfb34: nop 
    a0 = s0;                                                    // 0x005bfb38: move $a0, $s0
label_0x5bfb3c:
    func_0011c010();  // 11c010                                 // 0x005bfb3c: jal 0x11c010
    /* nop */                                                   // 0x005bfb40: nop 
    if (v0 < 0) goto label_0x5bfb1c;                            // 0x005bfb44: bltz $v0, 0x5bfb1c
    /* nop */                                                   // 0x005bfb48: nop 
label_0x5bfb4c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bfb4c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bfb50: lq $s0, 0($sp)
    return;                                                     // 0x005bfb54: jr $ra
    sp = sp + 0x30;                                             // 0x005bfb58: addiu $sp, $sp, 0x30
}