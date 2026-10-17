void func_00585370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00585370: addiu $sp, $sp, -0x20
    v1 = 0x5e << 16;                                            // 0x00585374: lui $v1, 0x5e
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00585378: sd $ra, 0x10($sp)
    v1 = 0x005e31d0;  // v1 + 0x31d0                            // 0x0058537c: addiu $v1, $v1, 0x31d0
    *(vec128_t*)(sp) = s0;                                      // 0x00585380: sq $s0, 0($sp)
    goto label_0x585390;                                        // 0x00585384: b 0x585390
    s0 = a0;                                                    // 0x00585388: move $s0, $a0
label_0x58538c:
    s0 = s0 + 1;                                                // 0x0058538c: addiu $s0, $s0, 1
label_0x585390:
    a0 = *(uint8_t*)(s0);                                       // 0x00585390: lbu $a0, 0($s0)
    v0 = ((unsigned)0 < (unsigned)a0) ? 1 : 0;                  // 0x00585394: sltu $v0, $zero, $a0
    v0 = v0 ^ 1;                                                // 0x00585398: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x5853b8;                           // 0x0058539c: bnez $v0, 0x5853b8
    v0 = a0 & 0xff;                                             // 0x005853a0: andi $v0, $a0, 0xff
    v0 = v1 + v0;                                               // 0x005853a4: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x005853a8: lbu $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x005853ac: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x58538c;                           // 0x005853b0: bnez $v0, 0x58538c
    /* nop */                                                   // 0x005853b4: nop 
label_0x5853b8:
    func_0010ae00();  // 10ae00                                 // 0x005853b8: jal 0x10ae00
    a0 = s0;                                                    // 0x005853bc: move $a0, $s0
    v0 = v0 & 0xffff;                                           // 0x005853c0: andi $v0, $v0, 0xffff
    if (v0 == 0) goto label_0x585408;                           // 0x005853c4: beqz $v0, 0x585408
    a0 = s0;                                                    // 0x005853c8: move $a0, $s0
    v1 = v0 & 0xffff;                                           // 0x005853cc: andi $v1, $v0, 0xffff
    a0 = v1 + -1;                                               // 0x005853d0: addiu $a0, $v1, -1
    v0 = 9;                                                     // 0x005853d4: addiu $v0, $zero, 9
    v1 = 0x20;                                                  // 0x005853d8: addiu $v1, $zero, 0x20
    goto label_0x5853ec;                                        // 0x005853dc: b 0x5853ec
    a1 = s0 + a0;                                               // 0x005853e0: addu $a1, $s0, $a0
label_0x5853e4:
    *(uint8_t*)(a1) = 0;                                        // 0x005853e4: sb $zero, 0($a1)
    a1 = a1 + -1;                                               // 0x005853e8: addiu $a1, $a1, -1
label_0x5853ec:
    a0 = *(uint8_t*)(a1);                                       // 0x005853ec: lbu $a0, 0($a1)
    if (a0 == v1) goto label_0x5853e4;                          // 0x005853f0: beq $a0, $v1, 0x5853e4
    /* nop */                                                   // 0x005853f4: nop 
    /* nop */                                                   // 0x005853f8: nop 
    if (a0 == v0) goto label_0x5853e4;                          // 0x005853fc: beq $a0, $v0, 0x5853e4
    /* nop */                                                   // 0x00585400: nop 
    a0 = s0;                                                    // 0x00585404: move $a0, $s0
label_0x585408:
    func_0010ae00();  // 10ae00                                 // 0x00585408: jal 0x10ae00
    /* nop */                                                   // 0x0058540c: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585410: lw $v1, -0x5d74($gp)
    a0 = v0 & 0xffff;                                           // 0x00585414: andi $a0, $v0, 0xffff
    a1 = v1 + 0x18;                                             // 0x00585418: addiu $a1, $v1, 0x18
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x0058541c: lhu $v1, 0x18($v1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00585420: slt $at, $v1, $a0
    if (at == 0) goto label_0x585430;                           // 0x00585424: beqz $at, 0x585430
    /* nop */                                                   // 0x00585428: nop 
    *(uint16_t*)(a1) = a0;                                      // 0x0058542c: sh $a0, 0($a1)
label_0x585430:
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585430: lw $a2, -0x5d74($gp)
    v1 = *(int8_t*)((a2) + 0x186);                              // 0x00585434: lb $v1, 0x186($a2)
    if (v1 != 0) goto label_0x585464;                           // 0x00585438: bnez $v1, 0x585464
    at = 1 << 16;                                               // 0x0058543c: lui $at, 1
    at = a2 + at;                                               // 0x00585440: addu $at, $a2, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00585444: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x585464;                           // 0x00585448: bnez $v1, 0x585464
    a1 = a2 + 0x7f1;                                            // 0x0058544c: addiu $a1, $a2, 0x7f1
    a2 = *(uint8_t*)((a2) + 0x8f1);                             // 0x00585450: lbu $a2, 0x8f1($a2)
    func_00570e50();  // 570e50                                 // 0x00585454: jal 0x570e50
    a0 = s0;                                                    // 0x00585458: move $a0, $s0
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058545c: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0x8f1) = 0;                              // 0x00585460: sb $zero, 0x8f1($v1)
label_0x585464:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00585464: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00585468: lq $s0, 0($sp)
    return;                                                     // 0x0058546c: jr $ra
    sp = sp + 0x20;                                             // 0x00585470: addiu $sp, $sp, 0x20
}