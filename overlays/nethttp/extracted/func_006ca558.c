void func_006ca558() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006ca558: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ca55c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ca560: sd $s3, 0x30($sp)
    s5 = a1;                                                    // 0x006ca564: move $s5, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca568: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006ca56c: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca570: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ca574: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006ca578: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006ca57c: sd $ra, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ca580: sd $s4, 0x40($sp)
    s4 = *(int32_t*)(s1);                                       // 0x006ca584: lw $s4, 0($s1)
    s0 = s4 + s3;                                               // 0x006ca588: addu $s0, $s4, $s3
    func_006ca490();  // 6ca490                                 // 0x006ca58c: jal 0x6ca490
    a1 = s0;                                                    // 0x006ca590: move $a1, $s0
    s2 = v0;                                                    // 0x006ca594: move $s2, $v0
    if (s2 != s0) goto label_0x6ca5b8;                          // 0x006ca598: bne $s2, $s0, 0x6ca5b8
    v0 = s2;                                                    // 0x006ca59c: move $v0, $s2
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ca5a0: lw $a0, 4($s1)
    a1 = s5;                                                    // 0x006ca5a4: move $a1, $s5
    a2 = s3;                                                    // 0x006ca5a8: move $a2, $s3
    func_00107ab8();  // 107ab8                                 // 0x006ca5ac: jal 0x107ab8
    a0 = a0 + s4;                                               // 0x006ca5b0: addu $a0, $a0, $s4
    v0 = s2;                                                    // 0x006ca5b4: move $v0, $s2
label_0x6ca5b8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006ca5b8: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ca5bc: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ca5c0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ca5c4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca5c8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca5cc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca5d0: ld $s0, 0($sp)
    return;                                                     // 0x006ca5d4: jr $ra
    sp = sp + 0x70;                                             // 0x006ca5d8: addiu $sp, $sp, 0x70
}