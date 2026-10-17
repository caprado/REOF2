void func_00554370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00554370: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00554374: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00554378: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055437c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00554380: sq $s0, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554384: lw $v1, -0x5ddc($gp)
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x00554388: lhu $v0, 0x30($v1)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0055438c: slti $at, $v0, 2
    if (at == 0) goto label_0x5543a0;                           // 0x00554390: beqz $at, 0x5543a0
    s1 = a0;                                                    // 0x00554394: move $s1, $a0
    goto label_0x554428;                                        // 0x00554398: b 0x554428
    v0 = 0;                                                     // 0x0055439c: move $v0, $zero
label_0x5543a0:
    v0 = v0 + -2;                                               // 0x005543a0: addiu $v0, $v0, -2
    v0 = v1 + v0;                                               // 0x005543a4: addu $v0, $v1, $v0
    v1 = *(int8_t*)((v0) + 0x160);                              // 0x005543a8: lb $v1, 0x160($v0)
    s0 = v0 + 0x160;                                            // 0x005543ac: addiu $s0, $v0, 0x160
    v0 = *(uint8_t*)((v0) + 0x161);                             // 0x005543b0: lbu $v0, 0x161($v0)
    v1 = v1 << 8;                                               // 0x005543b4: sll $v1, $v1, 8
    v0 = v1 | v0;                                               // 0x005543b8: or $v0, $v1, $v0
    func_0010ae00();  // 10ae00                                 // 0x005543bc: jal 0x10ae00
    s2 = v0 & 0xffff;                                           // 0x005543c0: andi $s2, $v0, 0xffff
    a1 = (unsigned)v0 >> 2;                                     // 0x005543c4: srl $a1, $v0, 2
    a0 = s2 & 0xffff;                                           // 0x005543c8: andi $a0, $s2, 0xffff
    goto label_0x55441c;                                        // 0x005543cc: b 0x55441c
    a2 = 0;                                                     // 0x005543d0: move $a2, $zero
label_0x5543d4:
    v1 = *(int8_t*)(s1);                                        // 0x005543d4: lb $v1, 0($s1)
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x005543d8: lbu $v0, 1($s1)
    v1 = v1 << 8;                                               // 0x005543dc: sll $v1, $v1, 8
    v1 = v1 & 0xffff;                                           // 0x005543e0: andi $v1, $v1, 0xffff
    v0 = v1 | v0;                                               // 0x005543e4: or $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x005543e8: andi $v0, $v0, 0xffff
    if (v0 != a0) goto label_0x554414;                          // 0x005543ec: bne $v0, $a0, 0x554414
    /* nop */                                                   // 0x005543f0: nop 
    v1 = *(int8_t*)((s1) + 2);                                  // 0x005543f4: lb $v1, 2($s1)
    v0 = 1;                                                     // 0x005543f8: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v1;                                       // 0x005543fc: sb $v1, 0($s0)
    v1 = *(int8_t*)((s1) + 3);                                  // 0x00554400: lb $v1, 3($s1)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00554404: sb $v1, 1($s0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554408: lw $v1, -0x5ddc($gp)
    goto label_0x554428;                                        // 0x0055440c: b 0x554428
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x00554410: sb $zero, 0x2c($v1)
label_0x554414:
    a2 = a2 + 1;                                                // 0x00554414: addiu $a2, $a2, 1
    s1 = s1 + 4;                                                // 0x00554418: addiu $s1, $s1, 4
label_0x55441c:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x0055441c: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x5543d4;                           // 0x00554420: bnez $v0, 0x5543d4
    v0 = 0;                                                     // 0x00554424: move $v0, $zero
label_0x554428:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00554428: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055442c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00554430: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00554434: lq $s0, 0($sp)
    return;                                                     // 0x00554438: jr $ra
    sp = sp + 0x40;                                             // 0x0055443c: addiu $sp, $sp, 0x40
}