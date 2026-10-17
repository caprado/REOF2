void func_006fe7e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006fe7e8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006fe7ec: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006fe7f0: sd $s3, 0x40($sp)
    s5 = 0;                                                     // 0x006fe7f4: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006fe7f8: sd $s2, 0x30($sp)
    s3 = 0;                                                     // 0x006fe7fc: move $s3, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006fe800: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006fe804: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006fe808: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006fe80c: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006fe810: sd $ra, 0x70($sp)
    s0 = 0;                                                     // 0x006fe814: move $s0, $zero
    if (s1 != 0) goto label_0x6fe828;                           // 0x006fe818: bnez $s1, 0x6fe828
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006fe81c: sd $s4, 0x50($sp)
    goto label_0x6fea6c;                                        // 0x006fe820: b 0x6fea6c
    v0 = 0;                                                     // 0x006fe824: move $v0, $zero
label_0x6fe828:
    a0 = *(int32_t*)(s1);                                       // 0x006fe828: lw $a0, 0($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 4); goto label_0x6fe858; }  // 0x006fe82c: beqzl $a0, 0x6fe858
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe830: lw $a0, 4($s1)
    func_006bda38();  // 6bda38                                 // 0x006fe834: jal 0x6bda38
    a1 = 0;                                                     // 0x006fe838: move $a1, $zero
    s3 = v0;                                                    // 0x006fe83c: move $s3, $v0
    a0 = 1;                                                     // 0x006fe840: addiu $a0, $zero, 1
    a1 = s3;                                                    // 0x006fe844: move $a1, $s3
    func_006bf1f8();  // 6bf1f8                                 // 0x006fe848: jal 0x6bf1f8
    a2 = 0;                                                     // 0x006fe84c: move $a2, $zero
    s0 = v0;                                                    // 0x006fe850: move $s0, $v0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fe854: lw $a0, 4($s1)
label_0x6fe858:
    func_006bda38();  // 6bda38                                 // 0x006fe858: jal 0x6bda38
    a1 = 0;                                                     // 0x006fe85c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006fe860: lw $a0, 8($s1)
    s0 = s0 + v0;                                               // 0x006fe864: addu $s0, $s0, $v0
    func_006fe470();  // 6fe470                                 // 0x006fe868: jal 0x6fe470
    a1 = 0;                                                     // 0x006fe86c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fe870: lw $a0, 0xc($s1)
    s0 = s0 + v0;                                               // 0x006fe874: addu $s0, $s0, $v0
    func_006bf8f0();  // 6bf8f0                                 // 0x006fe878: jal 0x6bf8f0
    a1 = 0;                                                     // 0x006fe87c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006fe880: lw $a0, 0x10($s1)
    s0 = s0 + v0;                                               // 0x006fe884: addu $s0, $s0, $v0
    func_00701090();  // 701090                                 // 0x006fe888: jal 0x701090
    a1 = 0;                                                     // 0x006fe88c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006fe890: lw $a0, 0x14($s1)
    s0 = s0 + v0;                                               // 0x006fe894: addu $s0, $s0, $v0
    func_006bf8f0();  // 6bf8f0                                 // 0x006fe898: jal 0x6bf8f0
    a1 = 0;                                                     // 0x006fe89c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x006fe8a0: lw $a0, 0x18($s1)
    s0 = s0 + v0;                                               // 0x006fe8a4: addu $s0, $s0, $v0
    func_00700678();  // 700678                                 // 0x006fe8a8: jal 0x700678
    a1 = 0;                                                     // 0x006fe8ac: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fe8b0: lw $a0, 0x1c($s1)
    if (a0 == 0) goto label_0x6fe8c8;                           // 0x006fe8b4: beqz $a0, 0x6fe8c8
    s0 = s0 + v0;                                               // 0x006fe8b8: addu $s0, $s0, $v0
    func_006bc9d8();  // 6bc9d8                                 // 0x006fe8bc: jal 0x6bc9d8
    a1 = 0;                                                     // 0x006fe8c0: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006fe8c4: addu $s0, $s0, $v0
