void func_00586280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00586280: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x00586284: lui $at, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00586288: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058628c: sq $s0, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586290: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x00586294: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00586298: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x5862b4;                           // 0x0058629c: beqz $v0, 0x5862b4
    s0 = a0;                                                    // 0x005862a0: move $s0, $a0
    func_0058aa80();  // 58aa80                                 // 0x005862a4: jal 0x58aa80
    /* nop */                                                   // 0x005862a8: nop 
    goto label_0x586330;                                        // 0x005862ac: b 0x586330
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005862b0: ld $ra, 0x10($sp)
label_0x5862b4:
    v0 = *(uint16_t*)((v1) + 0x188);                            // 0x005862b4: lhu $v0, 0x188($v1)
    a1 = sp + 0x2c;                                             // 0x005862b8: addiu $a1, $sp, 0x2c
    v0 = v0 << 2;                                               // 0x005862bc: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x005862c0: addu $v0, $v1, $v0
    v0 = v0 + 0x1540;                                           // 0x005862c4: addiu $v0, $v0, 0x1540
    func_00585e20();  // 585e20                                 // 0x005862c8: jal 0x585e20
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x005862cc: sw $v0, 0x2c($sp)
    func_00586050();  // 586050                                 // 0x005862d0: jal 0x586050
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x005862d4: lw $a0, 0x2c($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005862d8: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005862dc: lui $at, 1
    at = v1 + at;                                               // 0x005862e0: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x2740);                          // 0x005862e4: lhu $v0, -0x2740($at)
    at = 1 << 16;                                               // 0x005862e8: lui $at, 1
    at = v1 + at;                                               // 0x005862ec: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2744) = v0;                          // 0x005862f0: sh $v0, -0x2744($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005862f4: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005862f8: lui $at, 1
    at = v1 + at;                                               // 0x005862fc: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x273e);                          // 0x00586300: lhu $v0, -0x273e($at)
    at = 1 << 16;                                               // 0x00586304: lui $at, 1
    at = v1 + at;                                               // 0x00586308: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2742) = v0;                          // 0x0058630c: sh $v0, -0x2742($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586310: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x00586314: ori $at, $zero, 0xd8bc
    func_005837c0();  // 5837c0                                 // 0x00586318: jal 0x5837c0
    a0 = v0 + at;                                               // 0x0058631c: addu $a0, $v0, $at
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586320: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x00586324: sw $zero, 4($v1)
    *(uint8_t*)(s0) = 0;                                        // 0x00586328: sb $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058632c: ld $ra, 0x10($sp)
label_0x586330:
    s0 = *(vec128_t*)(sp);                                      // 0x00586330: lq $s0, 0($sp)
    return;                                                     // 0x00586334: jr $ra
    sp = sp + 0x30;                                             // 0x00586338: addiu $sp, $sp, 0x30
}