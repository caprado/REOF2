void func_006b95d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b95d0: addiu $sp, $sp, -0x20
    t5 = a1;                                                    // 0x006b95d4: move $t5, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b95d8: sd $s1, 8($sp)
    s1 = 0;                                                     // 0x006b95dc: move $s1, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b95e0: sd $s2, 0x10($sp)
    s2 = 0;                                                     // 0x006b95e4: move $s2, $zero
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b95e8: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006b95ec: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006b95f0: sd $s0, 0($sp)
    v0 = *(uint8_t*)(t5);                                       // 0x006b95f4: lbu $v0, 0($t5)
    v0 = v0 + 0xd0;                                             // 0x006b95f8: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b95fc: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9600: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9960;                           // 0x006b9604: beqz $v0, 0x6b9960
    t9 = a0;                                                    // 0x006b9608: move $t9, $a0
    v0 = *(uint8_t*)((t5) + 1);                                 // 0x006b960c: lbu $v0, 1($t5)
    v0 = v0 + 0xd0;                                             // 0x006b9610: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9614: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9618: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b961c: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9620: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 2);                                 // 0x006b9624: lbu $v0, 2($t5)
    v0 = v0 + 0xd0;                                             // 0x006b9628: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b962c: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9630: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b9634: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9638: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 3);                                 // 0x006b963c: lbu $v0, 3($t5)
    v0 = v0 + 0xd0;                                             // 0x006b9640: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9644: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9648: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b964c: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9650: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 4);                                 // 0x006b9654: lbu $v0, 4($t5)
    v0 = v0 + 0xd0;                                             // 0x006b9658: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b965c: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9660: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b9664: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9668: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 5);                                 // 0x006b966c: lbu $v0, 5($t5)
    v0 = v0 + 0xd0;                                             // 0x006b9670: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9674: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9678: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b967c: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9680: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 6);                                 // 0x006b9684: lbu $v0, 6($t5)
    v0 = v0 + 0xd0;                                             // 0x006b9688: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b968c: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9690: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b9694: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9698: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 7);                                 // 0x006b969c: lbu $v0, 7($t5)
    v0 = v0 + 0xd0;                                             // 0x006b96a0: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b96a4: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b96a8: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b96ac: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b96b0: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 8);                                 // 0x006b96b4: lbu $v0, 8($t5)
    v0 = v0 + 0xd0;                                             // 0x006b96b8: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b96bc: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b96c0: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b96c4: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b96c8: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 9);                                 // 0x006b96cc: lbu $v0, 9($t5)
    v0 = v0 + 0xd0;                                             // 0x006b96d0: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b96d4: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b96d8: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b96dc: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b96e0: addiu $v0, $zero, 0x801
    t2 = *(uint8_t*)(t5);                                       // 0x006b96e4: lbu $t2, 0($t5)
    t3 = *(uint8_t*)((t5) + 2);                                 // 0x006b96e8: lbu $t3, 2($t5)
    t4 = *(uint8_t*)((t5) + 4);                                 // 0x006b96ec: lbu $t4, 4($t5)
    a2 = t2 << 2;                                               // 0x006b96f0: sll $a2, $t2, 2
    t1 = *(uint8_t*)((t5) + 6);                                 // 0x006b96f4: lbu $t1, 6($t5)
    a1 = t3 << 2;                                               // 0x006b96f8: sll $a1, $t3, 2
    t0 = *(uint8_t*)((t5) + 8);                                 // 0x006b96fc: lbu $t0, 8($t5)
    a0 = t4 << 2;                                               // 0x006b9700: sll $a0, $t4, 2
    a3 = *(uint8_t*)((t5) + 0xa);                               // 0x006b9704: lbu $a3, 0xa($t5)
    v0 = t1 << 2;                                               // 0x006b9708: sll $v0, $t1, 2
    v1 = t0 << 2;                                               // 0x006b970c: sll $v1, $t0, 2
    a2 = a2 + t2;                                               // 0x006b9710: addu $a2, $a2, $t2
    a1 = a1 + t3;                                               // 0x006b9714: addu $a1, $a1, $t3
    t3 = *(uint8_t*)((t5) + 1);                                 // 0x006b9718: lbu $t3, 1($t5)
    a0 = a0 + t4;                                               // 0x006b971c: addu $a0, $a0, $t4
    t4 = *(uint8_t*)((t5) + 3);                                 // 0x006b9720: lbu $t4, 3($t5)
    v0 = v0 + t1;                                               // 0x006b9724: addu $v0, $v0, $t1
    t1 = *(uint8_t*)((t5) + 7);                                 // 0x006b9728: lbu $t1, 7($t5)
    v1 = v1 + t0;                                               // 0x006b972c: addu $v1, $v1, $t0
    t0 = *(uint8_t*)((t5) + 9);                                 // 0x006b9730: lbu $t0, 9($t5)
    t2 = *(uint8_t*)((t5) + 5);                                 // 0x006b9734: lbu $t2, 5($t5)
    a3 = a3 + 0xd0;                                             // 0x006b9738: addiu $a3, $a3, 0xd0
    a2 = a2 << 1;                                               // 0x006b973c: sll $a2, $a2, 1
    a1 = a1 << 1;                                               // 0x006b9740: sll $a1, $a1, 1
    a0 = a0 << 1;                                               // 0x006b9744: sll $a0, $a0, 1
    v0 = v0 << 1;                                               // 0x006b9748: sll $v0, $v0, 1
    v1 = v1 << 1;                                               // 0x006b974c: sll $v1, $v1, 1
    a3 = a3 & 0xff;                                             // 0x006b9750: andi $a3, $a3, 0xff
    a2 = a2 + t3;                                               // 0x006b9754: addu $a2, $a2, $t3
    a1 = a1 + t4;                                               // 0x006b9758: addu $a1, $a1, $t4
    v0 = v0 + t1;                                               // 0x006b975c: addu $v0, $v0, $t1
    t1 = a1 + -0x210;                                           // 0x006b9760: addiu $t1, $a1, -0x210
    a0 = a0 + t2;                                               // 0x006b9764: addu $a0, $a0, $t2
    v1 = v1 + t0;                                               // 0x006b9768: addu $v1, $v1, $t0
    a3 = ((unsigned)a3 < (unsigned)0xa) ? 1 : 0;                // 0x006b976c: sltiu $a3, $a3, 0xa
    t4 = a2 + -0x210;                                           // 0x006b9770: addiu $t4, $a2, -0x210
    t2 = a0 + -0x210;                                           // 0x006b9774: addiu $t2, $a0, -0x210
    t3 = v0 + -0x210;                                           // 0x006b9778: addiu $t3, $v0, -0x210
    if (a3 == 0) goto label_0x6b97c0;                           // 0x006b977c: beqz $a3, 0x6b97c0
    t7 = v1 + -0x210;                                           // 0x006b9780: addiu $t7, $v1, -0x210
    v1 = *(uint8_t*)((t5) + 0xb);                               // 0x006b9784: lbu $v1, 0xb($t5)
    v1 = v1 + 0xd0;                                             // 0x006b9788: addiu $v1, $v1, 0xd0
    v1 = v1 & 0xff;                                             // 0x006b978c: andi $v1, $v1, 0xff
    v1 = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x006b9790: sltiu $v1, $v1, 0xa
    if (v1 == 0) goto label_0x6b9bcc;                           // 0x006b9794: beqz $v1, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9798: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 0xa);                               // 0x006b979c: lbu $v0, 0xa($t5)
    t6 = 0xc;                                                   // 0x006b97a0: addiu $t6, $zero, 0xc
    a0 = *(uint8_t*)((t5) + 0xb);                               // 0x006b97a4: lbu $a0, 0xb($t5)
    v1 = v0 << 2;                                               // 0x006b97a8: sll $v1, $v0, 2
    v1 = v1 + v0;                                               // 0x006b97ac: addu $v1, $v1, $v0
    v1 = v1 << 1;                                               // 0x006b97b0: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006b97b4: addu $v1, $v1, $a0
    goto label_0x6b97c8;                                        // 0x006b97b8: b 0x6b97c8
    s0 = v1 + -0x210;                                           // 0x006b97bc: addiu $s0, $v1, -0x210