label_0x6fe8c8:
    a0 = *(int32_t*)((s1) + 0x20);                              // 0x006fe8c8: lw $a0, 0x20($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0x24); goto label_0x6fe8e4; }  // 0x006fe8cc: beqzl $a0, 0x6fe8e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe8d0: lw $a0, 0x24($s1)
    func_006bc9d8();  // 6bc9d8                                 // 0x006fe8d4: jal 0x6bc9d8
    a1 = 0;                                                     // 0x006fe8d8: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006fe8dc: addu $s0, $s0, $v0
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x006fe8e0: lw $a0, 0x24($s1)
label_0x6fe8e4:
    if (a0 == 0) { a0 = 1; goto label_0x6fe928; }               // 0x006fe8e4: beqzl $a0, 0x6fe928
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe8e8: addiu $a0, $zero, 1
    v0 = *(int32_t*)(a0);                                       // 0x006fe8ec: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6fe924;                           // 0x006fe8f0: beqz $v0, 0x6fe924
    a2 = 0x70 << 16;                                            // 0x006fe8f4: lui $a2, 0x70
    a1 = 0;                                                     // 0x006fe8f8: move $a1, $zero
    a2 = 0x00700238;  // a2 + 0x238                             // 0x006fe8fc: addiu $a2, $a2, 0x238
    a3 = 0x10;                                                  // 0x006fe900: addiu $a3, $zero, 0x10
    func_006bfff0();  // 6bfff0                                 // 0x006fe904: jal 0x6bfff0
    t0 = 0;                                                     // 0x006fe908: move $t0, $zero
    s5 = v0;                                                    // 0x006fe90c: move $s5, $v0
    a0 = 1;                                                     // 0x006fe910: addiu $a0, $zero, 1
    a1 = s5;                                                    // 0x006fe914: move $a1, $s5
    func_006bf1f8();  // 6bf1f8                                 // 0x006fe918: jal 0x6bf1f8
    a2 = 3;                                                     // 0x006fe91c: addiu $a2, $zero, 3
    s0 = s0 + v0;                                               // 0x006fe920: addu $s0, $s0, $v0
label_0x6fe924:
    a0 = 1;                                                     // 0x006fe924: addiu $a0, $zero, 1
label_0x6fe928:
    a1 = s0;                                                    // 0x006fe928: move $a1, $s0
    func_006bf1f8();  // 6bf1f8                                 // 0x006fe92c: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x006fe930: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6fea6c;                           // 0x006fe934: beqz $s2, 0x6fea6c
    s4 = v0;                                                    // 0x006fe938: move $s4, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006fe93c: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x006fe940: move $a2, $s0
    a0 = sp;                                                    // 0x006fe944: move $a0, $sp
    a1 = 1;                                                     // 0x006fe948: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006fe94c: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006fe950: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x006fe954: jal 0x6bf050
    t0 = 0;                                                     // 0x006fe958: move $t0, $zero
    v0 = *(int32_t*)(s1);                                       // 0x006fe95c: lw $v0, 0($s1)
    if (v0 == 0) goto label_0x6fe988;                           // 0x006fe960: beqz $v0, 0x6fe988
    a2 = s3;                                                    // 0x006fe964: move $a2, $s3
    a0 = sp;                                                    // 0x006fe968: move $a0, $sp
    a1 = 1;                                                     // 0x006fe96c: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x006fe970: move $a3, $zero
    func_006bf050();  // 6bf050                                 // 0x006fe974: jal 0x6bf050
    t0 = 0x80;                                                  // 0x006fe978: addiu $t0, $zero, 0x80
    a0 = *(int32_t*)(s1);                                       // 0x006fe97c: lw $a0, 0($s1)
    func_006bda38();  // 6bda38                                 // 0x006fe980: jal 0x6bda38
    a1 = sp;                                                    // 0x006fe984: move $a1, $sp
