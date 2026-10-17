void func_006d84f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x280;                                           // 0x006d84f8: addiu $sp, $sp, -0x280
    v0 = 0x22 << 16;                                            // 0x006d84fc: lui $v0, 0x22
    *(uint64_t*)((sp) + 0x230) = s3;                            // 0x006d8500: sd $s3, 0x230($sp)
    *(uint64_t*)((sp) + 0x260) = s6;                            // 0x006d8504: sd $s6, 0x260($sp)
    s3 = 0x0021ffe9;  // v0 + -0x17                             // 0x006d8508: addiu $s3, $v0, -0x17
    *(uint64_t*)((sp) + 0x250) = s5;                            // 0x006d850c: sd $s5, 0x250($sp)
    s6 = a0;                                                    // 0x006d8510: move $s6, $a0
    *(uint64_t*)((sp) + 0x240) = s4;                            // 0x006d8514: sd $s4, 0x240($sp)
    s5 = 0x2e;                                                  // 0x006d8518: addiu $s5, $zero, 0x2e
    *(uint64_t*)((sp) + 0x220) = s2;                            // 0x006d851c: sd $s2, 0x220($sp)
    s4 = v0;                                                    // 0x006d8520: move $s4, $v0
    *(uint64_t*)((sp) + 0x210) = s1;                            // 0x006d8524: sd $s1, 0x210($sp)
    s2 = s3;                                                    // 0x006d8528: move $s2, $s3
    *(uint64_t*)((sp) + 0x200) = s0;                            // 0x006d852c: sd $s0, 0x200($sp)
    s1 = 0;                                                     // 0x006d8530: move $s1, $zero
    *(uint64_t*)((sp) + 0x270) = ra;                            // 0x006d8534: sd $ra, 0x270($sp)
    s0 = 0;                                                     // 0x006d8538: move $s0, $zero
    /* nop */                                                   // 0x006d853c: nop 
label_0x6d8540:
    a0 = s6;                                                    // 0x006d8540: move $a0, $s6
    a1 = sp;                                                    // 0x006d8544: move $a1, $sp
    func_006c2d48();  // 6c2d48                                 // 0x006d8548: jal 0x6c2d48
    a2 = 0x200;                                                 // 0x006d854c: addiu $a2, $zero, 0x200
    if (v0 <= 0) goto label_0x6d86e8;                           // 0x006d8550: blez $v0, 0x6d86e8
    v0 = v0 + sp;                                               // 0x006d8554: addu $v0, $v0, $sp
    *(uint8_t*)((v0) + -1) = 0;                                 // 0x006d8558: sb $zero, -1($v0)
    a2 = *(int8_t*)(sp);                                        // 0x006d855c: lb $a2, 0($sp)
    v0 = a2 + s3;                                               // 0x006d8560: addu $v0, $a2, $s3
    v0 = *(uint8_t*)(v0);                                       // 0x006d8564: lbu $v0, 0($v0)
    v1 = v0 & 7;                                                // 0x006d8568: andi $v1, $v0, 7
    if (v1 == 0) goto label_0x6d86e8;                           // 0x006d856c: beqz $v1, 0x6d86e8
    a3 = *(uint8_t*)(sp);                                       // 0x006d8570: lbu $a3, 0($sp)
    v0 = v0 & 4;                                                // 0x006d8574: andi $v0, $v0, 4
    a1 = sp;                                                    // 0x006d8578: move $a1, $sp
    if (v0 != 0) goto label_0x6d8590;                           // 0x006d857c: bnez $v0, 0x6d8590
    a0 = sp;                                                    // 0x006d8580: move $a0, $sp
    if (a2 != s5) goto label_0x6d85b8;                          // 0x006d8584: bne $a2, $s5, 0x6d85b8
    /* nop */                                                   // 0x006d8588: nop 
    /* nop */                                                   // 0x006d858c: nop 
label_0x6d8590:
    a1 = a1 + 1;                                                // 0x006d8590: addiu $a1, $a1, 1
