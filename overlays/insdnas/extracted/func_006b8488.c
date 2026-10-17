void func_006b8488() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b8488: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b848c: sd $s0, 0x10($sp)
    s0 = a3;                                                    // 0x006b8490: move $s0, $a3
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b8494: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006b8498: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b849c: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006b84a0: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b84a4: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x006b84a8: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b84ac: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006b84b0: sd $ra, 0x38($sp)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006b84b4: lbu $v0, 8($s0)
    if (v0 == 0) goto label_0x6b84e8;                           // 0x006b84b8: beqz $v0, 0x6b84e8
    *(uint8_t*)(sp) = v0;                                       // 0x006b84bc: sb $v0, 0($sp)
    v0 = v0 & 0xff;                                             // 0x006b84c0: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006b84c4: sltiu $v0, $v0, 8
    if (v0 == 0) goto label_0x6b85a4;                           // 0x006b84c8: beqz $v0, 0x6b85a4
    v0 = 0x804;                                                 // 0x006b84cc: addiu $v0, $zero, 0x804
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b84d0: lw $v0, 4($s0)
    if (v0 != 0) goto label_0x6b84ec;                           // 0x006b84d4: bnez $v0, 0x6b84ec
    s4 = s3 | 0x800;                                            // 0x006b84d8: ori $s4, $s3, 0x800
    goto label_0x6b85a4;                                        // 0x006b84dc: b 0x6b85a4
    v0 = 0x804;                                                 // 0x006b84e0: addiu $v0, $zero, 0x804
    /* nop */                                                   // 0x006b84e4: nop 
label_0x6b84e8:
    s4 = s3 | 0x800;                                            // 0x006b84e8: ori $s4, $s3, 0x800
label_0x6b84ec:
    a0 = s1;                                                    // 0x006b84ec: move $a0, $s1
    a1 = s4;                                                    // 0x006b84f0: move $a1, $s4
    a2 = s2;                                                    // 0x006b84f4: move $a2, $s2
    a3 = sp;                                                    // 0x006b84f8: move $a3, $sp
    func_006b6ed8();  // 6b6ed8                                 // 0x006b84fc: jal 0x6b6ed8
    t0 = 1;                                                     // 0x006b8500: addiu $t0, $zero, 1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b85a8; }  // 0x006b8504: bnezl $v0, 0x6b85a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8508: ld $s0, 0x10($sp)
    v0 = *(uint8_t*)(sp);                                       // 0x006b850c: lbu $v0, 0($sp)
    if (v0 == 0) { t0 = *(int32_t*)((s0) + 4); goto label_0x6b8590; }  // 0x006b8510: beqzl $v0, 0x6b8590
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8514: lw $t0, 4($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006b8518: lw $v1, 4($s0)
    v0 = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x006b851c: sltiu $v0, $v1, 2
    if (v0 != 0) { v0 = *(int32_t*)(s0); goto label_0x6b8550; } // 0x006b8520: bnezl $v0, 0x6b8550
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8524: lw $v0, 0($s0)
    a3 = *(int32_t*)(s0);                                       // 0x006b8528: lw $a3, 0($s0)
    a1 = s4;                                                    // 0x006b852c: move $a1, $s4
    t0 = v1 + -1;                                               // 0x006b8530: addiu $t0, $v1, -1
    a0 = s1;                                                    // 0x006b8534: move $a0, $s1
    func_006b6ed8();  // 6b6ed8                                 // 0x006b8538: jal 0x6b6ed8
    a2 = s2;                                                    // 0x006b853c: move $a2, $s2
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b85a8; }  // 0x006b8540: bnezl $v0, 0x6b85a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8544: ld $s0, 0x10($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006b8548: lw $v1, 4($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006b854c: lw $v0, 0($s0)
label_0x6b8550:
    t0 = -1;                                                    // 0x006b8550: addiu $t0, $zero, -1
    a2 = *(uint8_t*)(sp);                                       // 0x006b8554: lbu $a2, 0($sp)
    a0 = s1;                                                    // 0x006b8558: move $a0, $s1
    v0 = v0 + v1;                                               // 0x006b855c: addu $v0, $v0, $v1
    a1 = s3;                                                    // 0x006b8560: move $a1, $s3
    v1 = *(uint8_t*)((v0) + -1);                                // 0x006b8564: lbu $v1, -1($v0)
    t0 = t0 << a2;                                              // 0x006b8568: sllv $t0, $t0, $a2
    a3 = sp + 1;                                                // 0x006b856c: addiu $a3, $sp, 1
    a2 = s2;                                                    // 0x006b8570: move $a2, $s2
    v1 = v1 & t0;                                               // 0x006b8574: and $v1, $v1, $t0
    t0 = 1;                                                     // 0x006b8578: addiu $t0, $zero, 1
    func_006b6ed8();  // 6b6ed8                                 // 0x006b857c: jal 0x6b6ed8
    *(uint8_t*)((sp) + 1) = v1;                                 // 0x006b8580: sb $v1, 1($sp)
    goto label_0x6b85a8;                                        // 0x006b8584: b 0x6b85a8
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b8588: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x006b858c: nop 
label_0x6b8590:
    a0 = s1;                                                    // 0x006b8590: move $a0, $s1
    a3 = *(int32_t*)(s0);                                       // 0x006b8594: lw $a3, 0($s0)
    a1 = s3;                                                    // 0x006b8598: move $a1, $s3
    func_006b6ed8();  // 6b6ed8                                 // 0x006b859c: jal 0x6b6ed8
    a2 = s2;                                                    // 0x006b85a0: move $a2, $s2
label_0x6b85a4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b85a4: ld $s0, 0x10($sp)
label_0x6b85a8:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b85a8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b85ac: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b85b0: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b85b4: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006b85b8: ld $ra, 0x38($sp)
    return;                                                     // 0x006b85bc: jr $ra
    sp = sp + 0x40;                                             // 0x006b85c0: addiu $sp, $sp, 0x40
}