void func_007054f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007054f8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007054fc: sd $s2, 0x10($sp)
    s2 = t2;                                                    // 0x00705500: move $s2, $t2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00705504: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x00705508: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070550c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00705510: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00705514: sd $s5, 0x28($sp)
    s5 = 0;                                                     // 0x00705518: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0070551c: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x00705520: move $s6, $a2
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00705524: sd $s7, 0x38($sp)
    s7 = a1;                                                    // 0x00705528: move $s7, $a1
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x0070552c: sd $fp, 0x40($sp)
    fp = t0;                                                    // 0x00705530: move $fp, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x00705534: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00705538: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0070553c: sd $ra, 0x48($sp)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x00705540: lw $s0, 4($a0)
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x00705544: sltu $v0, $s2, $s0
    if (v0 != 0) goto label_0x705664;                           // 0x00705548: bnez $v0, 0x705664
    s1 = *(int32_t*)(a0);                                       // 0x0070554c: lw $s1, 0($a0)
label_0x705550:
    if (s0 == 0) goto label_0x7055cc;                           // 0x00705550: beqz $s0, 0x7055cc
    t1 = 0;                                                     // 0x00705554: move $t1, $zero
    t0 = s1;                                                    // 0x00705558: move $t0, $s1
    a3 = s3;                                                    // 0x0070555c: move $a3, $s3
label_0x705560:
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x00705560: lbu $a1, 3($a3)
    t1 = t1 + 8;                                                // 0x00705564: addiu $t1, $t1, 8
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x00705568: lbu $v1, 2($a3)
    a2 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x0070556c: sltu $a2, $t1, $s0
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x00705570: lbu $a0, 1($a3)
    a1 = a1 << 0x18;                                            // 0x00705574: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)(a3);                                       // 0x00705578: lbu $v0, 0($a3)
    v1 = v1 << 0x10;                                            // 0x0070557c: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x00705580: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00705584: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x00705588: addu $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x0070558c: addu $v0, $v0, $v1
    *(uint32_t*)(t0) = v0;                                      // 0x00705590: sw $v0, 0($t0)
    a1 = *(uint8_t*)((a3) + 7);                                 // 0x00705594: lbu $a1, 7($a3)
    v1 = *(uint8_t*)((a3) + 6);                                 // 0x00705598: lbu $v1, 6($a3)
    a0 = *(uint8_t*)((a3) + 5);                                 // 0x0070559c: lbu $a0, 5($a3)
    a1 = a1 << 0x18;                                            // 0x007055a0: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x007055a4: lbu $v0, 4($a3)
    a3 = a3 + 8;                                                // 0x007055a8: addiu $a3, $a3, 8
    v1 = v1 << 0x10;                                            // 0x007055ac: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x007055b0: sll $a0, $a0, 8
    v0 = v0 + a1;                                               // 0x007055b4: addu $v0, $v0, $a1
    v1 = v1 + a0;                                               // 0x007055b8: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x007055bc: addu $v0, $v0, $v1
    *(uint32_t*)((t0) + 4) = v0;                                // 0x007055c0: sw $v0, 4($t0)
    if (a2 != 0) goto label_0x705560;                           // 0x007055c4: bnez $a2, 0x705560
    t0 = t0 + 8;                                                // 0x007055c8: addiu $t0, $t0, 8
label_0x7055cc:
    v0 = *(int32_t*)((s7) + 8);                                 // 0x007055cc: lw $v0, 8($s7)
    a0 = s6;                                                    // 0x007055d0: move $a0, $s6
    a1 = s1;                                                    // 0x007055d4: move $a1, $s1
    /* call function at address in v0 */                        // 0x007055d8: jalr $v0
    a2 = s1;                                                    // 0x007055dc: move $a2, $s1
    if (s0 == 0) goto label_0x70564c;                           // 0x007055e0: beqz $s0, 0x70564c
    t1 = 0;                                                     // 0x007055e4: move $t1, $zero
    a2 = s1;                                                    // 0x007055e8: move $a2, $s1
    a1 = s4;                                                    // 0x007055ec: move $a1, $s4
label_0x7055f0:
    v1 = *(uint8_t*)(a2);                                       // 0x007055f0: lbu $v1, 0($a2)
    t1 = t1 + 8;                                                // 0x007055f4: addiu $t1, $t1, 8
    a0 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x007055f8: sltu $a0, $t1, $s0
    *(uint8_t*)(a1) = v1;                                       // 0x007055fc: sb $v1, 0($a1)
    v0 = *(int32_t*)(a2);                                       // 0x00705600: lw $v0, 0($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x00705604: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x00705608: sb $v0, 1($a1)
    v1 = *(uint16_t*)((a2) + 2);                                // 0x0070560c: lhu $v1, 2($a2)
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x00705610: sb $v1, 2($a1)
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x00705614: lbu $v0, 3($a2)
    *(uint8_t*)((a1) + 3) = v0;                                 // 0x00705618: sb $v0, 3($a1)
    v1 = *(uint8_t*)((a2) + 4);                                 // 0x0070561c: lbu $v1, 4($a2)
    *(uint8_t*)((a1) + 4) = v1;                                 // 0x00705620: sb $v1, 4($a1)
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00705624: lw $v0, 4($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x00705628: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 5) = v0;                                 // 0x0070562c: sb $v0, 5($a1)
    v1 = *(uint16_t*)((a2) + 6);                                // 0x00705630: lhu $v1, 6($a2)
    *(uint8_t*)((a1) + 6) = v1;                                 // 0x00705634: sb $v1, 6($a1)
    v0 = *(uint8_t*)((a2) + 7);                                 // 0x00705638: lbu $v0, 7($a2)
    a2 = a2 + 8;                                                // 0x0070563c: addiu $a2, $a2, 8
    *(uint8_t*)((a1) + 7) = v0;                                 // 0x00705640: sb $v0, 7($a1)
    if (a0 != 0) goto label_0x7055f0;                           // 0x00705644: bnez $a0, 0x7055f0
    a1 = a1 + 8;                                                // 0x00705648: addiu $a1, $a1, 8
label_0x70564c:
    s2 = s2 - s0;                                               // 0x0070564c: subu $s2, $s2, $s0
    s3 = s3 + s0;                                               // 0x00705650: addu $s3, $s3, $s0
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x00705654: sltu $v0, $s2, $s0
    s4 = s4 + s0;                                               // 0x00705658: addu $s4, $s4, $s0
    if (v0 == 0) goto label_0x705550;                           // 0x0070565c: beqz $v0, 0x705550
    s5 = s5 + s0;                                               // 0x00705660: addu $s5, $s5, $s0
label_0x705664:
    *(uint32_t*)(fp) = s5;                                      // 0x00705664: sw $s5, 0($fp)
    v0 = 0;                                                     // 0x00705668: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0070566c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00705670: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00705674: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00705678: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070567c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00705680: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00705684: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00705688: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x0070568c: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00705690: ld $ra, 0x48($sp)
    return;                                                     // 0x00705694: jr $ra
    sp = sp + 0x50;                                             // 0x00705698: addiu $sp, $sp, 0x50
}