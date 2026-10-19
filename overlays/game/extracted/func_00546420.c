/** @category game/entity @status complete @author caprado */
void func_00546420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00546420: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00546424: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00546428: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054642c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00546430: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00546434: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00546438: sq $s1, 0x10($sp)
    s2 = -1;                                                    // 0x0054643c: addiu $s2, $zero, -1
    *(vec128_t*)(sp) = s0;                                      // 0x00546440: sq $s0, 0($sp)
    if (s4 != 0) goto label_0x546458;                           // 0x00546444: bnez $s4, 0x546458
    s1 = 0;                                                     // 0x00546448: move $s1, $zero
    at = 0x39 << 16;                                            // 0x0054644c: lui $at, 0x39
    goto label_0x546504;                                        // 0x00546450: b 0x546504
    v0 = g_00396600;  // Global at 0x00396600                   // 0x00546454: lhu $v0, 0x6600($at)
label_0x546458:
    s0 = 0x39 << 16;                                            // 0x00546458: lui $s0, 0x39
    s3 = 0;                                                     // 0x0054645c: move $s3, $zero
    s0 = 0x00395890;  // s0 + 0x5890                            // 0x00546460: addiu $s0, $s0, 0x5890
label_0x546464:
    v0 = *(uint8_t*)(s0);                                       // 0x00546464: lbu $v0, 0($s0)
    if (v0 == 0) goto label_0x5464b4;                           // 0x00546468: beqz $v0, 0x5464b4
    v0 = s3 + 1;                                                // 0x0054646c: addiu $v0, $s3, 1
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x00546470: lbu $v0, 1($s0)
    v0 = v0 & 1;                                                // 0x00546474: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5464b0;                           // 0x00546478: beqz $v0, 0x5464b0
    a0 = s4;                                                    // 0x0054647c: move $a0, $s4
    func_00545db0();  // 545db0                                 // 0x00546480: jal 0x545db0
    a1 = s0;                                                    // 0x00546484: move $a1, $s0
    v1 = 1;                                                     // 0x00546488: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5464b0;                          // 0x0054648c: bne $v0, $v1, 0x5464b0
    /* nop */                                                   // 0x00546490: nop 
    v0 = *(uint8_t*)(s0);                                       // 0x00546494: lbu $v0, 0($s0)
    at = (s1 < v0) ? 1 : 0;                                     // 0x00546498: slt $at, $s1, $v0
    if (at == 0) goto label_0x5464b0;                           // 0x0054649c: beqz $at, 0x5464b0
    /* nop */                                                   // 0x005464a0: nop 
    s2 = (int64_t)s3 << 0x38;                                   // 0x005464a4: dsll32 $s2, $s3, 0x18
    s1 = v0;                                                    // 0x005464a8: move $s1, $v0
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005464ac: dsra32 $s2, $s2, 0x18
label_0x5464b0:
    v0 = s3 + 1;                                                // 0x005464b0: addiu $v0, $s3, 1
label_0x5464b4:
    s3 = (int64_t)v0 << 0x38;                                   // 0x005464b4: dsll32 $s3, $v0, 0x18
    s3 = (int64_t)s3 >> 0x38;                                   // 0x005464b8: dsra32 $s3, $s3, 0x18
    v0 = (s3 < 0x20) ? 1 : 0;                                   // 0x005464bc: slti $v0, $s3, 0x20
    if (v0 != 0) goto label_0x546464;                           // 0x005464c0: bnez $v0, 0x546464
    s0 = s0 + 0x68;                                             // 0x005464c4: addiu $s0, $s0, 0x68
    a0 = (int64_t)s2 << 0x38;                                   // 0x005464c8: dsll32 $a0, $s2, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005464cc: dsra32 $a0, $a0, 0x18
    if (a0 >= 0) goto label_0x5464e4;                           // 0x005464d0: bgez $a0, 0x5464e4
    v1 = a0 << 1;                                               // 0x005464d4: sll $v1, $a0, 1
    at = 0x39 << 16;                                            // 0x005464d8: lui $at, 0x39
    goto label_0x546504;                                        // 0x005464dc: b 0x546504
    v0 = g_00396600;  // Global at 0x00396600                   // 0x005464e0: lhu $v0, 0x6600($at)
label_0x5464e4:
    v0 = 0x39 << 16;                                            // 0x005464e4: lui $v0, 0x39
    v1 = v1 + a0;                                               // 0x005464e8: addu $v1, $v1, $a0
    v0 = 0x00395892;  // v0 + 0x5892                            // 0x005464ec: addiu $v0, $v0, 0x5892
    v1 = v1 << 2;                                               // 0x005464f0: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x005464f4: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x005464f8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005464fc: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00546500: lhu $v0, 0($v0)
label_0x546504:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00546504: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00546508: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054650c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00546510: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00546514: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00546518: lq $s0, 0($sp)
    return;                                                     // 0x0054651c: jr $ra
    sp = sp + 0x60;                                             // 0x00546520: addiu $sp, $sp, 0x60
}