label_0x6d8594:
    a2 = *(int8_t*)(a1);                                        // 0x006d8594: lb $a2, 0($a1)
    a3 = *(uint8_t*)(a1);                                       // 0x006d8598: lbu $a3, 0($a1)
    v1 = a2 + s3;                                               // 0x006d859c: addu $v1, $a2, $s3
    v0 = *(uint8_t*)(v1);                                       // 0x006d85a0: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006d85a4: andi $v0, $v0, 4
    if (v0 != 0) goto label_0x6d8590;                           // 0x006d85a8: bnez $v0, 0x6d8590
    /* nop */                                                   // 0x006d85ac: nop 
    if (a2 == s5) { a1 = a1 + 1; goto label_0x6d8594; }         // 0x006d85b0: beql $a2, $s5, 0x6d8594
    /* (delay slot executed only when the branch above is taken) */  // 0x006d85b4: addiu $a1, $a1, 1
label_0x6d85b8:
    if (a3 == 0) { a1 = 0; goto label_0x6d86bc; }               // 0x006d85b8: beqzl $a3, 0x6d86bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d85bc: move $a1, $zero
    *(uint8_t*)(a1) = 0;                                        // 0x006d85c0: sb $zero, 0($a1)
    a1 = a1 + 1;                                                // 0x006d85c4: addiu $a1, $a1, 1
    v1 = *(int8_t*)(a1);                                        // 0x006d85c8: lb $v1, 0($a1)
    v1 = v1 + s2;                                               // 0x006d85cc: addu $v1, $v1, $s2
    v0 = *(uint8_t*)(v1);                                       // 0x006d85d0: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d85d4: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6d8608;                           // 0x006d85d8: beqz $v0, 0x6d8608
    a3 = *(uint8_t*)(a1);                                       // 0x006d85dc: lbu $a3, 0($a1)
    a2 = s4 + -0x17;                                            // 0x006d85e0: addiu $a2, $s4, -0x17
    /* nop */                                                   // 0x006d85e4: nop 
label_0x6d85e8:
    a1 = a1 + 1;                                                // 0x006d85e8: addiu $a1, $a1, 1
    v1 = *(int8_t*)(a1);                                        // 0x006d85ec: lb $v1, 0($a1)
    a3 = *(uint8_t*)(a1);                                       // 0x006d85f0: lbu $a3, 0($a1)
    v1 = v1 + a2;                                               // 0x006d85f4: addu $v1, $v1, $a2
    v0 = *(uint8_t*)(v1);                                       // 0x006d85f8: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d85fc: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6d85e8;                           // 0x006d8600: bnez $v0, 0x6d85e8
    /* nop */                                                   // 0x006d8604: nop 
label_0x6d8608:
    v0 = a3 << 0x18;                                            // 0x006d8608: sll $v0, $a3, 0x18
    v0 = v0 >> 0x18;                                            // 0x006d860c: sra $v0, $v0, 0x18
    if (v0 == 0) goto label_0x6d86b8;                           // 0x006d8610: beqz $v0, 0x6d86b8
    v1 = v0 + s2;                                               // 0x006d8614: addu $v1, $v0, $s2
    v0 = *(uint8_t*)(v1);                                       // 0x006d8618: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d861c: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6d8658;                           // 0x006d8620: bnez $v0, 0x6d8658
    s0 = a1;                                                    // 0x006d8624: move $s0, $a1
    a3 = s4 + -0x17;                                            // 0x006d8628: addiu $a3, $s4, -0x17
    s0 = s0 + 1;                                                // 0x006d862c: addiu $s0, $s0, 1
label_0x6d8630:
    v1 = *(int8_t*)(s0);                                        // 0x006d8630: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x6d86b0;                           // 0x006d8634: beqz $v1, 0x6d86b0
    a2 = *(uint8_t*)(s0);                                       // 0x006d8638: lbu $a2, 0($s0)
    v1 = v1 + a3;                                               // 0x006d863c: addu $v1, $v1, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006d8640: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d8644: andi $v0, $v0, 8
    if (v0 == 0) { s0 = s0 + 1; goto label_0x6d8630; }          // 0x006d8648: beqzl $v0, 0x6d8630
    /* (delay slot executed only when the branch above is taken) */  // 0x006d864c: addiu $s0, $s0, 1
    goto label_0x6d865c;                                        // 0x006d8650: b 0x6d865c
    /* nop */                                                   // 0x006d8654: nop 
label_0x6d8658:
    a2 = *(uint8_t*)(s0);                                       // 0x006d8658: lbu $a2, 0($s0)
