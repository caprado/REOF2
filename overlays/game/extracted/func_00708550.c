void func_00708550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00708550: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00708554: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00708558: sq $s0, 0($sp)
    func_00708350();  // 708350                                 // 0x0070855c: jal 0x708350
    s0 = a0;                                                    // 0x00708560: move $s0, $a0
    if (v0 == 0) goto label_0x7085e8;                           // 0x00708564: beqz $v0, 0x7085e8
    a0 = 1;                                                     // 0x00708568: addiu $a0, $zero, 1
    func_00708950();  // 708950                                 // 0x0070856c: jal 0x708950
    a0 = s0;                                                    // 0x00708570: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00708574: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00708578: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x0070857c: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x7085e4;                          // 0x00708580: beq $v1, $v0, 0x7085e4
    a0 = 1;                                                     // 0x00708584: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00708588: jal 0x1ae5c0
    /* nop */                                                   // 0x0070858c: nop 
    v1 = v0 & 0xffff;                                           // 0x00708590: andi $v1, $v0, 0xffff
    v1 = v1 & 0xf;                                              // 0x00708594: andi $v1, $v1, 0xf
    g_0024b2f0 = v1;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x00708598: sb $v1, -0x5e00($gp)
    v1 = g_0024b2f0;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x0070859c: lbu $v1, -0x5e00($gp)
    at = (v1 < 8) ? 1 : 0;                                      // 0x007085a0: slti $at, $v1, 8
    if (at == 0) goto label_0x7085c8;                           // 0x007085a4: beqz $at, 0x7085c8
    v1 = 2;                                                     // 0x007085a8: addiu $v1, $zero, 2
    a0 = 1;                                                     // 0x007085ac: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x007085b0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x007085b4: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x007085b8: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x007085bc: sb $v1, 0xa($s0)
    goto label_0x708688;                                        // 0x007085c0: b 0x708688
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007085c4: sb $zero, 0xb($s0)
label_0x7085c8:
    a0 = 4;                                                     // 0x007085c8: addiu $a0, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x007085cc: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x007085d0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x007085d4: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x007085d8: sb $v1, 0xa($s0)
    goto label_0x708688;                                        // 0x007085dc: b 0x708688
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007085e0: sb $zero, 0xb($s0)
label_0x7085e4:
    a0 = 1;                                                     // 0x007085e4: addiu $a0, $zero, 1
label_0x7085e8:
    func_001ae5c0();  // 1ae5c0                                 // 0x007085e8: jal 0x1ae5c0
    /* nop */                                                   // 0x007085ec: nop 
    v0 = v0 & 0xffff;                                           // 0x007085f0: andi $v0, $v0, 0xffff
    a0 = 0x75 << 16;                                            // 0x007085f4: lui $a0, 0x75
    v0 = v0 & 0xf;                                              // 0x007085f8: andi $v0, $v0, 0xf
    g_0024b2f8 = 0;  // Global at 0x0024b2f8 (gp-0x5df8)        // 0x007085fc: sh $zero, -0x5df8($gp)
    a0 = 0x00750200;  // a0 + 0x200                             // 0x00708600: addiu $a0, $a0, 0x200
    goto label_0x708634;                                        // 0x00708604: b 0x708634
    g_0024b2f0 = v0;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x00708608: sb $v0, -0x5e00($gp)
label_0x70860c:
    v1 = g_0024b2f0;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x0070860c: lbu $v1, -0x5e00($gp)
    v0 = s0 + a1;                                               // 0x00708610: addu $v0, $s0, $a1
    v1 = v1 << 2;                                               // 0x00708614: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x00708618: addu $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x0070861c: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00708620: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x00708624: sb $v1, 8($v0)
    v0 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x00708628: lh $v0, -0x5df8($gp)
    v0 = v0 + 1;                                                // 0x0070862c: addiu $v0, $v0, 1
    g_0024b2f8 = v0;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x00708630: sh $v0, -0x5df8($gp)
label_0x708634:
    a1 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x00708634: lh $a1, -0x5df8($gp)
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x00708638: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x70860c;                           // 0x0070863c: bnez $v0, 0x70860c
    v0 = 0xff;                                                  // 0x00708640: addiu $v0, $zero, 0xff
    a0 = 1;                                                     // 0x00708644: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00708648: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070864c: sb $v0, 0xa($s0)
    a0 = v0 & 0xffff;                                           // 0x00708650: andi $a0, $v0, 0xffff
    v1 = 0x0024a5d0;  // gp-0x6b20                              // 0x00708654: addiu $v1, $gp, -0x6b20
    a0 = a0 & 3;                                                // 0x00708658: andi $a0, $a0, 3
    a0 = a0 << 1;                                               // 0x0070865c: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x00708660: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x00708664: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00708668: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x0070866c: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00708670: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00708674: div $zero, $a0, $v1
    /* nop */                                                   // 0x00708678: nop 
    /* nop */                                                   // 0x0070867c: nop 
    v1 = lo;                                                    // 0x00708680: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00708684: sh $v1, 0xe($s0)
label_0x708688:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708688: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070868c: lq $s0, 0($sp)
    return;                                                     // 0x00708690: jr $ra
    sp = sp + 0x20;                                             // 0x00708694: addiu $sp, $sp, 0x20
}