void func_006b7fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006b7fa0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006b7fa4: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006b7fa8: sd $s2, 0x90($sp)
    s4 = a0;                                                    // 0x006b7fac: move $s4, $a0
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006b7fb0: sd $s1, 0x80($sp)
    s2 = a1;                                                    // 0x006b7fb4: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006b7fb8: sd $s0, 0x70($sp)
    s1 = a2;                                                    // 0x006b7fbc: move $s1, $a2
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006b7fc0: sd $ra, 0xc0($sp)
    s0 = a3;                                                    // 0x006b7fc4: move $s0, $a3
    if (s4 == 0) goto label_0x6b80c4;                           // 0x006b7fc8: beqz $s4, 0x6b80c4
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006b7fcc: sd $s3, 0xa0($sp)
    if (s2 == 0) goto label_0x6b80c8;                           // 0x006b7fd0: beqz $s2, 0x6b80c8
    v0 = -0x3ec;                                                // 0x006b7fd4: addiu $v0, $zero, -0x3ec
    if (s1 == 0) { *(uint32_t*)((s4) + 0x20) = v0; goto label_0x6b80cc; }  // 0x006b7fd8: beqzl $s1, 0x6b80cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7fdc: sw $v0, 0x20($s4)
    v0 = *(int32_t*)((s2) + 0x10);                              // 0x006b7fe0: lw $v0, 0x10($s2)
    v0 = v0 & 3;                                                // 0x006b7fe4: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x6b80d0;                           // 0x006b7fe8: beqz $v0, 0x6b80d0
    v0 = 0;                                                     // 0x006b7fec: move $v0, $zero
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006b7ff0: lw $v1, 0xc($s2)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006b7ff4: lw $v0, 0x20($s1)
    if (v1 == v0) goto label_0x6b8018;                          // 0x006b7ff8: beq $v1, $v0, 0x6b8018
    v0 = s0 & 1;                                                // 0x006b7ffc: andi $v0, $s0, 1
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006b8000: lw $a0, 8($s2)
    func_0010ab20();  // 10ab20                                 // 0x006b8004: jal 0x10ab20
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x006b8008: lw $a1, 0x14($s1)
    if (v0 != 0) goto label_0x6b80d0;                           // 0x006b800c: bnez $v0, 0x6b80d0
    v0 = 0;                                                     // 0x006b8010: move $v0, $zero
    v0 = s0 & 1;                                                // 0x006b8014: andi $v0, $s0, 1
label_0x6b8018:
    if (v0 == 0) goto label_0x6b8048;                           // 0x006b8018: beqz $v0, 0x6b8048
    v0 = 2;                                                     // 0x006b801c: addiu $v0, $zero, 2
    v1 = *(int32_t*)((s2) + 0x10);                              // 0x006b8020: lw $v1, 0x10($s2)
    if (v1 != v0) goto label_0x6b8050;                          // 0x006b8024: bne $v1, $v0, 0x6b8050
    a0 = s1;                                                    // 0x006b8028: move $a0, $s1
    v1 = *(int32_t*)((s4) + 0xcc);                              // 0x006b802c: lw $v1, 0xcc($s4)
    v0 = -1;                                                    // 0x006b8030: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x6b80d0;                          // 0x006b8034: bne $v1, $v0, 0x6b80d0
    v0 = 1;                                                     // 0x006b8038: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x006b803c: lw $v0, 0x2c($s1)
    if (v0 != 0) goto label_0x6b8050;                           // 0x006b8040: bnez $v0, 0x6b8050
    /* nop */                                                   // 0x006b8044: nop 
label_0x6b8048:
    goto label_0x6b80d0;                                        // 0x006b8048: b 0x6b80d0
    v0 = 1;                                                     // 0x006b804c: addiu $v0, $zero, 1
label_0x6b8050:
    func_006b64e0();  // 6b64e0                                 // 0x006b8050: jal 0x6b64e0
    a1 = sp;                                                    // 0x006b8054: move $a1, $sp
    v1 = *(int32_t*)((s2) + 0x10);                              // 0x006b8058: lw $v1, 0x10($s2)
    v0 = 2;                                                     // 0x006b805c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6b8080;                          // 0x006b8060: bne $v1, $v0, 0x6b8080
    s0 = sp + 0x20;                                             // 0x006b8064: addiu $s0, $sp, 0x20
    a0 = *(int32_t*)((s1) + 0x2c);                              // 0x006b8068: lw $a0, 0x2c($s1)
    a1 = *(int32_t*)((s1) + 0x30);                              // 0x006b806c: lw $a1, 0x30($s1)
    func_006b6688();  // 6b6688                                 // 0x006b8070: jal 0x6b6688
    a2 = s0;                                                    // 0x006b8074: move $a2, $s0
    goto label_0x6b8084;                                        // 0x006b8078: b 0x6b8084
    s3 = sp + 0x40;                                             // 0x006b807c: addiu $s3, $sp, 0x40
label_0x6b8080:
    s3 = sp + 0x40;                                             // 0x006b8080: addiu $s3, $sp, 0x40
label_0x6b8084:
    a0 = s1;                                                    // 0x006b8084: move $a0, $s1
    a2 = s0;                                                    // 0x006b8088: move $a2, $s0
    a1 = sp;                                                    // 0x006b808c: move $a1, $sp
    a3 = s3;                                                    // 0x006b8090: move $a3, $s3
    func_006b6710();  // 6b6710                                 // 0x006b8094: jal 0x6b6710
    t0 = 1;                                                     // 0x006b8098: addiu $t0, $zero, 1
    if (v0 != 0) { v0 = -0x3ec; goto label_0x6b80c0; }          // 0x006b809c: bnezl $v0, 0x6b80c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b80a0: addiu $v0, $zero, -0x3ec
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006b80a4: lw $a0, 4($s2)
    a1 = s3;                                                    // 0x006b80a8: move $a1, $s3
    func_0010ab20();  // 10ab20                                 // 0x006b80ac: jal 0x10ab20
    *(uint8_t*)((sp) + 0x60) = 0;                               // 0x006b80b0: sb $zero, 0x60($sp)
    goto label_0x6b80d0;                                        // 0x006b80b4: b 0x6b80d0
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006b80b8: sltiu $v0, $v0, 1
    /* nop */                                                   // 0x006b80bc: nop 
label_0x6b80c0:
    *(uint32_t*)((s4) + 0x20) = v0;                             // 0x006b80c0: sw $v0, 0x20($s4)
label_0x6b80c4:
    v0 = -0x3ec;                                                // 0x006b80c4: addiu $v0, $zero, -0x3ec
label_0x6b80c8:
    *(uint32_t*)((s4) + 0x20) = v0;                             // 0x006b80c8: sw $v0, 0x20($s4)
label_0x6b80cc:
    v0 = -1;                                                    // 0x006b80cc: addiu $v0, $zero, -1
label_0x6b80d0:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006b80d0: ld $ra, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006b80d4: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006b80d8: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006b80dc: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006b80e0: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006b80e4: ld $s0, 0x70($sp)
    return;                                                     // 0x006b80e8: jr $ra
    sp = sp + 0xd0;                                             // 0x006b80ec: addiu $sp, $sp, 0xd0
}