label_0x6fe988:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fe988: lw $a0, 4($s1)
    func_006bda38();  // 6bda38                                 // 0x006fe98c: jal 0x6bda38
    a1 = sp;                                                    // 0x006fe990: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006fe994: lw $a0, 8($s1)
    func_006fe470();  // 6fe470                                 // 0x006fe998: jal 0x6fe470
    a1 = sp;                                                    // 0x006fe99c: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fe9a0: lw $a0, 0xc($s1)
    func_006bf8f0();  // 6bf8f0                                 // 0x006fe9a4: jal 0x6bf8f0
    a1 = sp;                                                    // 0x006fe9a8: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006fe9ac: lw $a0, 0x10($s1)
    func_00701090();  // 701090                                 // 0x006fe9b0: jal 0x701090
    a1 = sp;                                                    // 0x006fe9b4: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006fe9b8: lw $a0, 0x14($s1)
    func_006bf8f0();  // 6bf8f0                                 // 0x006fe9bc: jal 0x6bf8f0
    a1 = sp;                                                    // 0x006fe9c0: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x006fe9c4: lw $a0, 0x18($s1)
    func_00700678();  // 700678                                 // 0x006fe9c8: jal 0x700678
    a1 = sp;                                                    // 0x006fe9cc: move $a1, $sp
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fe9d0: lw $a0, 0x1c($s1)
    if (a0 == 0) goto label_0x6fe9f4;                           // 0x006fe9d4: beqz $a0, 0x6fe9f4
    s0 = *(int32_t*)(sp);                                       // 0x006fe9d8: lw $s0, 0($sp)
    func_006bc9d8();  // 6bc9d8                                 // 0x006fe9dc: jal 0x6bc9d8
    a1 = sp;                                                    // 0x006fe9e0: move $a1, $sp
    v1 = *(uint8_t*)(s0);                                       // 0x006fe9e4: lbu $v1, 0($s0)
    v1 = v1 & 0x20;                                             // 0x006fe9e8: andi $v1, $v1, 0x20
    v1 = v1 | 0x81;                                             // 0x006fe9ec: ori $v1, $v1, 0x81
    *(uint8_t*)(s0) = v1;                                       // 0x006fe9f0: sb $v1, 0($s0)
label_0x6fe9f4:
    a0 = *(int32_t*)((s1) + 0x20);                              // 0x006fe9f4: lw $a0, 0x20($s1)
    if (a0 == 0) goto label_0x6fea18;                           // 0x006fe9f8: beqz $a0, 0x6fea18
    s0 = *(int32_t*)(sp);                                       // 0x006fe9fc: lw $s0, 0($sp)
    func_006bc9d8();  // 6bc9d8                                 // 0x006fea00: jal 0x6bc9d8
    a1 = sp;                                                    // 0x006fea04: move $a1, $sp
    v1 = *(uint8_t*)(s0);                                       // 0x006fea08: lbu $v1, 0($s0)
    v1 = v1 & 0x20;                                             // 0x006fea0c: andi $v1, $v1, 0x20
    v1 = v1 | 0x82;                                             // 0x006fea10: ori $v1, $v1, 0x82
    *(uint8_t*)(s0) = v1;                                       // 0x006fea14: sb $v1, 0($s0)
label_0x6fea18:
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x006fea18: lw $v0, 0x24($s1)
    if (v0 == 0) goto label_0x6fea64;                           // 0x006fea1c: beqz $v0, 0x6fea64
    v1 = *(int32_t*)(sp);                                       // 0x006fea20: lw $v1, 0($sp)
    v0 = *(int32_t*)(v0);                                       // 0x006fea24: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x6fea64;                           // 0x006fea28: beqz $v0, 0x6fea64
    a2 = s5;                                                    // 0x006fea2c: move $a2, $s5
    a0 = sp;                                                    // 0x006fea30: move $a0, $sp
    a1 = 1;                                                     // 0x006fea34: addiu $a1, $zero, 1
    a3 = 3;                                                     // 0x006fea38: addiu $a3, $zero, 3
    func_006bf050();  // 6bf050                                 // 0x006fea3c: jal 0x6bf050
    t0 = 0x80;                                                  // 0x006fea40: addiu $t0, $zero, 0x80
    a2 = 0x70 << 16;                                            // 0x006fea44: lui $a2, 0x70
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x006fea48: lw $a0, 0x24($s1)
    a2 = 0x00700238;  // a2 + 0x238                             // 0x006fea4c: addiu $a2, $a2, 0x238
    a1 = sp;                                                    // 0x006fea50: move $a1, $sp
    a3 = 0x10;                                                  // 0x006fea54: addiu $a3, $zero, 0x10
    func_006bfff0();  // 6bfff0                                 // 0x006fea58: jal 0x6bfff0
    t0 = 0;                                                     // 0x006fea5c: move $t0, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006fea60: lw $v1, 0($sp)
label_0x6fea64:
    v0 = s4;                                                    // 0x006fea64: move $v0, $s4
    *(uint32_t*)(s2) = v1;                                      // 0x006fea68: sw $v1, 0($s2)
label_0x6fea6c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fea6c: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006fea70: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006fea74: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006fea78: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006fea7c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006fea80: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006fea84: ld $s0, 0x10($sp)
    return;                                                     // 0x006fea88: jr $ra
    sp = sp + 0x80;                                             // 0x006fea8c: addiu $sp, $sp, 0x80
}