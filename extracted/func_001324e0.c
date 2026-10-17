void func_001324e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001324e0: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x132500;                           // 0x001324e4: bnez $a0, 0x132500
    *(uint64_t*)(sp) = ra;                                      // 0x001324e8: sd $ra, 0($sp)
    a0 = 0x22 << 16;                                            // 0x001324ec: lui $a0, 0x22
    func_00127d90();  // 127d90                                 // 0x001324f0: jal 0x127d90
    a0 = 0x00223a28;  // a0 + 0x3a28                            // 0x001324f4: addiu $a0, $a0, 0x3a28
    goto label_0x132504;                                        // 0x001324f8: b 0x132504
    v0 = 0;                                                     // 0x001324fc: move $v0, $zero
label_0x132500:
    v0 = *(int16_t*)((a0) + 0x40);                              // 0x00132500: lh $v0, 0x40($a0)
label_0x132504:
    ra = *(int64_t*)(sp);                                       // 0x00132504: ld $ra, 0($sp)
    return;                                                     // 0x00132508: jr $ra
    sp = sp + 0x10;                                             // 0x0013250c: addiu $sp, $sp, 0x10
}