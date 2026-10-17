void func_006ed8e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ed8e8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ed8ec: sd $s5, 0x50($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ed8f0: sd $s0, 0($sp)
    s5 = a0;                                                    // 0x006ed8f4: move $s5, $a0
    s0 = a1;                                                    // 0x006ed8f8: move $s0, $a1
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ed8fc: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ed900: sd $s1, 0x10($sp)
    a0 = 0;                                                     // 0x006ed904: move $a0, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ed908: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ed90c: sd $s4, 0x40($sp)
    s6 = 0;                                                     // 0x006ed910: move $s6, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ed914: sd $s3, 0x30($sp)
    func_006e9438();  // 6e9438                                 // 0x006ed918: jal 0x6e9438
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ed91c: sd $s2, 0x20($sp)
    s1 = v0;                                                    // 0x006ed920: move $s1, $v0
    if (s1 >= 0) goto label_0x6ed94c;                           // 0x006ed924: bgez $s1, 0x6ed94c
    s2 = s1 << 3;                                               // 0x006ed928: sll $s2, $s1, 3
    a0 = 0x14;                                                  // 0x006ed92c: addiu $a0, $zero, 0x14
    a1 = 0xc2;                                                  // 0x006ed930: addiu $a1, $zero, 0xc2
    a2 = 0xf7;                                                  // 0x006ed934: addiu $a2, $zero, 0xf7
    a3 = 0;                                                     // 0x006ed938: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ed93c: jal 0x6d3230
    t0 = 0;                                                     // 0x006ed940: move $t0, $zero
    goto label_0x6eda60;                                        // 0x006ed944: b 0x6eda60
    v0 = 0;                                                     // 0x006ed948: move $v0, $zero
label_0x6ed94c:
    s3 = s5 + 0x40;                                             // 0x006ed94c: addiu $s3, $s5, 0x40
    s4 = s3 + s2;                                               // 0x006ed950: addu $s4, $s3, $s2
    a0 = *(int32_t*)(s4);                                       // 0x006ed954: lw $a0, 0($s4)
    if (a0 == 0) goto label_0x6ed9f4;                           // 0x006ed958: beqz $a0, 0x6ed9f4
    /* nop */                                                   // 0x006ed95c: nop 
    func_006cc010();  // 6cc010                                 // 0x006ed960: jal 0x6cc010
    /* nop */                                                   // 0x006ed964: nop 
    a0 = v0;                                                    // 0x006ed968: move $a0, $v0
    func_006f7c60();  // 6f7c60                                 // 0x006ed96c: jal 0x6f7c60
    a1 = s0;                                                    // 0x006ed970: move $a1, $s0
    func_006d33e8();  // 6d33e8                                 // 0x006ed974: jal 0x6d33e8
    /* nop */                                                   // 0x006ed978: nop 
    v1 = *(int32_t*)(s0);                                       // 0x006ed97c: lw $v1, 0($s0)
    v0 = 6;                                                     // 0x006ed980: addiu $v0, $zero, 6
    if (v1 != v0) { a0 = *(int32_t*)(s4); goto label_0x6ed9a4; }  // 0x006ed984: bnel $v1, $v0, 0x6ed9a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed988: lw $a0, 0($s4)
    func_006e5588();  // 6e5588                                 // 0x006ed98c: jal 0x6e5588
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006ed990: lw $a0, 0xc($s0)
    v0 = v0 & 1;                                                // 0x006ed994: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6ed9f4;                           // 0x006ed998: bnez $v0, 0x6ed9f4
    /* nop */                                                   // 0x006ed99c: nop 
    a0 = *(int32_t*)(s4);                                       // 0x006ed9a0: lw $a0, 0($s4)
label_0x6ed9a4:
    func_006ccbf8();  // 6ccbf8                                 // 0x006ed9a4: jal 0x6ccbf8
    a1 = s0;                                                    // 0x006ed9a8: move $a1, $s0
    if (v0 != 0) goto label_0x6ed9f4;                           // 0x006ed9ac: bnez $v0, 0x6ed9f4
    v0 = s1 + -3;                                               // 0x006ed9b0: addiu $v0, $s1, -3
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006ed9b4: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6ed9f0;                           // 0x006ed9b8: beqz $v0, 0x6ed9f0
    a0 = s1 ^ 3;                                                // 0x006ed9bc: xori $a0, $s1, 3
    v1 = 3;                                                     // 0x006ed9c0: addiu $v1, $zero, 3
    v0 = 4;                                                     // 0x006ed9c4: addiu $v0, $zero, 4
    if (a0 != 0) v0 = v1;                                       // 0x006ed9c8: movn $v0, $v1, $a0
    s2 = v0 << 3;                                               // 0x006ed9cc: sll $s2, $v0, 3
    v1 = s3 + s2;                                               // 0x006ed9d0: addu $v1, $s3, $s2
    a0 = *(int32_t*)(v1);                                       // 0x006ed9d4: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x6ed9f4;                           // 0x006ed9d8: beqz $a0, 0x6ed9f4
    /* nop */                                                   // 0x006ed9dc: nop 
    func_006ccbf8();  // 6ccbf8                                 // 0x006ed9e0: jal 0x6ccbf8
    a1 = s0;                                                    // 0x006ed9e4: move $a1, $s0
    goto label_0x6ed9f4;                                        // 0x006ed9e8: b 0x6ed9f4
    s6 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006ed9ec: sltiu $s6, $v0, 1
label_0x6ed9f0:
    s6 = 1;                                                     // 0x006ed9f0: addiu $s6, $zero, 1
label_0x6ed9f4:
    if (s6 == 0) goto label_0x6eda14;                           // 0x006ed9f4: beqz $s6, 0x6eda14
    v0 = s5 + 0x44;                                             // 0x006ed9f8: addiu $v0, $s5, 0x44
    s0 = s3 + s2;                                               // 0x006ed9fc: addu $s0, $s3, $s2
    func_006cbd40();  // 6cbd40                                 // 0x006eda00: jal 0x6cbd40
    a0 = *(int32_t*)(s0);                                       // 0x006eda04: lw $a0, 0($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006eda08: sw $zero, 0($s0)
    goto label_0x6eda60;                                        // 0x006eda0c: b 0x6eda60
    v0 = 0;                                                     // 0x006eda10: move $v0, $zero
label_0x6eda14:
    s1 = v0 + s2;                                               // 0x006eda14: addu $s1, $v0, $s2
    a0 = *(int32_t*)(s1);                                       // 0x006eda18: lw $a0, 0($s1)
    if (a0 == 0) goto label_0x6eda30;                           // 0x006eda1c: beqz $a0, 0x6eda30
    a3 = 0x71 << 16;                                            // 0x006eda20: lui $a3, 0x71
    func_006ccd18();  // 6ccd18                                 // 0x006eda24: jal 0x6ccd18
    /* nop */                                                   // 0x006eda28: nop 
    a3 = 0x71 << 16;                                            // 0x006eda2c: lui $a3, 0x71
label_0x6eda30:
    a0 = s0 + 8;                                                // 0x006eda30: addiu $a0, $s0, 8
    a3 = 0x0070d130;  // a3 + -0x2ed0                           // 0x006eda34: addiu $a3, $a3, -0x2ed0
    a1 = 1;                                                     // 0x006eda38: addiu $a1, $zero, 1
    a2 = 0xa;                                                   // 0x006eda3c: addiu $a2, $zero, 0xa
    func_006dec98();  // 6dec98                                 // 0x006eda40: jal 0x6dec98
    t0 = 0x11a;                                                 // 0x006eda44: addiu $t0, $zero, 0x11a
    v1 = s2 + 0x40;                                             // 0x006eda48: addiu $v1, $s2, 0x40
    *(uint32_t*)(s1) = s0;                                      // 0x006eda4c: sw $s0, 0($s1)
    v1 = s5 + v1;                                               // 0x006eda50: addu $v1, $s5, $v1
    *(uint32_t*)((s5) + 8) = 0;                                 // 0x006eda54: sw $zero, 8($s5)
    *(uint32_t*)((s5) + 4) = v1;                                // 0x006eda58: sw $v1, 4($s5)
    v0 = 1;                                                     // 0x006eda5c: addiu $v0, $zero, 1
label_0x6eda60:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006eda60: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006eda64: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006eda68: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006eda6c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006eda70: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eda74: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eda78: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eda7c: ld $s0, 0($sp)
    return;                                                     // 0x006eda80: jr $ra
    sp = sp + 0x80;                                             // 0x006eda84: addiu $sp, $sp, 0x80
}