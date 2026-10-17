void func_006882f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006882f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006882f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006882f8: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x006882fc: jal 0x1afb10
    s0 = a0;                                                    // 0x00688300: move $s0, $a0
    a0 = s0;                                                    // 0x00688304: move $a0, $s0
    a1 = 1;                                                     // 0x00688308: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x0068830c: jal 0x685980
    a2 = 0x1f;                                                  // 0x00688310: addiu $a2, $zero, 0x1f
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00688314: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00688318: lq $s0, 0($sp)
    return;                                                     // 0x0068831c: jr $ra
    sp = sp + 0x20;                                             // 0x00688320: addiu $sp, $sp, 0x20
}