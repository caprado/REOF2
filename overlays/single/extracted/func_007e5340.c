void func_007e5340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e5340: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e5344: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e5348: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007e534c: move $s0, $a0
    if (s0 == 0) goto label_0x7e5370;                           // 0x007e5350: beqz $s0, 0x7e5370
    /* nop */                                                   // 0x007e5354: nop 
    func_007e5380();  // 7e5380                                 // 0x007e5358: jal 0x7e5380
    /* nop */                                                   // 0x007e535c: nop 
    func_007e55a0();  // 7e55a0                                 // 0x007e5360: jal 0x7e55a0
    a0 = s0;                                                    // 0x007e5364: move $a0, $s0
    func_007e5a60();  // 7e5a60                                 // 0x007e5368: jal 0x7e5a60
    a0 = s0;                                                    // 0x007e536c: move $a0, $s0
label_0x7e5370:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e5370: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e5374: lq $s0, 0($sp)
    return;                                                     // 0x007e5378: jr $ra
    sp = sp + 0x20;                                             // 0x007e537c: addiu $sp, $sp, 0x20
}