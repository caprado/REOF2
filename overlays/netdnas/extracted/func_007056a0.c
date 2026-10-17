void func_007056a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007056a0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007056a4: sd $s2, 0x10($sp)
    s2 = t2;                                                    // 0x007056a8: move $s2, $t2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007056ac: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x007056b0: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x007056b4: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x007056b8: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x007056bc: sd $s5, 0x28($sp)
    s5 = 0;                                                     // 0x007056c0: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x007056c4: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x007056c8: move $s6, $a2
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x007056cc: sd $s7, 0x38($sp)
    s7 = a1;                                                    // 0x007056d0: move $s7, $a1
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x007056d4: sd $fp, 0x40($sp)
    fp = t0;                                                    // 0x007056d8: move $fp, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x007056dc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007056e0: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x007056e4: sd $ra, 0x48($sp)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x007056e8: lw $s0, 4($a0)
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x007056ec: sltu $v0, $s2, $s0
    if (v0 != 0) goto label_0x70580c;                           // 0x007056f0: bnez $v0, 0x70580c
    s1 = *(int32_t*)(a0);                                       // 0x007056f4: lw $s1, 0($a0)
label_0x7056f8:
    if (s0 == 0) goto label_0x705774;                           // 0x007056f8: beqz $s0, 0x705774
    t1 = 0;                                                     // 0x007056fc: move $t1, $zero
    t0 = s1;                                                    // 0x00705700: move $t0, $s1
    a3 = s3;                                                    // 0x00705704: move $a3, $s3
label_0x705708:
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x00705708: lbu $a1, 3($a3)
    t1 = t1 + 8;                                                // 0x0070570c: addiu $t1, $t1, 8
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x00705710: lbu $v1, 2($a3)
    a2 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x00705714: sltu $a2, $t1, $s0
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x00705718: lbu $a0, 1($a3)
    a1 = a1 << 0x18;                                            // 0x0070571c: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)(a3);                                       // 0x00705720: lbu $v0, 0($a3)
    v1 = v1 << 0x10;                                            // 0x00705724: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x00705728: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0070572c: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x00705730: addu $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x00705734: addu $v0, $v0, $v1
    *(uint32_t*)(t0) = v0;                                      // 0x00705738: sw $v0, 0($t0)
    a1 = *(uint8_t*)((a3) + 7);                                 // 0x0070573c: lbu $a1, 7($a3)
    v1 = *(uint8_t*)((a3) + 6);                                 // 0x00705740: lbu $v1, 6($a3)
    a0 = *(uint8_t*)((a3) + 5);                                 // 0x00705744: lbu $a0, 5($a3)
    a1 = a1 << 0x18;                                            // 0x00705748: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x0070574c: lbu $v0, 4($a3)
    a3 = a3 + 8;                                                // 0x00705750: addiu $a3, $a3, 8
    v1 = v1 << 0x10;                                            // 0x00705754: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x00705758: sll $a0, $a0, 8
    v0 = v0 + a1;                                               // 0x0070575c: addu $v0, $v0, $a1
    v1 = v1 + a0;                                               // 0x00705760: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00705764: addu $v0, $v0, $v1
    *(uint32_t*)((t0) + 4) = v0;                                // 0x00705768: sw $v0, 4($t0)
    if (a2 != 0) goto label_0x705708;                           // 0x0070576c: bnez $a2, 0x705708
    t0 = t0 + 8;                                                // 0x00705770: addiu $t0, $t0, 8
label_0x705774:
    v0 = *(int32_t*)((s7) + 0xc);                               // 0x00705774: lw $v0, 0xc($s7)
    a0 = s6;                                                    // 0x00705778: move $a0, $s6
    a1 = s1;                                                    // 0x0070577c: move $a1, $s1
    /* call function at address in v0 */                        // 0x00705780: jalr $v0
    a2 = s1;                                                    // 0x00705784: move $a2, $s1
    if (s0 == 0) goto label_0x7057f4;                           // 0x00705788: beqz $s0, 0x7057f4
    t1 = 0;                                                     // 0x0070578c: move $t1, $zero
    a2 = s1;                                                    // 0x00705790: move $a2, $s1
    a1 = s4;                                                    // 0x00705794: move $a1, $s4
label_0x705798:
    v1 = *(uint8_t*)(a2);                                       // 0x00705798: lbu $v1, 0($a2)
    t1 = t1 + 8;                                                // 0x0070579c: addiu $t1, $t1, 8
    a0 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x007057a0: sltu $a0, $t1, $s0
    *(uint8_t*)(a1) = v1;                                       // 0x007057a4: sb $v1, 0($a1)
    v0 = *(int32_t*)(a2);                                       // 0x007057a8: lw $v0, 0($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x007057ac: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x007057b0: sb $v0, 1($a1)
    v1 = *(uint16_t*)((a2) + 2);                                // 0x007057b4: lhu $v1, 2($a2)
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x007057b8: sb $v1, 2($a1)
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x007057bc: lbu $v0, 3($a2)
    *(uint8_t*)((a1) + 3) = v0;                                 // 0x007057c0: sb $v0, 3($a1)
    v1 = *(uint8_t*)((a2) + 4);                                 // 0x007057c4: lbu $v1, 4($a2)
    *(uint8_t*)((a1) + 4) = v1;                                 // 0x007057c8: sb $v1, 4($a1)
    v0 = *(int32_t*)((a2) + 4);                                 // 0x007057cc: lw $v0, 4($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x007057d0: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 5) = v0;                                 // 0x007057d4: sb $v0, 5($a1)
    v1 = *(uint16_t*)((a2) + 6);                                // 0x007057d8: lhu $v1, 6($a2)
    *(uint8_t*)((a1) + 6) = v1;                                 // 0x007057dc: sb $v1, 6($a1)
    v0 = *(uint8_t*)((a2) + 7);                                 // 0x007057e0: lbu $v0, 7($a2)
    a2 = a2 + 8;                                                // 0x007057e4: addiu $a2, $a2, 8
    *(uint8_t*)((a1) + 7) = v0;                                 // 0x007057e8: sb $v0, 7($a1)
    if (a0 != 0) goto label_0x705798;                           // 0x007057ec: bnez $a0, 0x705798
    a1 = a1 + 8;                                                // 0x007057f0: addiu $a1, $a1, 8
label_0x7057f4:
    s2 = s2 - s0;                                               // 0x007057f4: subu $s2, $s2, $s0
    s3 = s3 + s0;                                               // 0x007057f8: addu $s3, $s3, $s0
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x007057fc: sltu $v0, $s2, $s0
    s4 = s4 + s0;                                               // 0x00705800: addu $s4, $s4, $s0
    if (v0 == 0) goto label_0x7056f8;                           // 0x00705804: beqz $v0, 0x7056f8
    s5 = s5 + s0;                                               // 0x00705808: addu $s5, $s5, $s0
label_0x70580c:
    *(uint32_t*)(fp) = s5;                                      // 0x0070580c: sw $s5, 0($fp)
    v0 = 0;                                                     // 0x00705810: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00705814: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00705818: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070581c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00705820: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00705824: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00705828: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0070582c: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00705830: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x00705834: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00705838: ld $ra, 0x48($sp)
    return;                                                     // 0x0070583c: jr $ra
    sp = sp + 0x50;                                             // 0x00705840: addiu $sp, $sp, 0x50
}