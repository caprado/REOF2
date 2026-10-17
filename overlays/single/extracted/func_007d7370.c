void func_007d7370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007d7370: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007d7374: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x007d7378: sq $s0, 0x20($sp)
    a1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007d737c: lhu $a1, 0x1e2($a0)
    if (a1 != a2) goto label_0x7d73c0;                          // 0x007d7380: bne $a1, $a2, 0x7d73c0
    s0 = a0;                                                    // 0x007d7384: move $s0, $a0
    v1 = sp + 0x4c;                                             // 0x007d7388: addiu $v1, $sp, 0x4c
    v0 = s0 + 0x10d2;                                           // 0x007d738c: addiu $v0, $s0, 0x10d2
    *(uint64_t*)(sp) = v1;                                      // 0x007d7390: sd $v1, 0($sp)
    t0 = s0 + 0x102a;                                           // 0x007d7394: addiu $t0, $s0, 0x102a
    *(uint64_t*)((sp) + 8) = v0;                                // 0x007d7398: sd $v0, 8($sp)
    t1 = s0 + 0x102b;                                           // 0x007d739c: addiu $t1, $s0, 0x102b
    *(uint64_t*)((sp) + 0x10) = 0;                              // 0x007d73a0: sd $zero, 0x10($sp)
    t2 = s0 + 0x1038;                                           // 0x007d73a4: addiu $t2, $s0, 0x1038
    a2 = *(int8_t*)((s0) + 0x1028);                             // 0x007d73a8: lb $a2, 0x1028($s0)
    a3 = *(int8_t*)((s0) + 0x1029);                             // 0x007d73ac: lb $a3, 0x1029($s0)
    func_007d7d50();  // 7d7d50                                 // 0x007d73b0: jal 0x7d7d50
    t3 = s0 + 0x1044;                                           // 0x007d73b4: addiu $t3, $s0, 0x1044
    goto label_0x7d73f0;                                        // 0x007d73b8: b 0x7d73f0
    v1 = *(int8_t*)((s0) + 0x1028);                             // 0x007d73bc: lb $v1, 0x1028($s0)
label_0x7d73c0:
    v1 = s0 + 0x1044;                                           // 0x007d73c0: addiu $v1, $s0, 0x1044
    v0 = s0 + 0x10d2;                                           // 0x007d73c4: addiu $v0, $s0, 0x10d2
    *(uint64_t*)(sp) = v1;                                      // 0x007d73c8: sd $v1, 0($sp)
    t1 = s0 + 0x102a;                                           // 0x007d73cc: addiu $t1, $s0, 0x102a
    *(uint64_t*)((sp) + 8) = v0;                                // 0x007d73d0: sd $v0, 8($sp)
    t2 = s0 + 0x102b;                                           // 0x007d73d4: addiu $t2, $s0, 0x102b
    a2 = *(uint16_t*)((s0) + 0x1074);                           // 0x007d73d8: lhu $a2, 0x1074($s0)
    a3 = *(int8_t*)((s0) + 0x1028);                             // 0x007d73dc: lb $a3, 0x1028($s0)
    t0 = *(int8_t*)((s0) + 0x1029);                             // 0x007d73e0: lb $t0, 0x1029($s0)
    func_007d7410();  // 7d7410                                 // 0x007d73e4: jal 0x7d7410
    t3 = s0 + 0x1038;                                           // 0x007d73e8: addiu $t3, $s0, 0x1038
    v1 = *(int8_t*)((s0) + 0x1028);                             // 0x007d73ec: lb $v1, 0x1028($s0)
label_0x7d73f0:
    v0 = (int64_t)v0 << 0x38;                                   // 0x007d73f0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007d73f4: dsra32 $v0, $v0, 0x18
    *(uint8_t*)((s0) + 0x1081) = v1;                            // 0x007d73f8: sb $v1, 0x1081($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007d73fc: ld $ra, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x007d7400: lq $s0, 0x20($sp)
    return;                                                     // 0x007d7404: jr $ra
    sp = sp + 0x50;                                             // 0x007d7408: addiu $sp, $sp, 0x50
}