label_0x6b97c0:
    s0 = 0;                                                     // 0x006b97c0: move $s0, $zero
    t6 = 0xa;                                                   // 0x006b97c4: addiu $t6, $zero, 0xa
label_0x6b97c8:
    v0 = ((unsigned)t4 < (unsigned)0x64) ? 1 : 0;               // 0x006b97c8: sltiu $v0, $t4, 0x64
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b97cc: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b97d0: addiu $v0, $zero, 0x801
    if (t1 <= 0) { s0 = *(int64_t*)(sp); goto label_0x6b9bd0; } // 0x006b97d4: blezl $t1, 0x6b9bd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b97d8: ld $s0, 0($sp)
    v0 = (t1 < 0xd) ? 1 : 0;                                    // 0x006b97dc: slti $v0, $t1, 0xd
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b97e0: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b97e4: addiu $v0, $zero, 0x801
    if (t2 <= 0) { s0 = *(int64_t*)(sp); goto label_0x6b9bd0; } // 0x006b97e8: blezl $t2, 0x6b9bd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b97ec: ld $s0, 0($sp)
    v0 = t4 & 3;                                                // 0x006b97f0: andi $v0, $t4, 3
    if (v0 != 0) goto label_0x6b9808;                           // 0x006b97f4: bnez $v0, 0x6b9808
    v1 = t1 << 2;                                               // 0x006b97f8: sll $v1, $t1, 2
    v0 = 2;                                                     // 0x006b97fc: addiu $v0, $zero, 2
    if (t1 == v0) goto label_0x6b9828;                          // 0x006b9800: beq $t1, $v0, 0x6b9828
    v0 = (t2 < 0x1e) ? 1 : 0;                                   // 0x006b9804: slti $v0, $t2, 0x1e
