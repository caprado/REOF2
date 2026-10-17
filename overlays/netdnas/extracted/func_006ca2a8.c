void func_006ca2a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006ca2a8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ca2ac: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ca2b0: sd $s3, 0x30($sp)
    s5 = a1;                                                    // 0x006ca2b4: move $s5, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca2b8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006ca2bc: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca2c0: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ca2c4: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006ca2c8: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006ca2cc: sd $ra, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ca2d0: sd $s4, 0x40($sp)
    s4 = *(int32_t*)(s1);                                       // 0x006ca2d4: lw $s4, 0($s1)
    s0 = s4 + s3;                                               // 0x006ca2d8: addu $s0, $s4, $s3
    func_006ca1e0();  // 6ca1e0                                 // 0x006ca2dc: jal 0x6ca1e0
    a1 = s0;                                                    // 0x006ca2e0: move $a1, $s0
    s2 = v0;                                                    // 0x006ca2e4: move $s2, $v0
    if (s2 != s0) goto label_0x6ca308;                          // 0x006ca2e8: bne $s2, $s0, 0x6ca308
    v0 = s2;                                                    // 0x006ca2ec: move $v0, $s2
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ca2f0: lw $a0, 4($s1)
    a1 = s5;                                                    // 0x006ca2f4: move $a1, $s5
    a2 = s3;                                                    // 0x006ca2f8: move $a2, $s3
    func_00107ab8();  // 107ab8                                 // 0x006ca2fc: jal 0x107ab8
    a0 = a0 + s4;                                               // 0x006ca300: addu $a0, $a0, $s4
    v0 = s2;                                                    // 0x006ca304: move $v0, $s2
label_0x6ca308:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006ca308: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ca30c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ca310: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ca314: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca318: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca31c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca320: ld $s0, 0($sp)
    return;                                                     // 0x006ca324: jr $ra
    sp = sp + 0x70;                                             // 0x006ca328: addiu $sp, $sp, 0x70
}