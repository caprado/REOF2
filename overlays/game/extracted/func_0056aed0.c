void func_0056aed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056aed0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x0056aed4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056aed8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056aedc: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0056aee0: move $s0, $a1
    a1 = *(uint8_t*)((a1) + 0xbb0);                             // 0x0056aee4: lbu $a1, 0xbb0($a1)
    if (a1 != v1) goto label_0x56af18;                          // 0x0056aee8: bne $a1, $v1, 0x56af18
    FPU_F13 = FPU_F12;                                          // 0x0056aeec: mov.s $f13, $f12
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056aef0: mtc1 $a0, $f0
    a1 = 1;                                                     // 0x0056aef4: addiu $a1, $zero, 1
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056aef8: cvt.s.w $f12, $f0
    func_00545580();  // 545580                                 // 0x0056aefc: jal 0x545580
    a0 = s0;                                                    // 0x0056af00: move $a0, $s0
    if (v0 == 0) goto label_0x56af18;                           // 0x0056af04: beqz $v0, 0x56af18
    a1 = 0x5b << 16;                                            // 0x0056af08: lui $a1, 0x5b
    a0 = s0;                                                    // 0x0056af0c: move $a0, $s0
    func_00545910();  // 545910                                 // 0x0056af10: jal 0x545910
    a1 = 0x005a9ac0;  // a1 + -0x6540                           // 0x0056af14: addiu $a1, $a1, -0x6540
label_0x56af18:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056af18: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056af1c: lq $s0, 0($sp)
    return;                                                     // 0x0056af20: jr $ra
    sp = sp + 0x20;                                             // 0x0056af24: addiu $sp, $sp, 0x20
}