label_0x6b9808:
    v0 = 0x6e << 16;                                            // 0x006b9808: lui $v0, 0x6e
    v0 = v0 + v1;                                               // 0x006b980c: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + -0x6bfc);                           // 0x006b9810: lw $v0, -0x6bfc($v0)
    v0 = (v0 < t2) ? 1 : 0;                                     // 0x006b9814: slt $v0, $v0, $t2
    if (v0 != 0) goto label_0x6b9bcc;                           // 0x006b9818: bnez $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b981c: addiu $v0, $zero, 0x801
    goto label_0x6b9830;                                        // 0x006b9820: b 0x6b9830
    /* nop */                                                   // 0x006b9824: nop 
label_0x6b9828:
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b9828: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b982c: addiu $v0, $zero, 0x801
label_0x6b9830:
    if (t3 < 0) goto label_0x6b9bcc;                            // 0x006b9830: bltz $t3, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9834: addiu $v0, $zero, 0x801
    v0 = (t3 < 0x18) ? 1 : 0;                                   // 0x006b9838: slti $v0, $t3, 0x18
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b983c: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9840: addiu $v0, $zero, 0x801
    if (t7 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b9bd0; }  // 0x006b9844: bltzl $t7, 0x6b9bd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9848: ld $s0, 0($sp)
    v0 = (t7 < 0x3c) ? 1 : 0;                                   // 0x006b984c: slti $v0, $t7, 0x3c
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b9850: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9854: addiu $v0, $zero, 0x801
    if (s0 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b9bd0; }  // 0x006b9858: bltzl $s0, 0x6b9bd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b985c: ld $s0, 0($sp)
    v0 = (s0 < 0x3c) ? 1 : 0;                                   // 0x006b9860: slti $v0, $s0, 0x3c
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b9864: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9868: addiu $v0, $zero, 0x801
    v1 = t5 + t6;                                               // 0x006b986c: addu $v1, $t5, $t6
    t8 = *(int8_t*)(v1);                                        // 0x006b9870: lb $t8, 0($v1)
    v0 = 0x2b;                                                  // 0x006b9874: addiu $v0, $zero, 0x2b
    if (t8 == v0) goto label_0x6b988c;                          // 0x006b9878: beq $t8, $v0, 0x6b988c
    t6 = t6 + 1;                                                // 0x006b987c: addiu $t6, $t6, 1
    v0 = 0x2d;                                                  // 0x006b9880: addiu $v0, $zero, 0x2d
    if (t8 != v0) goto label_0x6b9968;                          // 0x006b9884: bne $t8, $v0, 0x6b9968
    v1 = 0x5a;                                                  // 0x006b9888: addiu $v1, $zero, 0x5a
