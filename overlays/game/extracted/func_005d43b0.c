void func_005d43b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d43b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d43b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d43b8: sq $s0, 0($sp)
    v1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x005d43bc: lh $v1, -0x6348($gp)
    if (v1 != 0) goto label_0x5d44e4;                           // 0x005d43c0: bnez $v1, 0x5d44e4
    at = 0x49 << 16;                                            // 0x005d43c4: lui $at, 0x49
    s0 = 0x49 << 16;                                            // 0x005d43c8: lui $s0, 0x49
    a0 = g_0049134a;  // Global at 0x0049134a                   // 0x005d43cc: lb $a0, 0x134a($at)
    v1 = 2;                                                     // 0x005d43d0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5d4450;                          // 0x005d43d4: beq $a0, $v1, 0x5d4450
    s0 = 0x004912a0;  // s0 + 0x12a0                            // 0x005d43d8: addiu $s0, $s0, 0x12a0
    v1 = 1;                                                     // 0x005d43dc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5d4410;                          // 0x005d43e0: beq $a0, $v1, 0x5d4410
    /* nop */                                                   // 0x005d43e4: nop 
    if (a0 == 0) goto label_0x5d43f8;                           // 0x005d43e8: beqz $a0, 0x5d43f8
    /* nop */                                                   // 0x005d43ec: nop 
    goto label_0x5d44e8;                                        // 0x005d43f0: b 0x5d44e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d43f4: ld $ra, 0x10($sp)
label_0x5d43f8:
    v1 = g_00491347;  // Global at 0x00491347                   // 0x005d43f8: lb $v1, 0xa7($s0)
    if (v1 == 0) goto label_0x5d44e4;                           // 0x005d43fc: beqz $v1, 0x5d44e4
    /* nop */                                                   // 0x005d4400: nop 
    v0 = g_0049134a;  // Global at 0x0049134a                   // 0x005d4404: lb $v0, 0xaa($s0)
    v0 = v0 + 1;                                                // 0x005d4408: addiu $v0, $v0, 1
    g_0049134a = v0;  // Global at 0x0049134a                   // 0x005d440c: sb $v0, 0xaa($s0)
label_0x5d4410:
    func_001bb9e0();  // 1bb9e0                                 // 0x005d4410: jal 0x1bb9e0
    a0 = 5;                                                     // 0x005d4414: addiu $a0, $zero, 5
    a0 = 0;                                                     // 0x005d4418: move $a0, $zero
    a1 = 0;                                                     // 0x005d441c: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005d4420: jal 0x1addd0
    a2 = 0xa;                                                   // 0x005d4424: addiu $a2, $zero, 0xa
    a0 = 0;                                                     // 0x005d4428: move $a0, $zero
    a1 = 0;                                                     // 0x005d442c: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005d4430: jal 0x1addd0
    a2 = 0xa;                                                   // 0x005d4434: addiu $a2, $zero, 0xa
    a0 = g_0049134a;  // Global at 0x0049134a                   // 0x005d4438: lb $a0, 0xaa($s0)
    v1 = 0x50;                                                  // 0x005d443c: addiu $v1, $zero, 0x50
    a0 = a0 + 1;                                                // 0x005d4440: addiu $a0, $a0, 1
    g_0049134a = a0;  // Global at 0x0049134a                   // 0x005d4444: sb $a0, 0xaa($s0)
    goto label_0x5d44e4;                                        // 0x005d4448: b 0x5d44e4
    g_0049134b = v1;  // Global at 0x0049134b                   // 0x005d444c: sb $v1, 0xab($s0)
label_0x5d4450:
    v1 = g_0049134b;  // Global at 0x0049134b                   // 0x005d4450: lb $v1, 0xab($s0)
    v1 = v1 + -1;                                               // 0x005d4454: addiu $v1, $v1, -1
    g_0049134b = v1;  // Global at 0x0049134b                   // 0x005d4458: sb $v1, 0xab($s0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x005d445c: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d4460: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x5d44e4;                            // 0x005d4464: bgtz $v1, 0x5d44e4
    /* nop */                                                   // 0x005d4468: nop 
    v0 = 1;                                                     // 0x005d446c: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x005d4470: lui $at, 0x49
    func_001afb50();  // 1afb50                                 // 0x005d4474: jal 0x1afb50
    g_00491346 = v0;  // Global at 0x00491346                   // 0x005d4478: sb $v0, 0x1346($at)
    a1 = 1;                                                     // 0x005d447c: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5d44c4;                          // 0x005d4480: bne $v0, $a1, 0x5d44c4
    at = 0x49 << 16;                                            // 0x005d4484: lui $at, 0x49
    at = 0x49 << 16;                                            // 0x005d4488: lui $at, 0x49
    a3 = 4;                                                     // 0x005d448c: addiu $a3, $zero, 4
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005d4490: lbu $v0, 0x12bd($at)
    a0 = 6;                                                     // 0x005d4494: addiu $a0, $zero, 6
    *(uint8_t*)((sp) + 0x28) = a3;                              // 0x005d4498: sb $a3, 0x28($sp)
    a1 = sp + 0x28;                                             // 0x005d449c: addiu $a1, $sp, 0x28
    *(uint8_t*)((sp) + 0x29) = a0;                              // 0x005d44a0: sb $a0, 0x29($sp)
    a2 = 0;                                                     // 0x005d44a4: move $a2, $zero
    *(uint8_t*)((sp) + 0x2a) = 0;                               // 0x005d44a8: sb $zero, 0x2a($sp)
    *(uint8_t*)((sp) + 0x2b) = 0;                               // 0x005d44ac: sb $zero, 0x2b($sp)
    *(uint8_t*)((sp) + 0x2d) = 0;                               // 0x005d44b0: sb $zero, 0x2d($sp)
    func_001af640();  // 1af640                                 // 0x005d44b4: jal 0x1af640
    *(uint8_t*)((sp) + 0x2c) = v0;                              // 0x005d44b8: sb $v0, 0x2c($sp)
    goto label_0x5d44e4;                                        // 0x005d44bc: b 0x5d44e4
    /* nop */                                                   // 0x005d44c0: nop 
label_0x5d44c4:
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005d44c4: lbu $a0, 0x12bd($at)
    at = 0x49 << 16;                                            // 0x005d44c8: lui $at, 0x49
    a0 = a1 << a0;                                              // 0x005d44cc: sllv $a0, $a1, $a0
    v1 = g_00491356;  // Global at 0x00491356                   // 0x005d44d0: lbu $v1, 0x1356($at)
    a0 = a0 & 0xff;                                             // 0x005d44d4: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x005d44d8: or $v1, $v1, $a0
    at = 0x49 << 16;                                            // 0x005d44dc: lui $at, 0x49
    g_00491356 = v1;  // Global at 0x00491356                   // 0x005d44e0: sb $v1, 0x1356($at)
label_0x5d44e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d44e4: ld $ra, 0x10($sp)
label_0x5d44e8:
    s0 = *(vec128_t*)(sp);                                      // 0x005d44e8: lq $s0, 0($sp)
    return;                                                     // 0x005d44ec: jr $ra
    sp = sp + 0x30;                                             // 0x005d44f0: addiu $sp, $sp, 0x30
}