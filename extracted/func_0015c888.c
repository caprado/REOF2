void func_0015c888() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015c888: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015c88c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0015c890: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0015c894: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015c898: sd $ra, 0x10($sp)
    s0 = *(int32_t*)((s1) + 0x40);                              // 0x0015c89c: lw $s0, 0x40($s1)
    func_001737e8();  // 1737e8                                 // 0x0015c8a0: jal 0x1737e8
    a0 = s0;                                                    // 0x0015c8a4: move $a0, $s0
    a1 = 0x16 << 16;                                            // 0x0015c8a8: lui $a1, 0x16
    a0 = s0;                                                    // 0x0015c8ac: move $a0, $s0
    a1 = 0x0015e8c8;  // a1 + -0x1738                           // 0x0015c8b0: addiu $a1, $a1, -0x1738
    if (v0 == 0) goto label_0x15c8c8;                           // 0x0015c8b4: beqz $v0, 0x15c8c8
    a2 = s1;                                                    // 0x0015c8b8: move $a2, $s1
    a0 = 0x22 << 16;                                            // 0x0015c8bc: lui $a0, 0x22
    goto label_0x15c8e8;                                        // 0x0015c8c0: b 0x15c8e8
    a0 = 0x00227160;  // a0 + 0x7160                            // 0x0015c8c4: addiu $a0, $a0, 0x7160
label_0x15c8c8:
    func_00169980();  // 169980                                 // 0x0015c8c8: jal 0x169980
    /* nop */                                                   // 0x0015c8cc: nop 
    if (v0 == 0) goto label_0x15c8f8;                           // 0x0015c8d0: beqz $v0, 0x15c8f8
    /* nop */                                                   // 0x0015c8d4: nop 
    func_0015e7b0();  // 15e7b0                                 // 0x0015c8d8: jal 0x15e7b0
    a0 = -0x12f;                                                // 0x0015c8dc: addiu $a0, $zero, -0x12f
    a0 = 0x22 << 16;                                            // 0x0015c8e0: lui $a0, 0x22
    a0 = 0x00227198;  // a0 + 0x7198                            // 0x0015c8e4: addiu $a0, $a0, 0x7198
label_0x15c8e8:
    func_00163410();  // 163410                                 // 0x0015c8e8: jal 0x163410
    /* nop */                                                   // 0x0015c8ec: nop 
    goto label_0x15c904;                                        // 0x0015c8f0: b 0x15c904
    v0 = -1;                                                    // 0x0015c8f4: addiu $v0, $zero, -1
label_0x15c8f8:
    func_0015c580();  // 15c580                                 // 0x0015c8f8: jal 0x15c580
    a0 = s1;                                                    // 0x0015c8fc: move $a0, $s1
    v0 = 0;                                                     // 0x0015c900: move $v0, $zero
label_0x15c904:
    s0 = *(int64_t*)(sp);                                       // 0x0015c904: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015c908: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015c90c: ld $ra, 0x10($sp)
    return;                                                     // 0x0015c910: jr $ra
    sp = sp + 0x20;                                             // 0x0015c914: addiu $sp, $sp, 0x20
}