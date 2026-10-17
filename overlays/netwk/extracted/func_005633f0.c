void func_005633f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005633f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005633f4: sd $ra, 0x10($sp)
    if (a0 != 0) goto label_0x563404;                           // 0x005633f8: bnez $a0, 0x563404
    *(vec128_t*)(sp) = s0;                                      // 0x005633fc: sq $s0, 0($sp)
    a0 = 1;                                                     // 0x00563400: addiu $a0, $zero, 1
label_0x563404:
    t0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563404: lw $t0, -0x5d98($gp)
    v1 = 0xff00 << 16;                                          // 0x00563408: lui $v1, 0xff00
    v0 = 0;                                                     // 0x0056340c: move $v0, $zero
    a2 = a0 | v1;                                               // 0x00563410: or $a2, $a0, $v1
    goto label_0x563458;                                        // 0x00563414: b 0x563458
    a3 = a1 & 0xff;                                             // 0x00563418: andi $a3, $a1, 0xff
label_0x56341c:
    at = 7 << 16;                                               // 0x0056341c: lui $at, 7
    v1 = v1 << 3;                                               // 0x00563420: sll $v1, $v1, 3
    a0 = t0 + v1;                                               // 0x00563424: addu $a0, $t0, $v1
    at = a0 + at;                                               // 0x00563428: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x7068);                           // 0x0056342c: lw $v1, -0x7068($at)
    if (v1 != a2) goto label_0x563450;                          // 0x00563430: bne $v1, $a2, 0x563450
    at = 7 << 16;                                               // 0x00563434: lui $at, 7
    at = a0 + at;                                               // 0x00563438: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x706b);                           // 0x0056343c: lbu $v1, -0x706b($at)
    if (v1 != a3) goto label_0x563450;                          // 0x00563440: bne $v1, $a3, 0x563450
    /* nop */                                                   // 0x00563444: nop 
    goto label_0x563524;                                        // 0x00563448: b 0x563524
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056344c: ld $ra, 0x10($sp)
label_0x563450:
    v0 = v0 + 1;                                                // 0x00563450: addiu $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x00563454: andi $v0, $v0, 0xff
label_0x563458:
    v1 = v0 & 0xff;                                             // 0x00563458: andi $v1, $v0, 0xff
    v1 = (v1 < 0x10) ? 1 : 0;                                   // 0x0056345c: slti $v1, $v1, 0x10
    if (v1 != 0) goto label_0x56341c;                           // 0x00563460: bnez $v1, 0x56341c
    v1 = v0 & 0xff;                                             // 0x00563464: andi $v1, $v0, 0xff
    goto label_0x56350c;                                        // 0x00563468: b 0x56350c
    s0 = 2;                                                     // 0x0056346c: daddiu $s0, $zero, 2
label_0x563470:
    at = 7 << 16;                                               // 0x00563470: lui $at, 7
    a0 = v0 << 3;                                               // 0x00563474: sll $a0, $v0, 3
    v1 = t0 + a0;                                               // 0x00563478: addu $v1, $t0, $a0
    at = v1 + at;                                               // 0x0056347c: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x706c);                           // 0x00563480: lbu $v0, -0x706c($at)
    if (v0 != 0) goto label_0x563508;                           // 0x00563484: bnez $v0, 0x563508
    v0 = s0 + 1;                                                // 0x00563488: addiu $v0, $s0, 1
    at = 7 << 16;                                               // 0x0056348c: lui $at, 7
    v0 = 1;                                                     // 0x00563490: addiu $v0, $zero, 1
    at = v1 + at;                                               // 0x00563494: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x706c) = v0;                           // 0x00563498: sb $v0, -0x706c($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056349c: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005634a0: lui $at, 7
    v0 = a0 + v0;                                               // 0x005634a4: addu $v0, $a0, $v0
    at = v0 + at;                                               // 0x005634a8: addu $at, $v0, $at
    *(uint32_t*)((at) + -0x7068) = a2;                          // 0x005634ac: sw $a2, -0x7068($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005634b0: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005634b4: lui $at, 7
    v0 = a0 + v0;                                               // 0x005634b8: addu $v0, $a0, $v0
    at = v0 + at;                                               // 0x005634bc: addu $at, $v0, $at
    if (a1 == 0) goto label_0x5634e4;                           // 0x005634c0: beqz $a1, 0x5634e4
    *(uint8_t*)((at) + -0x706b) = a1;                           // 0x005634c4: sb $a1, -0x706b($at)
    a0 = a3 + 0xd;                                              // 0x005634c8: addiu $a0, $a3, 0xd
    a1 = 0;                                                     // 0x005634cc: move $a1, $zero
    a3 = a2;                                                    // 0x005634d0: move $a3, $a2
    func_001b7070();  // 1b7070                                 // 0x005634d4: jal 0x1b7070
    t0 = a2;                                                    // 0x005634d8: move $t0, $a2
    goto label_0x563500;                                        // 0x005634dc: b 0x563500
    v0 = s0;                                                    // 0x005634e0: move $v0, $s0
label_0x5634e4:
    a0 = a3 + 0xd;                                              // 0x005634e4: addiu $a0, $a3, 0xd
    a1 = 0;                                                     // 0x005634e8: move $a1, $zero
    a3 = a2;                                                    // 0x005634ec: move $a3, $a2
    a2 = 0xff00 << 16;                                          // 0x005634f0: lui $a2, 0xff00
    func_001b7070();  // 1b7070                                 // 0x005634f4: jal 0x1b7070
    t0 = a3;                                                    // 0x005634f8: move $t0, $a3
    v0 = s0;                                                    // 0x005634fc: move $v0, $s0
label_0x563500:
    goto label_0x563520;                                        // 0x00563500: b 0x563520
    /* nop */                                                   // 0x00563504: nop 
label_0x563508:
    s0 = v0 & 0xff;                                             // 0x00563508: andi $s0, $v0, 0xff
label_0x56350c:
    a3 = s0 & 0xff;                                             // 0x0056350c: andi $a3, $s0, 0xff
    v0 = (a3 < 0x10) ? 1 : 0;                                   // 0x00563510: slti $v0, $a3, 0x10
    if (v0 != 0) goto label_0x563470;                           // 0x00563514: bnez $v0, 0x563470
    v0 = s0 & 0xff;                                             // 0x00563518: andi $v0, $s0, 0xff
    v0 = 1;                                                     // 0x0056351c: addiu $v0, $zero, 1
label_0x563520:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00563520: ld $ra, 0x10($sp)
label_0x563524:
    s0 = *(vec128_t*)(sp);                                      // 0x00563524: lq $s0, 0($sp)
    return;                                                     // 0x00563528: jr $ra
    sp = sp + 0x20;                                             // 0x0056352c: addiu $sp, $sp, 0x20
}