label_0x6b988c:
    v1 = t5 + t6;                                               // 0x006b988c: addu $v1, $t5, $t6
    v0 = *(uint8_t*)(v1);                                       // 0x006b9890: lbu $v0, 0($v1)
    v0 = v0 + 0xd0;                                             // 0x006b9894: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9898: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b989c: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b98a0: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b98a4: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x006b98a8: lbu $v0, 1($v1)
    v0 = v0 + 0xd0;                                             // 0x006b98ac: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b98b0: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b98b4: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b98b8: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b98bc: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x006b98c0: lbu $v0, 2($v1)
    v0 = v0 + 0xd0;                                             // 0x006b98c4: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b98c8: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b98cc: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b98d0: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b98d4: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((v1) + 3);                                 // 0x006b98d8: lbu $v0, 3($v1)
    v0 = v0 + 0xd0;                                             // 0x006b98dc: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b98e0: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b98e4: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b98e8: beqz $v0, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b98ec: addiu $v0, $zero, 0x801
    t6 = t6 + 1;                                                // 0x006b98f0: addiu $t6, $t6, 1
    a0 = *(uint8_t*)(v1);                                       // 0x006b98f4: lbu $a0, 0($v1)
    t0 = t5 + t6;                                               // 0x006b98f8: addu $t0, $t5, $t6
    t6 = t6 + 1;                                                // 0x006b98fc: addiu $t6, $t6, 1
    v0 = t5 + t6;                                               // 0x006b9900: addu $v0, $t5, $t6
    t6 = t6 + 1;                                                // 0x006b9904: addiu $t6, $t6, 1
    a2 = *(uint8_t*)(v0);                                       // 0x006b9908: lbu $a2, 0($v0)
    v1 = a0 << 2;                                               // 0x006b990c: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x006b9910: addu $v1, $v1, $a0
    a1 = *(uint8_t*)(t0);                                       // 0x006b9914: lbu $a1, 0($t0)
    a3 = t5 + t6;                                               // 0x006b9918: addu $a3, $t5, $t6
    t6 = t6 + 1;                                                // 0x006b991c: addiu $t6, $t6, 1
    v1 = v1 << 1;                                               // 0x006b9920: sll $v1, $v1, 1
    v0 = a2 << 2;                                               // 0x006b9924: sll $v0, $a2, 2
    v1 = v1 + a1;                                               // 0x006b9928: addu $v1, $v1, $a1
    v0 = v0 + a2;                                               // 0x006b992c: addu $v0, $v0, $a2
    a0 = *(uint8_t*)(a3);                                       // 0x006b9930: lbu $a0, 0($a3)
    s2 = v1 + -0x210;                                           // 0x006b9934: addiu $s2, $v1, -0x210
    v0 = v0 << 1;                                               // 0x006b9938: sll $v0, $v0, 1
    v1 = ((unsigned)s2 < (unsigned)0x18) ? 1 : 0;               // 0x006b993c: sltiu $v1, $s2, 0x18
    v0 = v0 + a0;                                               // 0x006b9940: addu $v0, $v0, $a0
    if (v1 == 0) goto label_0x6b9960;                           // 0x006b9944: beqz $v1, 0x6b9960
    s1 = v0 + -0x210;                                           // 0x006b9948: addiu $s1, $v0, -0x210
    if (s1 < 0) goto label_0x6b9bcc;                            // 0x006b994c: bltz $s1, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9950: addiu $v0, $zero, 0x801
    v0 = (s1 < 0x3c) ? 1 : 0;                                   // 0x006b9954: slti $v0, $s1, 0x3c
    if (v0 != 0) goto label_0x6b9970;                           // 0x006b9958: bnez $v0, 0x6b9970
    /* nop */                                                   // 0x006b995c: nop 
label_0x6b9960:
    goto label_0x6b9bcc;                                        // 0x006b9960: b 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9964: addiu $v0, $zero, 0x801
label_0x6b9968:
    if (t8 != v1) goto label_0x6b9bcc;                          // 0x006b9968: bne $t8, $v1, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b996c: addiu $v0, $zero, 0x801
