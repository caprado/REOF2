void func_0056b560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b560: mtc1 $a0, $f0
    sp = sp + -0x20;                                            // 0x0056b564: addiu $sp, $sp, -0x20
    FPU_F13 = FPU_F12;                                          // 0x0056b568: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056b56c: sd $ra, 0x10($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056b570: cvt.s.w $f12, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x0056b574: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0056b578: move $s0, $a1
    a1 = 1;                                                     // 0x0056b57c: addiu $a1, $zero, 1
    func_00545580();  // 545580                                 // 0x0056b580: jal 0x545580
    a0 = s0;                                                    // 0x0056b584: move $a0, $s0
    if (v0 == 0) goto label_0x56b598;                           // 0x0056b588: beqz $v0, 0x56b598
    a0 = s0;                                                    // 0x0056b58c: move $a0, $s0
    func_005b0620();  // 5b0620                                 // 0x0056b590: jal 0x5b0620
    /* nop */                                                   // 0x0056b594: nop 
label_0x56b598:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056b598: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056b59c: lq $s0, 0($sp)
    return;                                                     // 0x0056b5a0: jr $ra
    sp = sp + 0x20;                                             // 0x0056b5a4: addiu $sp, $sp, 0x20
}