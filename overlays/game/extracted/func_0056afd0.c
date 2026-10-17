void func_0056afd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056afd0: mtc1 $a0, $f0
    sp = sp + -0x30;                                            // 0x0056afd4: addiu $sp, $sp, -0x30
    FPU_F13 = FPU_F12;                                          // 0x0056afd8: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0056afdc: sd $ra, 0x20($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056afe0: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056afe4: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x0056afe8: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0056afec: sq $s0, 0($sp)
    s0 = a2;                                                    // 0x0056aff0: move $s0, $a2
    a1 = 1;                                                     // 0x0056aff4: addiu $a1, $zero, 1
    func_00545580();  // 545580                                 // 0x0056aff8: jal 0x545580
    a0 = s1;                                                    // 0x0056affc: move $a0, $s1
    if (v0 == 0) goto label_0x56b010;                           // 0x0056b000: beqz $v0, 0x56b010
    a0 = s1 + 0x38;                                             // 0x0056b004: addiu $a0, $s1, 0x38
    func_001b8170();  // 1b8170                                 // 0x0056b008: jal 0x1b8170
    a1 = s0;                                                    // 0x0056b00c: move $a1, $s0
label_0x56b010:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056b010: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056b014: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056b018: lq $s0, 0($sp)
    return;                                                     // 0x0056b01c: jr $ra
    sp = sp + 0x30;                                             // 0x0056b020: addiu $sp, $sp, 0x30
}