void func_006fe8b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006fe8b8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006fe8bc: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006fe8c0: sd $s3, 0x40($sp)
    s5 = 0;                                                     // 0x006fe8c4: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006fe8c8: sd $s2, 0x30($sp)
    s3 = 0;                                                     // 0x006fe8cc: move $s3, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006fe8d0: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006fe8d4: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006fe8d8: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006fe8dc: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006fe8e0: sd $ra, 0x70($sp)
    s0 = 0;                                                     // 0x006fe8e4: move $s0, $zero
    if (s1 != 0) goto label_0x6fe8f8;                           // 0x006fe8e8: bnez $s1, 0x6fe8f8
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006fe8ec: sd $s4, 0x50($sp)
    goto label_0x6feb3c;                                        // 0x006fe8f0: b 0x6feb3c
    v0 = 0;                                                     // 0x006fe8f4: move $v0, $zero
label_0x6fe8f8:
    a0 = *(int32_t*)(s1);                                       // 0x006fe8f8: lw $a0, 0($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 4); goto label_0x6fe928; }  // 0x006fe8fc: beqzl $a0, 0x6fe928
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe900: lw $a0, 4($s1)
    func_006bde30();  // 6bde30                                 // 0x006fe904: jal 0x6bde30
    a1 = 0;                                                     // 0x006fe908: move $a1, $zero
    s3 = v0;                                                    // 0x006fe90c: move $s3, $v0
    a0 = 1;                                                     // 0x006fe910: addiu $a0, $zero, 1
    a1 = s3;                                                    // 0x006fe914: move $a1, $s3
    func_006bf418();  // 6bf418                                 // 0x006fe918: jal 0x6bf418
    a2 = 0;                                                     // 0x006fe91c: move $a2, $zero
    s0 = v0;                                                    // 0x006fe920: move $s0, $v0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fe924: lw $a0, 4($s1)
label_0x6fe928:
    func_006bde30();  // 6bde30                                 // 0x006fe928: jal 0x6bde30
    a1 = 0;                                                     // 0x006fe92c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006fe930: lw $a0, 8($s1)
    s0 = s0 + v0;                                               // 0x006fe934: addu $s0, $s0, $v0
    func_006fe540();  // 6fe540                                 // 0x006fe938: jal 0x6fe540
    a1 = 0;                                                     // 0x006fe93c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fe940: lw $a0, 0xc($s1)
    s0 = s0 + v0;                                               // 0x006fe944: addu $s0, $s0, $v0
    func_006bfb10();  // 6bfb10                                 // 0x006fe948: jal 0x6bfb10
    a1 = 0;                                                     // 0x006fe94c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006fe950: lw $a0, 0x10($s1)
    s0 = s0 + v0;                                               // 0x006fe954: addu $s0, $s0, $v0
    func_00701160();  // 701160                                 // 0x006fe958: jal 0x701160
    a1 = 0;                                                     // 0x006fe95c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006fe960: lw $a0, 0x14($s1)
    s0 = s0 + v0;                                               // 0x006fe964: addu $s0, $s0, $v0
    func_006bfb10();  // 6bfb10                                 // 0x006fe968: jal 0x6bfb10
    a1 = 0;                                                     // 0x006fe96c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x006fe970: lw $a0, 0x18($s1)
    s0 = s0 + v0;                                               // 0x006fe974: addu $s0, $s0, $v0
    func_00700748();  // 700748                                 // 0x006fe978: jal 0x700748
    a1 = 0;                                                     // 0x006fe97c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fe980: lw $a0, 0x1c($s1)
    if (a0 == 0) goto label_0x6fe998;                           // 0x006fe984: beqz $a0, 0x6fe998
    s0 = s0 + v0;                                               // 0x006fe988: addu $s0, $s0, $v0
    func_006bcdd0();  // 6bcdd0                                 // 0x006fe98c: jal 0x6bcdd0
    a1 = 0;                                                     // 0x006fe990: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006fe994: addu $s0, $s0, $v0
