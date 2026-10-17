void func_006e5730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e5730: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x006e5734: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x6e5750;                          // 0x006e5738: bne $a0, $v0, 0x6e5750
    *(uint64_t*)(sp) = ra;                                      // 0x006e573c: sd $ra, 0($sp)
    func_006e6768();  // 6e6768                                 // 0x006e5740: jal 0x6e6768
    /* nop */                                                   // 0x006e5744: nop 
    goto label_0x6e5788;                                        // 0x006e5748: b 0x6e5788
    ra = *(int64_t*)(sp);                                       // 0x006e574c: ld $ra, 0($sp)
label_0x6e5750:
    v0 = 0x300;                                                 // 0x006e5750: addiu $v0, $zero, 0x300
    if (a0 != v0) goto label_0x6e576c;                          // 0x006e5754: bne $a0, $v0, 0x6e576c
    v0 = 0x301;                                                 // 0x006e5758: addiu $v0, $zero, 0x301
    func_006ef078();  // 6ef078                                 // 0x006e575c: jal 0x6ef078
    /* nop */                                                   // 0x006e5760: nop 
    goto label_0x6e5788;                                        // 0x006e5764: b 0x6e5788
    ra = *(int64_t*)(sp);                                       // 0x006e5768: ld $ra, 0($sp)
label_0x6e576c:
    if (a0 != v0) goto label_0x6e5784;                          // 0x006e576c: bne $a0, $v0, 0x6e5784
    v0 = 0;                                                     // 0x006e5770: move $v0, $zero
    func_006f85d8();  // 6f85d8                                 // 0x006e5774: jal 0x6f85d8
    /* nop */                                                   // 0x006e5778: nop 
    goto label_0x6e5788;                                        // 0x006e577c: b 0x6e5788
    ra = *(int64_t*)(sp);                                       // 0x006e5780: ld $ra, 0($sp)
label_0x6e5784:
    ra = *(int64_t*)(sp);                                       // 0x006e5784: ld $ra, 0($sp)
label_0x6e5788:
    return;                                                     // 0x006e5788: jr $ra
    sp = sp + 0x10;                                             // 0x006e578c: addiu $sp, $sp, 0x10
}