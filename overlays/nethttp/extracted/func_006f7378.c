void func_006f7378() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f7378: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f737c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7380: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006f7384: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f7388: sd $ra, 0x30($sp)
    s1 = a1;                                                    // 0x006f738c: move $s1, $a1
    if (s1 == 0) goto label_0x6f73e8;                           // 0x006f7390: beqz $s1, 0x6f73e8
    *(uint64_t*)(sp) = s0;                                      // 0x006f7394: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x006f7398: lw $v0, 0x44($s1)
    if (v0 == 0) goto label_0x6f73e8;                           // 0x006f739c: beqz $v0, 0x6f73e8
    s0 = 0x71 << 16;                                            // 0x006f73a0: lui $s0, 0x71
    a0 = 9;                                                     // 0x006f73a4: addiu $a0, $zero, 9
    s0 = 0x0070e558;  // s0 + -0x1aa8                           // 0x006f73a8: addiu $s0, $s0, -0x1aa8
    a1 = 0xc;                                                   // 0x006f73ac: addiu $a1, $zero, 0xc
    a2 = s0;                                                    // 0x006f73b0: move $a2, $s0
    func_006dec68();  // 6dec68                                 // 0x006f73b4: jal 0x6dec68
    a3 = 0x14b;                                                 // 0x006f73b8: addiu $a3, $zero, 0x14b
    a1 = s1;                                                    // 0x006f73bc: move $a1, $s1
    func_006f7408();  // 6f7408                                 // 0x006f73c0: jal 0x6f7408
    a0 = s2;                                                    // 0x006f73c4: move $a0, $s2
    s1 = v0;                                                    // 0x006f73c8: move $s1, $v0
    a2 = s0;                                                    // 0x006f73cc: move $a2, $s0
    a0 = 0xa;                                                   // 0x006f73d0: addiu $a0, $zero, 0xa
    a1 = 0xc;                                                   // 0x006f73d4: addiu $a1, $zero, 0xc
    func_006dec68();  // 6dec68                                 // 0x006f73d8: jal 0x6dec68
    a3 = 0x14d;                                                 // 0x006f73dc: addiu $a3, $zero, 0x14d
    goto label_0x6f73f0;                                        // 0x006f73e0: b 0x6f73f0
    v0 = s1;                                                    // 0x006f73e4: move $v0, $s1
label_0x6f73e8:
    s1 = 0;                                                     // 0x006f73e8: move $s1, $zero
    v0 = s1;                                                    // 0x006f73ec: move $v0, $s1
label_0x6f73f0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f73f0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f73f4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f73f8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f73fc: ld $s0, 0($sp)
    return;                                                     // 0x006f7400: jr $ra
    sp = sp + 0x40;                                             // 0x006f7404: addiu $sp, $sp, 0x40
}