label_0x6fe998:
    a0 = *(int32_t*)((s1) + 0x20);                              // 0x006fe998: lw $a0, 0x20($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0x24); goto label_0x6fe9b4; }  // 0x006fe99c: beqzl $a0, 0x6fe9b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe9a0: lw $a0, 0x24($s1)
    func_006bcdd0();  // 6bcdd0                                 // 0x006fe9a4: jal 0x6bcdd0
    a1 = 0;                                                     // 0x006fe9a8: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006fe9ac: addu $s0, $s0, $v0
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x006fe9b0: lw $a0, 0x24($s1)
label_0x6fe9b4:
    if (a0 == 0) { a0 = 1; goto label_0x6fe9f8; }               // 0x006fe9b4: beqzl $a0, 0x6fe9f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe9b8: addiu $a0, $zero, 1
    v0 = *(int32_t*)(a0);                                       // 0x006fe9bc: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6fe9f4;                           // 0x006fe9c0: beqz $v0, 0x6fe9f4
    a2 = 0x70 << 16;                                            // 0x006fe9c4: lui $a2, 0x70
    a1 = 0;                                                     // 0x006fe9c8: move $a1, $zero
    a2 = 0x00700308;  // a2 + 0x308                             // 0x006fe9cc: addiu $a2, $a2, 0x308
    a3 = 0x10;                                                  // 0x006fe9d0: addiu $a3, $zero, 0x10
    func_006c0210();  // 6c0210                                 // 0x006fe9d4: jal 0x6c0210
    t0 = 0;                                                     // 0x006fe9d8: move $t0, $zero
    s5 = v0;                                                    // 0x006fe9dc: move $s5, $v0
    a0 = 1;                                                     // 0x006fe9e0: addiu $a0, $zero, 1
    a1 = s5;                                                    // 0x006fe9e4: move $a1, $s5
    func_006bf418();  // 6bf418                                 // 0x006fe9e8: jal 0x6bf418
    a2 = 3;                                                     // 0x006fe9ec: addiu $a2, $zero, 3
    s0 = s0 + v0;                                               // 0x006fe9f0: addu $s0, $s0, $v0
label_0x6fe9f4:
    a0 = 1;                                                     // 0x006fe9f4: addiu $a0, $zero, 1
label_0x6fe9f8:
    a1 = s0;                                                    // 0x006fe9f8: move $a1, $s0
    func_006bf418();  // 6bf418                                 // 0x006fe9fc: jal 0x6bf418
    a2 = 0x10;                                                  // 0x006fea00: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6feb3c;                           // 0x006fea04: beqz $s2, 0x6feb3c
    s4 = v0;                                                    // 0x006fea08: move $s4, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006fea0c: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x006fea10: move $a2, $s0
    a0 = sp;                                                    // 0x006fea14: move $a0, $sp
    a1 = 1;                                                     // 0x006fea18: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006fea1c: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006fea20: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x006fea24: jal 0x6bf270
    t0 = 0;                                                     // 0x006fea28: move $t0, $zero
    v0 = *(int32_t*)(s1);                                       // 0x006fea2c: lw $v0, 0($s1)
    if (v0 == 0) goto label_0x6fea58;                           // 0x006fea30: beqz $v0, 0x6fea58
    a2 = s3;                                                    // 0x006fea34: move $a2, $s3
    a0 = sp;                                                    // 0x006fea38: move $a0, $sp
    a1 = 1;                                                     // 0x006fea3c: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x006fea40: move $a3, $zero
    func_006bf270();  // 6bf270                                 // 0x006fea44: jal 0x6bf270
    t0 = 0x80;                                                  // 0x006fea48: addiu $t0, $zero, 0x80
    a0 = *(int32_t*)(s1);                                       // 0x006fea4c: lw $a0, 0($s1)
    func_006bde30();  // 6bde30                                 // 0x006fea50: jal 0x6bde30
    a1 = sp;                                                    // 0x006fea54: move $a1, $sp
