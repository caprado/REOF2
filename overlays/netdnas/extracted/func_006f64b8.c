void func_006f64b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f64b8: addiu $sp, $sp, -0x10
    a0 = a0 + 1;                                                // 0x006f64bc: addiu $a0, $a0, 1
    a0 = ((unsigned)a0 < (unsigned)2) ? 1 : 0;                  // 0x006f64c0: sltiu $a0, $a0, 2
    if (a0 == 0) goto label_0x6f64e4;                           // 0x006f64c4: beqz $a0, 0x6f64e4
    *(uint64_t*)(sp) = ra;                                      // 0x006f64c8: sd $ra, 0($sp)
    func_00104ef8();  // 104ef8                                 // 0x006f64cc: jal 0x104ef8
    /* nop */                                                   // 0x006f64d0: nop 
    func_006f64f8();  // 6f64f8                                 // 0x006f64d4: jal 0x6f64f8
    a0 = *(int32_t*)(v0);                                       // 0x006f64d8: lw $a0, 0($v0)
    goto label_0x6f64ec;                                        // 0x006f64dc: b 0x6f64ec
    ra = *(int64_t*)(sp);                                       // 0x006f64e0: ld $ra, 0($sp)
label_0x6f64e4:
    v0 = 0;                                                     // 0x006f64e4: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006f64e8: ld $ra, 0($sp)
label_0x6f64ec:
    return;                                                     // 0x006f64ec: jr $ra
    sp = sp + 0x10;                                             // 0x006f64f0: addiu $sp, $sp, 0x10
}