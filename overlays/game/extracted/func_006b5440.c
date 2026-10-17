void func_006b5440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b5440: addiu $sp, $sp, -0x20
    at = 0x77 << 16;                                            // 0x006b5444: lui $at, 0x77
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b5448: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x006b544c: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006b5450: sq $s0, 0($sp)
    s0 = g_0076a710;  // Global at 0x0076a710                   // 0x006b5454: lw $s0, -0x58f0($at)
    at = 0x31 << 16;                                            // 0x006b5458: lui $at, 0x31
    v1 = g_003137f5;  // Global at 0x003137f5                   // 0x006b545c: lbu $v1, 0x37f5($at)
    if (v1 == v0) goto label_0x6b5470;                          // 0x006b5460: beq $v1, $v0, 0x6b5470
    a0 = 0x76 << 16;                                            // 0x006b5464: lui $a0, 0x76
    goto label_0x6b54c0;                                        // 0x006b5468: b 0x6b54c0
    v0 = s0;                                                    // 0x006b546c: move $v0, $s0
label_0x6b5470:
    a1 = 0;                                                     // 0x006b5470: move $a1, $zero
    a0 = 0x00767110;  // a0 + 0x7110                            // 0x006b5474: addiu $a0, $a0, 0x7110
    func_00107c70();  // 107c70                                 // 0x006b5478: jal 0x107c70
    a2 = 0xd4;                                                  // 0x006b547c: addiu $a2, $zero, 0xd4
    at = 0x31 << 16;                                            // 0x006b5480: lui $at, 0x31
    a1 = s0;                                                    // 0x006b5484: move $a1, $s0
    a3 = g_00313806;  // Global at 0x00313806                   // 0x006b5488: lhu $a3, 0x3806($at)
    a0 = 0;                                                     // 0x006b548c: move $a0, $zero
    func_006b54d0();  // 6b54d0                                 // 0x006b5490: jal 0x6b54d0
    a2 = 0x28;                                                  // 0x006b5494: addiu $a2, $zero, 0x28
    at = 0x31 << 16;                                            // 0x006b5498: lui $at, 0x31
    a0 = 0;                                                     // 0x006b549c: move $a0, $zero
    v1 = g_00313806;  // Global at 0x00313806                   // 0x006b54a0: lhu $v1, 0x3806($at)
    a1 = v0;                                                    // 0x006b54a4: move $a1, $v0
    a2 = 1;                                                     // 0x006b54a8: addiu $a2, $zero, 1
    func_006b5740();  // 6b5740                                 // 0x006b54ac: jal 0x6b5740
    a3 = v1 + 0x600;                                            // 0x006b54b0: addiu $a3, $v1, 0x600
    v1 = 1;                                                     // 0x006b54b4: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x006b54b8: lui $at, 0x49
    g_0049134c = v1;  // Global at 0x0049134c                   // 0x006b54bc: sb $v1, 0x134c($at)
label_0x6b54c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b54c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b54c4: lq $s0, 0($sp)
    return;                                                     // 0x006b54c8: jr $ra
    sp = sp + 0x20;                                             // 0x006b54cc: addiu $sp, $sp, 0x20
}