void func_00712550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00712550: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00712554: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00712558: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071255c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00712560: sd $ra, 0x10($sp)
    func_00714330();  // 714330                                 // 0x00712564: jal 0x714330
    a0 = 0x30;                                                  // 0x00712568: addiu $a0, $zero, 0x30
    s1 = v0;                                                    // 0x0071256c: move $s1, $v0
    v0 = 0x206;                                                 // 0x00712570: addiu $v0, $zero, 0x206
    a0 = s1;                                                    // 0x00712574: move $a0, $s1
    if (s1 == 0) goto label_0x7125a4;                           // 0x00712578: beqz $s1, 0x7125a4
    *(uint32_t*)(s0) = s1;                                      // 0x0071257c: sw $s1, 0($s0)
    func_0070b440();  // 70b440                                 // 0x00712580: jal 0x70b440
    /* nop */                                                   // 0x00712584: nop 
    func_00704aa8();  // 704aa8                                 // 0x00712588: jal 0x704aa8
    a0 = s1 + 0x14;                                             // 0x0071258c: addiu $a0, $s1, 0x14
    v0 = 0x74 << 16;                                            // 0x00712590: lui $v0, 0x74
    v0 = 0x007467a0;  // v0 + 0x67a0                            // 0x00712594: addiu $v0, $v0, 0x67a0
    *(uint32_t*)((s1) + 0x2c) = s1;                             // 0x00712598: sw $s1, 0x2c($s1)
    *(uint32_t*)((s1) + 0x28) = v0;                             // 0x0071259c: sw $v0, 0x28($s1)
    v0 = 0;                                                     // 0x007125a0: move $v0, $zero
label_0x7125a4:
    s0 = *(int64_t*)(sp);                                       // 0x007125a4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007125a8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007125ac: ld $ra, 0x10($sp)
    return;                                                     // 0x007125b0: jr $ra
    sp = sp + 0x20;                                             // 0x007125b4: addiu $sp, $sp, 0x20
}