label_0x6d865c:
    if (a2 == 0) { s0 = 0; goto label_0x6d86bc; }               // 0x006d865c: beqzl $a2, 0x6d86bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8660: move $s0, $zero
    *(uint8_t*)(s0) = 0;                                        // 0x006d8664: sb $zero, 0($s0)
    s0 = s0 + 1;                                                // 0x006d8668: addiu $s0, $s0, 1
    v1 = *(int8_t*)(s0);                                        // 0x006d866c: lb $v1, 0($s0)
    v1 = v1 + s2;                                               // 0x006d8670: addu $v1, $v1, $s2
    v0 = *(uint8_t*)(v1);                                       // 0x006d8674: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d8678: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6d86a8;                           // 0x006d867c: beqz $v0, 0x6d86a8
    a2 = *(uint8_t*)(s0);                                       // 0x006d8680: lbu $a2, 0($s0)
    a3 = s4 + -0x17;                                            // 0x006d8684: addiu $a3, $s4, -0x17
label_0x6d8688:
    s0 = s0 + 1;                                                // 0x006d8688: addiu $s0, $s0, 1
    v1 = *(int8_t*)(s0);                                        // 0x006d868c: lb $v1, 0($s0)
    a2 = *(uint8_t*)(s0);                                       // 0x006d8690: lbu $a2, 0($s0)
    v1 = v1 + a3;                                               // 0x006d8694: addu $v1, $v1, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006d8698: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d869c: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6d8688;                           // 0x006d86a0: bnez $v0, 0x6d8688
    /* nop */                                                   // 0x006d86a4: nop 
label_0x6d86a8:
    goto label_0x6d86bc;                                        // 0x006d86a8: b 0x6d86bc
    if (a2 == 0) s0 = 0;                                        // 0x006d86ac: movz $s0, $zero, $a2
label_0x6d86b0:
    goto label_0x6d86bc;                                        // 0x006d86b0: b 0x6d86bc
    s0 = 0;                                                     // 0x006d86b4: move $s0, $zero
label_0x6d86b8:
    a1 = 0;                                                     // 0x006d86b8: move $a1, $zero
label_0x6d86bc:
    if (a0 == 0) goto label_0x6d86ec;                           // 0x006d86bc: beqz $a0, 0x6d86ec
    v0 = s1;                                                    // 0x006d86c0: move $v0, $s1
    v0 = *(int8_t*)(a0);                                        // 0x006d86c4: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x6d86ec;                           // 0x006d86c8: beqz $v0, 0x6d86ec
    v0 = s1;                                                    // 0x006d86cc: move $v0, $s1
    func_006d8718();  // 6d8718                                 // 0x006d86d0: jal 0x6d8718
    a2 = s0;                                                    // 0x006d86d4: move $a2, $s0
    if (v0 == 0) goto label_0x6d86ec;                           // 0x006d86d8: beqz $v0, 0x6d86ec
    v0 = s1;                                                    // 0x006d86dc: move $v0, $s1
    goto label_0x6d8540;                                        // 0x006d86e0: b 0x6d8540
    s1 = s1 + 1;                                                // 0x006d86e4: addiu $s1, $s1, 1
label_0x6d86e8:
    v0 = s1;                                                    // 0x006d86e8: move $v0, $s1
label_0x6d86ec:
    ra = *(int64_t*)((sp) + 0x270);                             // 0x006d86ec: ld $ra, 0x270($sp)
    s6 = *(int64_t*)((sp) + 0x260);                             // 0x006d86f0: ld $s6, 0x260($sp)
    s5 = *(int64_t*)((sp) + 0x250);                             // 0x006d86f4: ld $s5, 0x250($sp)
    s4 = *(int64_t*)((sp) + 0x240);                             // 0x006d86f8: ld $s4, 0x240($sp)
    s3 = *(int64_t*)((sp) + 0x230);                             // 0x006d86fc: ld $s3, 0x230($sp)
    s2 = *(int64_t*)((sp) + 0x220);                             // 0x006d8700: ld $s2, 0x220($sp)
    s1 = *(int64_t*)((sp) + 0x210);                             // 0x006d8704: ld $s1, 0x210($sp)
    s0 = *(int64_t*)((sp) + 0x200);                             // 0x006d8708: ld $s0, 0x200($sp)
    return;                                                     // 0x006d870c: jr $ra
    sp = sp + 0x280;                                            // 0x006d8710: addiu $sp, $sp, 0x280
}