label_0x6b9970:
    if (t6 != s3) goto label_0x6b9bcc;                          // 0x006b9970: bne $t6, $s3, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9974: addiu $v0, $zero, 0x801
    v0 = 0x2b;                                                  // 0x006b9978: addiu $v0, $zero, 0x2b
    if (t8 != v0) goto label_0x6b9990;                          // 0x006b997c: bne $t8, $v0, 0x6b9990
    v0 = 0x2d;                                                  // 0x006b9980: addiu $v0, $zero, 0x2d
    t3 = t3 - s2;                                               // 0x006b9984: subu $t3, $t3, $s2
    goto label_0x6b99a0;                                        // 0x006b9988: b 0x6b99a0
    t7 = t7 - s1;                                               // 0x006b998c: subu $t7, $t7, $s1
label_0x6b9990:
    if (t8 != v0) goto label_0x6b99a4;                          // 0x006b9990: bne $t8, $v0, 0x6b99a4
    v1 = (t4 < 0x46) ? 1 : 0;                                   // 0x006b9994: slti $v1, $t4, 0x46
    t3 = t3 + s2;                                               // 0x006b9998: addu $t3, $t3, $s2
    t7 = t7 + s1;                                               // 0x006b999c: addu $t7, $t7, $s1
label_0x6b99a0:
    v1 = (t4 < 0x46) ? 1 : 0;                                   // 0x006b99a0: slti $v1, $t4, 0x46
label_0x6b99a4:
    v0 = t4 + 0x64;                                             // 0x006b99a4: addiu $v0, $t4, 0x64
    if (t7 >= 0) goto label_0x6b99c0;                           // 0x006b99a8: bgez $t7, 0x6b99c0
    if (v1 != 0) t4 = v0;                                       // 0x006b99ac: movn $t4, $v0, $v1
    t7 = t7 + 0x3c;                                             // 0x006b99b0: addiu $t7, $t7, 0x3c
    goto label_0x6b99d4;                                        // 0x006b99b4: b 0x6b99d4
    t3 = t3 + -1;                                               // 0x006b99b8: addiu $t3, $t3, -1
    /* nop */                                                   // 0x006b99bc: nop 
label_0x6b99c0:
    v0 = (t7 < 0x3c) ? 1 : 0;                                   // 0x006b99c0: slti $v0, $t7, 0x3c
    if (v0 != 0) goto label_0x6b99d4;                           // 0x006b99c4: bnez $v0, 0x6b99d4
    /* nop */                                                   // 0x006b99c8: nop 
    t7 = t7 + -0x3c;                                            // 0x006b99cc: addiu $t7, $t7, -0x3c
    t3 = t3 + 1;                                                // 0x006b99d0: addiu $t3, $t3, 1
label_0x6b99d4:
    if (t3 >= 0) goto label_0x6b9a38;                           // 0x006b99d4: bgez $t3, 0x6b9a38
    v0 = (t3 < 0x18) ? 1 : 0;                                   // 0x006b99d8: slti $v0, $t3, 0x18
    t2 = t2 + -1;                                               // 0x006b99dc: addiu $t2, $t2, -1
    if (t2 > 0) goto label_0x6b9ae0;                            // 0x006b99e0: bgtz $t2, 0x6b9ae0
    t3 = t3 + 0x18;                                             // 0x006b99e4: addiu $t3, $t3, 0x18
    t1 = t1 + -1;                                               // 0x006b99e8: addiu $t1, $t1, -1
    if (t1 > 0) goto label_0x6b9a00;                            // 0x006b99ec: bgtz $t1, 0x6b9a00
    v0 = t4 & 3;                                                // 0x006b99f0: andi $v0, $t4, 3
    t1 = t1 + 0xc;                                              // 0x006b99f4: addiu $t1, $t1, 0xc
    t4 = t4 + -1;                                               // 0x006b99f8: addiu $t4, $t4, -1
    v0 = t4 & 3;                                                // 0x006b99fc: andi $v0, $t4, 3
