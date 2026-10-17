void func_005c37b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c37b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c37b4: sd $ra, 0($sp)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c37b8: lw $v1, -0x5c20($gp)
    v1 = *(uint8_t*)((v1) + 0x4e);                              // 0x005c37bc: lbu $v1, 0x4e($v1)
    at = ((unsigned)v1 < (unsigned)0x39) ? 1 : 0;               // 0x005c37c0: sltiu $at, $v1, 0x39
    if (at == 0) goto label_0x5c38b4;                           // 0x005c37c4: beqz $at, 0x5c38b4
    a0 = 0x60 << 16;                                            // 0x005c37c8: lui $a0, 0x60
    v1 = v1 << 2;                                               // 0x005c37cc: sll $v1, $v1, 2
    a0 = 0x005fc690;  // a0 + -0x3970                           // 0x005c37d0: addiu $a0, $a0, -0x3970
    v1 = v1 + a0;                                               // 0x005c37d4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c37d8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005c37dc: jr $v1
    /* nop */                                                   // 0x005c37e0: nop 
label_0x5c37e4:
    a0 = 0x1b;                                                  // 0x005c37e4: addiu $a0, $zero, 0x1b
    a1 = 0;                                                     // 0x005c37e8: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c37ec: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c37f0: move $a2, $zero
    goto label_0x5c38b8;                                        // 0x005c37f4: b 0x5c38b8
    ra = *(int64_t*)(sp);                                       // 0x005c37f8: ld $ra, 0($sp)
label_0x5c37fc:
    a0 = 0x1b;                                                  // 0x005c37fc: addiu $a0, $zero, 0x1b
    a1 = 0;                                                     // 0x005c3800: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c3804: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c3808: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c380c: lw $v0, -0x5c20($gp)
    a0 = 0x1a;                                                  // 0x005c3810: addiu $a0, $zero, 0x1a
    a1 = 0;                                                     // 0x005c3814: move $a1, $zero
    v0 = *(int8_t*)((v0) + 0x1f);                               // 0x005c3818: lb $v0, 0x1f($v0)
    v1 = -v0;                                                   // 0x005c381c: negu $v1, $v0
    v0 = v1 << 4;                                               // 0x005c3820: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x005c3824: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005c3828: sll $v0, $v0, 1
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c382c: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c3830: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c3834: dsra32 $a2, $a2, 0x10
    goto label_0x5c38b4;                                        // 0x005c3838: b 0x5c38b4
    /* nop */                                                   // 0x005c383c: nop 
label_0x5c3840:
    a0 = 0x1b;                                                  // 0x005c3840: addiu $a0, $zero, 0x1b
    a1 = 0;                                                     // 0x005c3844: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c3848: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c384c: move $a2, $zero
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c3850: lw $a1, -0x5c20($gp)
    v1 = 3;                                                     // 0x005c3854: addiu $v1, $zero, 3
    a0 = *(int8_t*)((a1) + 0x23);                               // 0x005c3858: lb $a0, 0x23($a1)
    if (a0 == v1) goto label_0x5c38b4;                          // 0x005c385c: beq $a0, $v1, 0x5c38b4
    /* nop */                                                   // 0x005c3860: nop 
    v0 = *(int8_t*)((a1) + 0x1f);                               // 0x005c3864: lb $v0, 0x1f($a1)
    a0 = 0x1a;                                                  // 0x005c3868: addiu $a0, $zero, 0x1a
    v1 = -v0;                                                   // 0x005c386c: negu $v1, $v0
    a1 = 0;                                                     // 0x005c3870: move $a1, $zero
    v0 = v1 << 4;                                               // 0x005c3874: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x005c3878: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005c387c: sll $v0, $v0, 1
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c3880: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c3884: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c3888: dsra32 $a2, $a2, 0x10
    goto label_0x5c38b4;                                        // 0x005c388c: b 0x5c38b4
    /* nop */                                                   // 0x005c3890: nop 
label_0x5c3894:
    a0 = 0x1b;                                                  // 0x005c3894: addiu $a0, $zero, 0x1b
    a1 = 0;                                                     // 0x005c3898: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c389c: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c38a0: move $a2, $zero
    a0 = 0x1e;                                                  // 0x005c38a4: addiu $a0, $zero, 0x1e
    a1 = 0;                                                     // 0x005c38a8: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c38ac: jal 0x5c4b70
    a2 = 0x24;                                                  // 0x005c38b0: addiu $a2, $zero, 0x24
label_0x5c38b4:
    ra = *(int64_t*)(sp);                                       // 0x005c38b4: ld $ra, 0($sp)
label_0x5c38b8:
    return;                                                     // 0x005c38b8: jr $ra
    sp = sp + 0x10;                                             // 0x005c38bc: addiu $sp, $sp, 0x10
}