label_0x6fea58:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fea58: lw $a0, 4($s1)
    func_006bde30();  // 6bde30                                 // 0x006fea5c: jal 0x6bde30
    a1 = sp;                                                    // 0x006fea60: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006fea64: lw $a0, 8($s1)
    func_006fe540();  // 6fe540                                 // 0x006fea68: jal 0x6fe540
    a1 = sp;                                                    // 0x006fea6c: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fea70: lw $a0, 0xc($s1)
    func_006bfb10();  // 6bfb10                                 // 0x006fea74: jal 0x6bfb10
    a1 = sp;                                                    // 0x006fea78: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006fea7c: lw $a0, 0x10($s1)
    func_00701160();  // 701160                                 // 0x006fea80: jal 0x701160
    a1 = sp;                                                    // 0x006fea84: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006fea88: lw $a0, 0x14($s1)
    func_006bfb10();  // 6bfb10                                 // 0x006fea8c: jal 0x6bfb10
    a1 = sp;                                                    // 0x006fea90: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x006fea94: lw $a0, 0x18($s1)
    func_00700748();  // 700748                                 // 0x006fea98: jal 0x700748
    a1 = sp;                                                    // 0x006fea9c: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006feaa0: lw $a0, 0x1c($s1)
    if (a0 == 0) goto label_0x6feac4;                           // 0x006feaa4: beqz $a0, 0x6feac4
    s0 = *(int32_t*)(sp);                                       // 0x006feaa8: lw $s0, 0($sp)
    func_006bcdd0();  // 6bcdd0                                 // 0x006feaac: jal 0x6bcdd0
    a1 = sp;                                                    // 0x006feab0: move $a1, $sp
    v1 = *(uint8_t*)(s0);                                       // 0x006feab4: lbu $v1, 0($s0)
    v1 = v1 & 0x20;                                             // 0x006feab8: andi $v1, $v1, 0x20
    v1 = v1 | 0x81;                                             // 0x006feabc: ori $v1, $v1, 0x81
    *(uint8_t*)(s0) = v1;                                       // 0x006feac0: sb $v1, 0($s0)
label_0x6feac4:
    a0 = *(int32_t*)((s1) + 0x20);                              // 0x006feac4: lw $a0, 0x20($s1)
    if (a0 == 0) goto label_0x6feae8;                           // 0x006feac8: beqz $a0, 0x6feae8
    s0 = *(int32_t*)(sp);                                       // 0x006feacc: lw $s0, 0($sp)
    func_006bcdd0();  // 6bcdd0                                 // 0x006fead0: jal 0x6bcdd0
    a1 = sp;                                                    // 0x006fead4: move $a1, $sp
    v1 = *(uint8_t*)(s0);                                       // 0x006fead8: lbu $v1, 0($s0)
    v1 = v1 & 0x20;                                             // 0x006feadc: andi $v1, $v1, 0x20
    v1 = v1 | 0x82;                                             // 0x006feae0: ori $v1, $v1, 0x82
    *(uint8_t*)(s0) = v1;                                       // 0x006feae4: sb $v1, 0($s0)
label_0x6feae8:
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x006feae8: lw $v0, 0x24($s1)
    if (v0 == 0) goto label_0x6feb34;                           // 0x006feaec: beqz $v0, 0x6feb34
    v1 = *(int32_t*)(sp);                                       // 0x006feaf0: lw $v1, 0($sp)
    v0 = *(int32_t*)(v0);                                       // 0x006feaf4: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x6feb34;                           // 0x006feaf8: beqz $v0, 0x6feb34
    a2 = s5;                                                    // 0x006feafc: move $a2, $s5
    a0 = sp;                                                    // 0x006feb00: move $a0, $sp
    a1 = 1;                                                     // 0x006feb04: addiu $a1, $zero, 1
    a3 = 3;                                                     // 0x006feb08: addiu $a3, $zero, 3
    func_006bf270();  // 6bf270                                 // 0x006feb0c: jal 0x6bf270
    t0 = 0x80;                                                  // 0x006feb10: addiu $t0, $zero, 0x80
    a2 = 0x70 << 16;                                            // 0x006feb14: lui $a2, 0x70
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x006feb18: lw $a0, 0x24($s1)
    a2 = 0x00700308;  // a2 + 0x308                             // 0x006feb1c: addiu $a2, $a2, 0x308
    a1 = sp;                                                    // 0x006feb20: move $a1, $sp
    a3 = 0x10;                                                  // 0x006feb24: addiu $a3, $zero, 0x10
    func_006c0210();  // 6c0210                                 // 0x006feb28: jal 0x6c0210
    t0 = 0;                                                     // 0x006feb2c: move $t0, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006feb30: lw $v1, 0($sp)
label_0x6feb34:
    v0 = s4;                                                    // 0x006feb34: move $v0, $s4
    *(uint32_t*)(s2) = v1;                                      // 0x006feb38: sw $v1, 0($s2)
label_0x6feb3c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006feb3c: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006feb40: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006feb44: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006feb48: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006feb4c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006feb50: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006feb54: ld $s0, 0x10($sp)
    return;                                                     // 0x006feb58: jr $ra
    sp = sp + 0x80;                                             // 0x006feb5c: addiu $sp, $sp, 0x80
}