label_0x6b9a00:
    if (v0 != 0) goto label_0x6b9a20;                           // 0x006b9a00: bnez $v0, 0x6b9a20
    v0 = t1 << 2;                                               // 0x006b9a04: sll $v0, $t1, 2
    v0 = 2;                                                     // 0x006b9a08: addiu $v0, $zero, 2
    if (t1 != v0) goto label_0x6b9a20;                          // 0x006b9a0c: bne $t1, $v0, 0x6b9a20
    v0 = t1 << 2;                                               // 0x006b9a10: sll $v0, $t1, 2
    goto label_0x6b9ae0;                                        // 0x006b9a14: b 0x6b9ae0
    t2 = t2 + 0x1d;                                             // 0x006b9a18: addiu $t2, $t2, 0x1d
    /* nop */                                                   // 0x006b9a1c: nop 
label_0x6b9a20:
    v1 = 0x6e << 16;                                            // 0x006b9a20: lui $v1, 0x6e
    v1 = v1 + v0;                                               // 0x006b9a24: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x6bfc);                           // 0x006b9a28: lw $v1, -0x6bfc($v1)
    goto label_0x6b9ae0;                                        // 0x006b9a2c: b 0x6b9ae0
    t2 = t2 + v1;                                               // 0x006b9a30: addu $t2, $t2, $v1
    /* nop */                                                   // 0x006b9a34: nop 
label_0x6b9a38:
    if (v0 != 0) goto label_0x6b9ae4;                           // 0x006b9a38: bnez $v0, 0x6b9ae4
    a0 = 1 << 16;                                               // 0x006b9a3c: lui $a0, 1
    v0 = t4 & 3;                                                // 0x006b9a40: andi $v0, $t4, 3
    t3 = t3 + -0x18;                                            // 0x006b9a44: addiu $t3, $t3, -0x18
    t2 = t2 + 1;                                                // 0x006b9a48: addiu $t2, $t2, 1
    if (v0 != 0) goto label_0x6b9a60;                           // 0x006b9a4c: bnez $v0, 0x6b9a60
    a0 = v0;                                                    // 0x006b9a50: move $a0, $v0
    v0 = 2;                                                     // 0x006b9a54: addiu $v0, $zero, 2
    if (t1 == v0) goto label_0x6b9a88;                          // 0x006b9a58: beq $t1, $v0, 0x6b9a88
    v0 = (t2 < 0x1e) ? 1 : 0;                                   // 0x006b9a5c: slti $v0, $t2, 0x1e
label_0x6b9a60:
    v1 = t1 << 2;                                               // 0x006b9a60: sll $v1, $t1, 2
    v0 = 0x6e << 16;                                            // 0x006b9a64: lui $v0, 0x6e
    v0 = v0 + v1;                                               // 0x006b9a68: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + -0x6bfc);                           // 0x006b9a6c: lw $v0, -0x6bfc($v0)
    v0 = (v0 < t2) ? 1 : 0;                                     // 0x006b9a70: slt $v0, $v0, $t2
    if (v0 != 0) goto label_0x6b9a90;                           // 0x006b9a74: bnez $v0, 0x6b9a90
    /* nop */                                                   // 0x006b9a78: nop 
    goto label_0x6b9ae4;                                        // 0x006b9a7c: b 0x6b9ae4
    a0 = 1 << 16;                                               // 0x006b9a80: lui $a0, 1
    /* nop */                                                   // 0x006b9a84: nop 
label_0x6b9a88:
    if (v0 != 0) { a0 = 1 << 16; goto label_0x6b9ae4; }         // 0x006b9a88: bnezl $v0, 0x6b9ae4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9a8c: lui $a0, 1
label_0x6b9a90:
    if (a0 != 0) goto label_0x6b9aa4;                           // 0x006b9a90: bnez $a0, 0x6b9aa4
    v0 = t1 << 2;                                               // 0x006b9a94: sll $v0, $t1, 2
    v0 = 2;                                                     // 0x006b9a98: addiu $v0, $zero, 2
    if (t1 == v0) goto label_0x6b9ab8;                          // 0x006b9a9c: beq $t1, $v0, 0x6b9ab8
    v0 = t1 << 2;                                               // 0x006b9aa0: sll $v0, $t1, 2
