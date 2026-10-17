void func_006d7148() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d7148: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d714c: sd $s2, 0x20($sp)
    s2 = 0x74 << 16;                                            // 0x006d7150: lui $s2, 0x74
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d7154: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d7158: sd $s4, 0x40($sp)
    s5 = s2;                                                    // 0x006d715c: move $s5, $s2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d7160: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006d7164: move $s4, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006d7168: sd $s0, 0($sp)
    s3 = a2;                                                    // 0x006d716c: move $s3, $a2
    v0 = g_00742490;  // Global at 0x00742490                   // 0x006d7170: lw $v0, 0x2490($s2)
    s0 = a1;                                                    // 0x006d7174: move $s0, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d7178: sd $ra, 0x60($sp)
    if (v0 != 0) goto label_0x6d7194;                           // 0x006d717c: bnez $v0, 0x6d7194
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d7180: sd $s1, 0x10($sp)
    func_006d6db0();  // 6d6db0                                 // 0x006d7184: jal 0x6d6db0
    /* nop */                                                   // 0x006d7188: nop 
    if (v0 == 0) goto label_0x6d7240;                           // 0x006d718c: beqz $v0, 0x6d7240
    v0 = 0;                                                     // 0x006d7190: move $v0, $zero
label_0x6d7194:
    v0 = 0xffff << 16;                                          // 0x006d7194: lui $v0, 0xffff
    s1 = s0 & 0x8000;                                           // 0x006d7198: andi $s1, $s0, 0x8000
    v0 = 0xffff7fff;  // v0 | 0x7fff                            // 0x006d719c: ori $v0, $v0, 0x7fff
    a0 = 0x10;                                                  // 0x006d71a0: addiu $a0, $zero, 0x10
    func_006e0128();  // 6e0128                                 // 0x006d71a4: jal 0x6e0128
    s0 = s0 & v0;                                               // 0x006d71a8: and $s0, $s0, $v0
    if (v0 != 0) goto label_0x6d71bc;                           // 0x006d71ac: bnez $v0, 0x6d71bc
    a0 = g_00742490;  // Global at 0x00742490                   // 0x006d71b0: lw $a0, 0x2490($s5)
    goto label_0x6d7240;                                        // 0x006d71b4: b 0x6d7240
    v0 = 0;                                                     // 0x006d71b8: move $v0, $zero
label_0x6d71bc:
    a1 = v0;                                                    // 0x006d71bc: move $a1, $v0
    *(uint32_t*)(v0) = s0;                                      // 0x006d71c0: sw $s0, 0($v0)
    *(uint32_t*)((v0) + 8) = s4;                                // 0x006d71c4: sw $s4, 8($v0)
    *(uint32_t*)((v0) + 4) = s1;                                // 0x006d71c8: sw $s1, 4($v0)
    func_006d58f8();  // 6d58f8                                 // 0x006d71cc: jal 0x6d58f8
    *(uint32_t*)((v0) + 0xc) = s3;                              // 0x006d71d0: sw $s3, 0xc($v0)
    s0 = v0;                                                    // 0x006d71d4: move $s0, $v0
    if (s0 == 0) goto label_0x6d722c;                           // 0x006d71d8: beqz $s0, 0x6d722c
    v0 = 0x74 << 16;                                            // 0x006d71dc: lui $v0, 0x74
    v1 = g_007424a0;  // Global at 0x007424a0                   // 0x006d71e0: lw $v1, 0x24a0($v0)
    if (v1 == 0) goto label_0x6d721c;                           // 0x006d71e4: beqz $v1, 0x6d721c
    /* nop */                                                   // 0x006d71e8: nop 
    v0 = *(int32_t*)(v1);                                       // 0x006d71ec: lw $v0, 0($v1)
    a1 = *(int32_t*)(s0);                                       // 0x006d71f0: lw $a1, 0($s0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006d71f4: slt $v0, $a1, $v0
    if (v0 == 0) goto label_0x6d721c;                           // 0x006d71f8: beqz $v0, 0x6d721c
    /* nop */                                                   // 0x006d71fc: nop 
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d7200: lw $v0, 4($v1)
    v1 = a1 << 2;                                               // 0x006d7204: sll $v1, $a1, 2
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d7208: lw $a0, 8($s0)
    v1 = v1 + v0;                                               // 0x006d720c: addu $v1, $v1, $v0
    v0 = *(int32_t*)(v1);                                       // 0x006d7210: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d7214: jalr $v0
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006d7218: lw $a2, 0xc($s0)
label_0x6d721c:
    func_006e0178();  // 6e0178                                 // 0x006d721c: jal 0x6e0178
    a0 = s0;                                                    // 0x006d7220: move $a0, $s0
    goto label_0x6d7240;                                        // 0x006d7224: b 0x6d7240
    v0 = 1;                                                     // 0x006d7228: addiu $v0, $zero, 1
label_0x6d722c:
    a0 = g_00742490;  // Global at 0x00742490                   // 0x006d722c: lw $a0, 0x2490($s2)
    v1 = *(int32_t*)((a0) + 0xa0);                              // 0x006d7230: lw $v1, 0xa0($a0)
    if (v1 != 0) goto label_0x6d7240;                           // 0x006d7234: bnez $v1, 0x6d7240
    v0 = 0;                                                     // 0x006d7238: move $v0, $zero
    v0 = 1;                                                     // 0x006d723c: addiu $v0, $zero, 1
label_0x6d7240:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d7240: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d7244: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d7248: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d724c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d7250: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d7254: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d7258: ld $s0, 0($sp)
    return;                                                     // 0x006d725c: jr $ra
    sp = sp + 0x70;                                             // 0x006d7260: addiu $sp, $sp, 0x70
}