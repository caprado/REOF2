void func_005bfe60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005bfe60: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005bfe64: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bfe68: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bfe6c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005bfe70: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bfe74: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005bfe78: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005bfe7c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x005bfe80: move $s1, $a2
    func_0018db10();  // 18db10                                 // 0x005bfe84: jal 0x18db10
    s0 = a3;                                                    // 0x005bfe88: move $s0, $a3
    a0 = s3;                                                    // 0x005bfe8c: move $a0, $s3
    a1 = s2;                                                    // 0x005bfe90: move $a1, $s2
    func_001d8d80();  // 1d8d80                                 // 0x005bfe94: jal 0x1d8d80
    a2 = s1;                                                    // 0x005bfe98: move $a2, $s1
    a0 = s3;                                                    // 0x005bfe9c: move $a0, $s3
    a1 = s2;                                                    // 0x005bfea0: move $a1, $s2
    a2 = s1;                                                    // 0x005bfea4: move $a2, $s1
    func_001d7590();  // 1d7590                                 // 0x005bfea8: jal 0x1d7590
    a3 = s0;                                                    // 0x005bfeac: move $a3, $s0
    func_0018db10();  // 18db10                                 // 0x005bfeb0: jal 0x18db10
    /* nop */                                                   // 0x005bfeb4: nop 
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bfeb8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bfebc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bfec0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bfec4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bfec8: lq $s0, 0($sp)
    return;                                                     // 0x005bfecc: jr $ra
    sp = sp + 0x50;                                             // 0x005bfed0: addiu $sp, $sp, 0x50
}