label_0x6b9aa4:
    v1 = 0x6e << 16;                                            // 0x006b9aa4: lui $v1, 0x6e
    v1 = v1 + v0;                                               // 0x006b9aa8: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x6bfc);                           // 0x006b9aac: lw $v1, -0x6bfc($v1)
    goto label_0x6b9abc;                                        // 0x006b9ab0: b 0x6b9abc
    t2 = t2 - v1;                                               // 0x006b9ab4: subu $t2, $t2, $v1
label_0x6b9ab8:
    t2 = t2 + -0x1d;                                            // 0x006b9ab8: addiu $t2, $t2, -0x1d
label_0x6b9abc:
    t1 = t1 + 1;                                                // 0x006b9abc: addiu $t1, $t1, 1
    v0 = (t1 < 0xd) ? 1 : 0;                                    // 0x006b9ac0: slti $v0, $t1, 0xd
    if (v0 != 0) goto label_0x6b9ae4;                           // 0x006b9ac4: bnez $v0, 0x6b9ae4
    a0 = 1 << 16;                                               // 0x006b9ac8: lui $a0, 1
    t4 = t4 + 1;                                                // 0x006b9acc: addiu $t4, $t4, 1
    t1 = t1 + -0xc;                                             // 0x006b9ad0: addiu $t1, $t1, -0xc
    v1 = (t4 < 0xaa) ? 1 : 0;                                   // 0x006b9ad4: slti $v1, $t4, 0xaa
    if (v1 == 0) goto label_0x6b9bcc;                           // 0x006b9ad8: beqz $v1, 0x6b9bcc
    v0 = 0x801;                                                 // 0x006b9adc: addiu $v0, $zero, 0x801
label_0x6b9ae0:
    a0 = 1 << 16;                                               // 0x006b9ae0: lui $a0, 1
label_0x6b9ae4:
    v1 = t3 << 3;                                               // 0x006b9ae4: sll $v1, $t3, 3
    a0 = 0x00015180;  // a0 | 0x5180                            // 0x006b9ae8: ori $a0, $a0, 0x5180
    v1 = v1 - t3;                                               // 0x006b9aec: subu $v1, $v1, $t3
    a1 = lo = (uint64_t)t2 * a0; hi = high32;                   // 0x006b9af0: mult $a1, $t2, $a0
    v1 = v1 << 5;                                               // 0x006b9af4: sll $v1, $v1, 5
    v0 = t7 << 4;                                               // 0x006b9af8: sll $v0, $t7, 4
    v1 = v1 + t3;                                               // 0x006b9afc: addu $v1, $v1, $t3
    v0 = v0 - t7;                                               // 0x006b9b00: subu $v0, $v0, $t7
    v1 = v1 << 4;                                               // 0x006b9b04: sll $v1, $v1, 4
    v0 = v0 << 2;                                               // 0x006b9b08: sll $v0, $v0, 2
    v1 = s0 + v1;                                               // 0x006b9b0c: addu $v1, $s0, $v1
    a1 = a1 - a0;                                               // 0x006b9b10: subu $a1, $a1, $a0
    a2 = (t1 < 2) ? 1 : 0;                                      // 0x006b9b14: slti $a2, $t1, 2
    v0 = v0 + a1;                                               // 0x006b9b18: addu $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x006b9b1c: addu $v0, $v0, $v1
    if (a2 != 0) goto label_0x6b9b80;                           // 0x006b9b20: bnez $a2, 0x6b9b80
    *(uint32_t*)(t9) = v0;                                      // 0x006b9b24: sw $v0, 0($t9)
    a2 = 1 << 16;                                               // 0x006b9b28: lui $a2, 1
    a1 = 0x26 << 16;                                            // 0x006b9b2c: lui $a1, 0x26
    v0 = t1 << 2;                                               // 0x006b9b30: sll $v0, $t1, 2
    a3 = t4 & 3;                                                // 0x006b9b34: andi $a3, $t4, 3
    a0 = 0x6e << 16;                                            // 0x006b9b38: lui $a0, 0x6e
    a0 = 0x006d9400;  // a0 + -0x6c00                           // 0x006b9b3c: addiu $a0, $a0, -0x6c00
    a0 = a0 + v0;                                               // 0x006b9b40: addu $a0, $a0, $v0
    t0 = 3;                                                     // 0x006b9b44: addiu $t0, $zero, 3
    a2 = 0x00015180;  // a2 | 0x5180                            // 0x006b9b48: ori $a2, $a2, 0x5180
    a1 = 0x00263b80;  // a1 | 0x3b80                            // 0x006b9b4c: ori $a1, $a1, 0x3b80
