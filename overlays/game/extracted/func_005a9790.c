void func_005a9790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a9790: addiu $sp, $sp, -0x40
    v1 = 2;                                                     // 0x005a9794: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a9798: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a979c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a97a0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005a97a4: move $s1, $a0
    s0 = *(int32_t*)((a0) + 0x28);                              // 0x005a97a8: lw $s0, 0x28($a0)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x005a97ac: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x5a98d8;                          // 0x005a97b0: beq $a0, $v1, 0x5a98d8
    v1 = 1;                                                     // 0x005a97b4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a98a0;                          // 0x005a97b8: beq $a0, $v1, 0x5a98a0
    /* nop */                                                   // 0x005a97bc: nop 
    if (a0 == 0) goto label_0x5a97d0;                           // 0x005a97c0: beqz $a0, 0x5a97d0
    v1 = a0 + 1;                                                // 0x005a97c4: addiu $v1, $a0, 1
    goto label_0x5a98ec;                                        // 0x005a97c8: b 0x5a98ec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a97cc: ld $ra, 0x20($sp)
label_0x5a97d0:
    v0 = 0x39 << 16;                                            // 0x005a97d0: lui $v0, 0x39
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005a97d4: sb $v1, 8($s1)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x005a97d8: addiu $v0, $v0, 0x7b40
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x005a97dc: lbu $a0, 0xc8c($s0)
    a1 = 0xc;                                                   // 0x005a97e0: addiu $a1, $zero, 0xc
    a2 = sp + 0x3e;                                             // 0x005a97e4: addiu $a2, $sp, 0x3e
    v1 = a0 << 4;                                               // 0x005a97e8: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005a97ec: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005a97f0: sll $v1, $v1, 2
    func_00588b20();  // 588b20                                 // 0x005a97f4: jal 0x588b20
    a0 = v0 + v1;                                               // 0x005a97f8: addu $a0, $v0, $v1
    a0 = (int64_t)v0 << 0x30;                                   // 0x005a97fc: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005a9800: dsra32 $a0, $a0, 0x10
    if (a0 > 0) goto label_0x5a9814;                            // 0x005a9804: bgtz $a0, 0x5a9814
    v1 = 0xff;                                                  // 0x005a9808: addiu $v1, $zero, 0xff
    goto label_0x5a98e8;                                        // 0x005a980c: b 0x5a98e8
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005a9810: sb $v1, 8($s1)
label_0x5a9814:
    func_00588bf0();  // 588bf0                                 // 0x005a9814: jal 0x588bf0
    *(uint16_t*)((s1) + 0x10) = a0;                             // 0x005a9818: sh $a0, 0x10($s1)
    a1 = (int64_t)v0 << 0x38;                                   // 0x005a981c: dsll32 $a1, $v0, 0x18
    v1 = 0x76 << 16;                                            // 0x005a9820: lui $v1, 0x76
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005a9824: dsra32 $a1, $a1, 0x18
    v1 = 0x0075d100;  // v1 + -0x2f00                           // 0x005a9828: addiu $v1, $v1, -0x2f00
    a0 = a1 << 1;                                               // 0x005a982c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005a9830: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x005a9834: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x005a9838: addu $v1, $v1, $a0
    a0 = *(int32_t*)(v1);                                       // 0x005a983c: lw $a0, 0($v1)
    v1 = a0 & 0x400;                                            // 0x005a9840: andi $v1, $a0, 0x400
    if (v1 == 0) goto label_0x5a986c;                           // 0x005a9844: beqz $v1, 0x5a986c
    v1 = a0 & 0x800;                                            // 0x005a9848: andi $v1, $a0, 0x800
    at = 0x31 << 16;                                            // 0x005a984c: lui $at, 0x31
    a0 = 3;                                                     // 0x005a9850: addiu $a0, $zero, 3
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x005a9854: lbu $a1, 0x37ac($at)
    v1 = 6;                                                     // 0x005a9858: addiu $v1, $zero, 6
    if (a1 == 0) a0 = v1;                                       // 0x005a985c: movz $a0, $v1, $a1
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x005a9860: sh $a0, 0xe($s1)
    goto label_0x5a98a0;                                        // 0x005a9864: b 0x5a98a0
    *(uint8_t*)((s1) + 4) = 0;                                  // 0x005a9868: sb $zero, 4($s1)
label_0x5a986c:
    if (v1 == 0) goto label_0x5a9894;                           // 0x005a986c: beqz $v1, 0x5a9894
    at = 0x31 << 16;                                            // 0x005a9870: lui $at, 0x31
    a1 = 0xd;                                                   // 0x005a9874: addiu $a1, $zero, 0xd
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x005a9878: lbu $a2, 0x37ac($at)
    a0 = 0x1a;                                                  // 0x005a987c: addiu $a0, $zero, 0x1a
    v1 = 1;                                                     // 0x005a9880: addiu $v1, $zero, 1
    if (a2 == 0) a1 = a0;                                       // 0x005a9884: movz $a1, $a0, $a2
    *(uint16_t*)((s1) + 0xe) = a1;                              // 0x005a9888: sh $a1, 0xe($s1)
    goto label_0x5a98a0;                                        // 0x005a988c: b 0x5a98a0
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x005a9890: sb $v1, 4($s1)
label_0x5a9894:
    v1 = 0xff;                                                  // 0x005a9894: addiu $v1, $zero, 0xff
    goto label_0x5a98e8;                                        // 0x005a9898: b 0x5a98e8
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005a989c: sb $v1, 8($s1)
label_0x5a98a0:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005a98a0: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005a98a4: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005a98a8: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a98ac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a98b0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a98e8;                           // 0x005a98b4: bgez $v1, 0x5a98e8
    /* nop */                                                   // 0x005a98b8: nop 
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x005a98bc: lbu $v0, 8($s1)
    v0 = v0 + 1;                                                // 0x005a98c0: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005a98c4: sb $v0, 8($s1)
    a0 = *(uint16_t*)((s1) + 0x10);                             // 0x005a98c8: lhu $a0, 0x10($s1)
    func_00564fa0();  // 564fa0                                 // 0x005a98cc: jal 0x564fa0
    a1 = 0;                                                     // 0x005a98d0: move $a1, $zero
    *(uint32_t*)((s1) + 0x2c) = v0;                             // 0x005a98d4: sw $v0, 0x2c($s1)
label_0x5a98d8:
    a0 = s0;                                                    // 0x005a98d8: move $a0, $s0
    a1 = s1;                                                    // 0x005a98dc: move $a1, $s1
    func_005a9900();  // 5a9900                                 // 0x005a98e0: jal 0x5a9900
    a2 = 0xf;                                                   // 0x005a98e4: addiu $a2, $zero, 0xf
label_0x5a98e8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a98e8: ld $ra, 0x20($sp)
label_0x5a98ec:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a98ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a98f0: lq $s0, 0($sp)
    return;                                                     // 0x005a98f4: jr $ra
    sp = sp + 0x40;                                             // 0x005a98f8: addiu $sp, $sp, 0x40
}