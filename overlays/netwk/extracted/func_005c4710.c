void func_005c4710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c4710: addiu $sp, $sp, -0x10
    if (a1 != 0) goto label_0x5c4724;                           // 0x005c4714: bnez $a1, 0x5c4724
    *(uint64_t*)(sp) = ra;                                      // 0x005c4718: sd $ra, 0($sp)
    goto label_0x5c472c;                                        // 0x005c471c: b 0x5c472c
    *(uint8_t*)(a0) = 0;                                        // 0x005c4720: sb $zero, 0($a0)
label_0x5c4724:
    func_0010ac68();  // 10ac68                                 // 0x005c4724: jal 0x10ac68
    /* nop */                                                   // 0x005c4728: nop 
label_0x5c472c:
    ra = *(int64_t*)(sp);                                       // 0x005c472c: ld $ra, 0($sp)
    return;                                                     // 0x005c4730: jr $ra
    sp = sp + 0x10;                                             // 0x005c4734: addiu $sp, $sp, 0x10
}