label_0x6b9b50:
    if (a3 != 0) goto label_0x6b9b60;                           // 0x006b9b50: bnez $a3, 0x6b9b60
    v1 = *(int32_t*)(t9);                                       // 0x006b9b54: lw $v1, 0($t9)
    if (t1 == t0) { v0 = v1 + a1; goto label_0x6b9b6c; }        // 0x006b9b58: beql $t1, $t0, 0x6b9b6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9b5c: addu $v0, $v1, $a1
label_0x6b9b60:
    v0 = *(int32_t*)(a0);                                       // 0x006b9b60: lw $v0, 0($a0)
    t2 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x006b9b64: mult $t2, $v0, $a2
    v0 = t2 + v1;                                               // 0x006b9b68: addu $v0, $t2, $v1
label_0x6b9b6c:
    t1 = t1 + -1;                                               // 0x006b9b6c: addiu $t1, $t1, -1
    *(uint32_t*)(t9) = v0;                                      // 0x006b9b70: sw $v0, 0($t9)
    v0 = (t1 < 2) ? 1 : 0;                                      // 0x006b9b74: slti $v0, $t1, 2
    if (v0 == 0) goto label_0x6b9b50;                           // 0x006b9b78: beqz $v0, 0x6b9b50
    a0 = a0 + -4;                                               // 0x006b9b7c: addiu $a0, $a0, -4
label_0x6b9b80:
    v0 = (t4 < 0x47) ? 1 : 0;                                   // 0x006b9b80: slti $v0, $t4, 0x47
    if (v0 != 0) goto label_0x6b9bcc;                           // 0x006b9b84: bnez $v0, 0x6b9bcc
    v0 = 0;                                                     // 0x006b9b88: move $v0, $zero
    a3 = 0x1e1 << 16;                                           // 0x006b9b8c: lui $a3, 0x1e1
    a2 = 0x1e2 << 16;                                           // 0x006b9b90: lui $a2, 0x1e2
    a3 = 0x01e13380;  // a3 | 0x3380                            // 0x006b9b94: ori $a3, $a3, 0x3380
    a2 = 0x01e28500;  // a2 | 0x8500                            // 0x006b9b98: ori $a2, $a2, 0x8500
    /* nop */                                                   // 0x006b9b9c: nop 
label_0x6b9ba0:
    v1 = *(int32_t*)(t9);                                       // 0x006b9ba0: lw $v1, 0($t9)
    v0 = t4 + -1;                                               // 0x006b9ba4: addiu $v0, $t4, -1
    t4 = v0;                                                    // 0x006b9ba8: move $t4, $v0
    v0 = v0 & 3;                                                // 0x006b9bac: andi $v0, $v0, 3
    a0 = v1 + a2;                                               // 0x006b9bb0: addu $a0, $v1, $a2
    v1 = v1 + a3;                                               // 0x006b9bb4: addu $v1, $v1, $a3
    if (v0 == 0) v1 = a0;                                       // 0x006b9bb8: movz $v1, $a0, $v0
    a1 = (t4 < 0x47) ? 1 : 0;                                   // 0x006b9bbc: slti $a1, $t4, 0x47
    if (a1 == 0) goto label_0x6b9ba0;                           // 0x006b9bc0: beqz $a1, 0x6b9ba0
    *(uint32_t*)(t9) = v1;                                      // 0x006b9bc4: sw $v1, 0($t9)
    v0 = 0;                                                     // 0x006b9bc8: move $v0, $zero
label_0x6b9bcc:
    s0 = *(int64_t*)(sp);                                       // 0x006b9bcc: ld $s0, 0($sp)
label_0x6b9bd0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b9bd0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b9bd4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b9bd8: ld $s3, 0x18($sp)
    return;                                                     // 0x006b9bdc: jr $ra
    sp = sp + 0x20;                                             // 0x006b9be0: addiu $sp, $sp, 0x20
}