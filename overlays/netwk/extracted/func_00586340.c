void func_00586340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00586340: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x00586344: lui $at, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00586348: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058634c: sq $s0, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586350: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x00586354: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00586358: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x586374;                           // 0x0058635c: beqz $v0, 0x586374
    s0 = a0;                                                    // 0x00586360: move $s0, $a0
    func_0058ab60();  // 58ab60                                 // 0x00586364: jal 0x58ab60
    /* nop */                                                   // 0x00586368: nop 
    goto label_0x5863c0;                                        // 0x0058636c: b 0x5863c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00586370: ld $ra, 0x10($sp)
label_0x586374:
    v0 = *(uint16_t*)((v1) + 0x188);                            // 0x00586374: lhu $v0, 0x188($v1)
    a1 = sp + 0x2c;                                             // 0x00586378: addiu $a1, $sp, 0x2c
    v0 = v0 << 2;                                               // 0x0058637c: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x00586380: addu $v0, $v1, $v0
    v0 = v0 + 0x1540;                                           // 0x00586384: addiu $v0, $v0, 0x1540
    func_00585e20();  // 585e20                                 // 0x00586388: jal 0x585e20
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x0058638c: sw $v0, 0x2c($sp)
    func_00586050();  // 586050                                 // 0x00586390: jal 0x586050
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x00586394: lw $a0, 0x2c($sp)
    func_005860e0();  // 5860e0                                 // 0x00586398: jal 0x5860e0
    a0 = sp + 0x2c;                                             // 0x0058639c: addiu $a0, $sp, 0x2c
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005863a0: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x005863a4: ori $at, $zero, 0xd8bc
    func_005837c0();  // 5837c0                                 // 0x005863a8: jal 0x5837c0
    a0 = v0 + at;                                               // 0x005863ac: addu $a0, $v0, $at
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005863b0: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x005863b4: sw $zero, 4($v1)
    *(uint8_t*)(s0) = 0;                                        // 0x005863b8: sb $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005863bc: ld $ra, 0x10($sp)
label_0x5863c0:
    s0 = *(vec128_t*)(sp);                                      // 0x005863c0: lq $s0, 0($sp)
    return;                                                     // 0x005863c4: jr $ra
    sp = sp + 0x30;                                             // 0x005863c8: addiu $sp, $sp, 0x30
}