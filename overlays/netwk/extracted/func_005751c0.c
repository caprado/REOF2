void func_005751c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005751c0: addiu $sp, $sp, -0x10
    v0 = 0x14;                                                  // 0x005751c4: addiu $v0, $zero, 0x14
    if (a0 == v0) goto label_0x5751e4;                          // 0x005751c8: beq $a0, $v0, 0x5751e4
    *(uint64_t*)(sp) = ra;                                      // 0x005751cc: sd $ra, 0($sp)
    v0 = 1;                                                     // 0x005751d0: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x5751e4;                          // 0x005751d4: beq $a0, $v0, 0x5751e4
    /* nop */                                                   // 0x005751d8: nop 
    goto label_0x5751f0;                                        // 0x005751dc: b 0x5751f0
    ra = *(int64_t*)(sp);                                       // 0x005751e0: ld $ra, 0($sp)
label_0x5751e4:
    func_00196050();  // 196050                                 // 0x005751e4: jal 0x196050
    a0 = a0 & 0xff;                                             // 0x005751e8: andi $a0, $a0, 0xff
    ra = *(int64_t*)(sp);                                       // 0x005751ec: ld $ra, 0($sp)
label_0x5751f0:
    return;                                                     // 0x005751f0: jr $ra
    sp = sp + 0x10;                                             // 0x005751f4: addiu $sp, $sp, 0x10
}