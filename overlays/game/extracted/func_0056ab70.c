void func_0056ab70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056ab70: mtc1 $a0, $f0
    sp = sp + -0x40;                                            // 0x0056ab74: addiu $sp, $sp, -0x40
    FPU_F13 = FPU_F12;                                          // 0x0056ab78: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056ab7c: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056ab80: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056ab84: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056ab88: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0056ab8c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0056ab90: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0056ab94: move $s1, $a2
    s0 = a3;                                                    // 0x0056ab98: move $s0, $a3
    a1 = 1;                                                     // 0x0056ab9c: addiu $a1, $zero, 1
    func_00545580();  // 545580                                 // 0x0056aba0: jal 0x545580
    a0 = s2;                                                    // 0x0056aba4: move $a0, $s2
    if (v0 == 0) goto label_0x56abec;                           // 0x0056aba8: beqz $v0, 0x56abec
    a1 = (int64_t)s1 << 0x38;                                   // 0x0056abac: dsll32 $a1, $s1, 0x18
    a2 = s0;                                                    // 0x0056abb0: move $a2, $s0
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0056abb4: dsra32 $a1, $a1, 0x18
    func_001b85b0();  // 1b85b0                                 // 0x0056abb8: jal 0x1b85b0
    a0 = s2;                                                    // 0x0056abbc: move $a0, $s2
    func_001ae5c0();  // 1ae5c0                                 // 0x0056abc0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0056abc4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0056abc8: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x56abe0;                           // 0x0056abcc: bgez $v1, 0x56abe0
    v0 = v1 & 1;                                                // 0x0056abd0: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x56abe4;                           // 0x0056abd4: beqz $v0, 0x56abe4
    a1 = v0 + 0xc;                                              // 0x0056abd8: addiu $a1, $v0, 0xc
    v0 = v0 + -2;                                               // 0x0056abdc: addiu $v0, $v0, -2
label_0x56abe0:
    a1 = v0 + 0xc;                                              // 0x0056abe0: addiu $a1, $v0, 0xc
label_0x56abe4:
    func_001b83f0();  // 1b83f0                                 // 0x0056abe4: jal 0x1b83f0
    a0 = s2;                                                    // 0x0056abe8: move $a0, $s2
label_0x56abec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056abec: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056abf0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056abf4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056abf8: lq $s0, 0($sp)
    return;                                                     // 0x0056abfc: jr $ra
    sp = sp + 0x40;                                             // 0x0056ac00: addiu $sp, $sp, 0x40
}