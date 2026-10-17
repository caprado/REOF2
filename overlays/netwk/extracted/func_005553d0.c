void func_005553d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005553d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005553d4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005553d8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005553dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005553e0: sq $s0, 0($sp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005553e4: lw $v0, -0x5ddc($gp)
    a0 = *(uint8_t*)((v0) + 0x22);                              // 0x005553e8: lbu $a0, 0x22($v0)
    func_00555370();  // 555370                                 // 0x005553ec: jal 0x555370
    s2 = 5;                                                     // 0x005553f0: addiu $s2, $zero, 5
    v1 = (int64_t)v0 << 0x38;                                   // 0x005553f4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005553f8: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x555460;                            // 0x005553fc: bltz $v1, 0x555460
    a0 = s2;                                                    // 0x00555400: move $a0, $s2
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555404: lw $v0, -0x5ddc($gp)
    s1 = *(uint8_t*)((v0) + 0x28);                              // 0x00555408: lbu $s1, 0x28($v0)
    s0 = *(uint8_t*)((v0) + 0x29);                              // 0x0055540c: lbu $s0, 0x29($v0)
    func_00555350();  // 555350                                 // 0x00555410: jal 0x555350
    *(uint8_t*)((v0) + 0x22) = v1;                              // 0x00555414: sb $v1, 0x22($v0)
    func_00555480();  // 555480                                 // 0x00555418: jal 0x555480
    /* nop */                                                   // 0x0055541c: nop 
    func_00554ee0();  // 554ee0                                 // 0x00555420: jal 0x554ee0
    /* nop */                                                   // 0x00555424: nop 
    func_005a25d0();  // 5a25d0                                 // 0x00555428: jal 0x5a25d0
    /* nop */                                                   // 0x0055542c: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555430: lw $v1, -0x5ddc($gp)
    s2 = 1;                                                     // 0x00555434: addiu $s2, $zero, 1
    v0 = *(int32_t*)(v1);                                       // 0x00555438: lw $v0, 0($v1)
    v0 = *(uint8_t*)((v0) + 0x10);                              // 0x0055543c: lbu $v0, 0x10($v0)
    v0 = v0 & 0x7f;                                             // 0x00555440: andi $v0, $v0, 0x7f
    *(uint8_t*)((v1) + 0x2d) = v0;                              // 0x00555444: sb $v0, 0x2d($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555448: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x28) = s1;                              // 0x0055544c: sb $s1, 0x28($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555450: lw $v0, -0x5ddc($gp)
    func_00552a10();  // 552a10                                 // 0x00555454: jal 0x552a10
    *(uint8_t*)((v0) + 0x29) = s0;                              // 0x00555458: sb $s0, 0x29($v0)
    a0 = s2;                                                    // 0x0055545c: move $a0, $s2
label_0x555460:
    func_001b8010();  // 1b8010                                 // 0x00555460: jal 0x1b8010
    /* nop */                                                   // 0x00555464: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00555468: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055546c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00555470: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00555474: lq $s0, 0($sp)
    return;                                                     // 0x00555478: jr $ra
    sp = sp + 0x40;                                             // 0x0055547c: addiu $sp, $sp, 0x40
}