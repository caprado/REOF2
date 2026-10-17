void func_006de040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x006de040: addiu $sp, $sp, -0x110
    v0 = 1;                                                     // 0x006de044: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0xf0) = fp;                             // 0x006de048: sd $fp, 0xf0($sp)
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006de04c: sd $s4, 0xb0($sp)
    fp = a1;                                                    // 0x006de050: move $fp, $a1
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006de054: sd $s1, 0x80($sp)
    s4 = a0;                                                    // 0x006de058: move $s4, $a0
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006de05c: sd $s2, 0x90($sp)
    s1 = a2;                                                    // 0x006de060: move $s1, $a2
    *(uint64_t*)((sp) + 0x100) = ra;                            // 0x006de064: sd $ra, 0x100($sp)
    *(uint64_t*)((sp) + 0xe0) = s7;                             // 0x006de068: sd $s7, 0xe0($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006de06c: sd $s6, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s5;                             // 0x006de070: sd $s5, 0xc0($sp)
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006de074: sd $s3, 0xa0($sp)
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006de078: sd $s0, 0x70($sp)
    func_006c45a8();  // 6c45a8                                 // 0x006de07c: jal 0x6c45a8
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006de080: sw $v0, 0x60($sp)
    s2 = v0;                                                    // 0x006de084: move $s2, $v0
    if (s2 == 0) goto label_0x6de254;                           // 0x006de088: beqz $s2, 0x6de254
    s0 = sp + 0x40;                                             // 0x006de08c: addiu $s0, $sp, 0x40
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006de090: lw $v0, 0x4c($s1)
    a0 = s0;                                                    // 0x006de094: move $a0, $s0
    func_006c4550();  // 6c4550                                 // 0x006de098: jal 0x6c4550
    *(uint32_t*)((s2) + 0x10c) = v0;                            // 0x006de09c: sw $v0, 0x10c($s2)
    func_006c4550();  // 6c4550                                 // 0x006de0a0: jal 0x6c4550
    a0 = sp;                                                    // 0x006de0a4: move $a0, $sp
    s7 = sp + 0x20;                                             // 0x006de0a8: addiu $s7, $sp, 0x20
    func_006c4550();  // 6c4550                                 // 0x006de0ac: jal 0x6c4550
    a0 = s7;                                                    // 0x006de0b0: move $a0, $s7
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006de0b4: lw $v0, 0x50($s1)
    a1 = s4;                                                    // 0x006de0b8: move $a1, $s4
    a2 = fp;                                                    // 0x006de0bc: move $a2, $fp
    a3 = 0;                                                     // 0x006de0c0: move $a3, $zero
    a0 = *(int32_t*)(v0);                                       // 0x006de0c4: lw $a0, 0($v0)
    t0 = 0;                                                     // 0x006de0c8: move $t0, $zero
    func_006c5188();  // 6c5188                                 // 0x006de0cc: jal 0x6c5188
    t1 = s2;                                                    // 0x006de0d0: move $t1, $s2
    if (v0 != 0) goto label_0x6de258;                           // 0x006de0d4: bnez $v0, 0x6de258
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006de0d8: lw $v1, 0x60($sp)
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006de0dc: lw $v0, 0x40($s1)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006de0e0: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x6de24c;                           // 0x006de0e4: beqz $v0, 0x6de24c
    s5 = 1;                                                     // 0x006de0e8: addiu $s5, $zero, 1
    s3 = 0x3c;                                                  // 0x006de0ec: addiu $s3, $zero, 0x3c
    s6 = 0;                                                     // 0x006de0f0: move $s6, $zero
    /* nop */                                                   // 0x006de0f4: nop 
label_0x6de0f8:
    v0 = (s5 < 2) ? 1 : 0;                                      // 0x006de0f8: slti $v0, $s5, 2
    if (v0 == 0) { a2 = *(int32_t*)((s1) + 0x44); goto label_0x6de118; }  // 0x006de0fc: beqzl $v0, 0x6de118
    /* (delay slot executed only when the branch above is taken) */  // 0x006de100: lw $a2, 0x44($s1)
    a1 = *(int32_t*)((s1) + 0x44);                              // 0x006de104: lw $a1, 0x44($s1)
    func_006c47a0();  // 6c47a0                                 // 0x006de108: jal 0x6c47a0
    a0 = sp + 0x20;                                             // 0x006de10c: addiu $a0, $sp, 0x20
    goto label_0x6de130;                                        // 0x006de110: b 0x6de130
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006de114: lw $v1, 0x50($s1)
label_0x6de118:
    a0 = sp + 0x20;                                             // 0x006de118: addiu $a0, $sp, 0x20
    a1 = a0;                                                    // 0x006de11c: move $a1, $a0
    a3 = s2;                                                    // 0x006de120: move $a3, $s2
    func_006c57b8();  // 6c57b8                                 // 0x006de124: jal 0x6c57b8
    a2 = a2 + s6;                                               // 0x006de128: addu $a2, $a2, $s6
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006de12c: lw $v1, 0x50($s1)
label_0x6de130:
    v0 = s5 << 2;                                               // 0x006de130: sll $v0, $s5, 2
    a1 = sp + 0x40;                                             // 0x006de134: addiu $a1, $sp, 0x40
    a2 = fp;                                                    // 0x006de138: move $a2, $fp
    v0 = v0 + v1;                                               // 0x006de13c: addu $v0, $v0, $v1
    a3 = 0;                                                     // 0x006de140: move $a3, $zero
    a0 = *(int32_t*)(v0);                                       // 0x006de144: lw $a0, 0($v0)
    t0 = 0;                                                     // 0x006de148: move $t0, $zero
    func_006c5188();  // 6c5188                                 // 0x006de14c: jal 0x6c5188
    t1 = s2;                                                    // 0x006de150: move $t1, $s2
    if (v0 != 0) goto label_0x6de258;                           // 0x006de154: bnez $v0, 0x6de258
    a0 = s0;                                                    // 0x006de158: move $a0, $s0
    a1 = s0;                                                    // 0x006de15c: move $a1, $s0
    func_006c3718();  // 6c3718                                 // 0x006de160: jal 0x6c3718
    a2 = s4;                                                    // 0x006de164: move $a2, $s4
    if (v0 == 0) goto label_0x6de258;                           // 0x006de168: beqz $v0, 0x6de258
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006de16c: lw $v0, 0x4c($sp)
    if (v0 == 0) goto label_0x6de1cc;                           // 0x006de170: beqz $v0, 0x6de1cc
    a0 = s0;                                                    // 0x006de174: move $a0, $s0
    a2 = *(int32_t*)((s1) + 0x44);                              // 0x006de178: lw $a2, 0x44($s1)
    a1 = s0;                                                    // 0x006de17c: move $a1, $s0
    func_006c3318();  // 6c3318                                 // 0x006de180: jal 0x6c3318
    a2 = a2 + s3;                                               // 0x006de184: addu $a2, $a2, $s3
    if (v0 == 0) goto label_0x6de258;                           // 0x006de188: beqz $v0, 0x6de258
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006de18c: lw $v0, 0x4c($sp)
    if (v0 == 0) goto label_0x6de1cc;                           // 0x006de190: beqz $v0, 0x6de1cc
    a0 = s0;                                                    // 0x006de194: move $a0, $s0
    a2 = *(int32_t*)((s1) + 0x44);                              // 0x006de198: lw $a2, 0x44($s1)
    a1 = s0;                                                    // 0x006de19c: move $a1, $s0
    a3 = s2;                                                    // 0x006de1a0: move $a3, $s2
    func_006c3ed8();  // 6c3ed8                                 // 0x006de1a4: jal 0x6c3ed8
    a2 = a2 + s3;                                               // 0x006de1a8: addu $a2, $a2, $s3
    if (v0 == 0) goto label_0x6de258;                           // 0x006de1ac: beqz $v0, 0x6de258
    a0 = s0;                                                    // 0x006de1b0: move $a0, $s0
    a2 = *(int32_t*)((s1) + 0x44);                              // 0x006de1b4: lw $a2, 0x44($s1)
    a1 = s0;                                                    // 0x006de1b8: move $a1, $s0
    func_006c3318();  // 6c3318                                 // 0x006de1bc: jal 0x6c3318
    a2 = a2 + s3;                                               // 0x006de1c0: addu $a2, $a2, $s3
    if (v0 == 0) goto label_0x6de258;                           // 0x006de1c4: beqz $v0, 0x6de258
    /* nop */                                                   // 0x006de1c8: nop 
label_0x6de1cc:
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x006de1cc: lw $v0, 0x44($s1)
    a2 = s6 + 0x64;                                             // 0x006de1d0: addiu $a2, $s6, 0x64
    a0 = sp;                                                    // 0x006de1d4: move $a0, $sp
    a1 = sp + 0x40;                                             // 0x006de1d8: addiu $a1, $sp, 0x40
    a2 = v0 + a2;                                               // 0x006de1dc: addu $a2, $v0, $a2
    func_006c57b8();  // 6c57b8                                 // 0x006de1e0: jal 0x6c57b8
    a3 = s2;                                                    // 0x006de1e4: move $a3, $s2
    if (v0 == 0) goto label_0x6de258;                           // 0x006de1e8: beqz $v0, 0x6de258
    a0 = s0;                                                    // 0x006de1ec: move $a0, $s0
    a2 = *(int32_t*)((s1) + 0x44);                              // 0x006de1f0: lw $a2, 0x44($s1)
    a1 = sp;                                                    // 0x006de1f4: move $a1, $sp
    a3 = s2;                                                    // 0x006de1f8: move $a3, $s2
    func_006c3ed8();  // 6c3ed8                                 // 0x006de1fc: jal 0x6c3ed8
    a2 = a2 + s3;                                               // 0x006de200: addu $a2, $a2, $s3
    if (v0 == 0) goto label_0x6de258;                           // 0x006de204: beqz $v0, 0x6de258
    a0 = sp;                                                    // 0x006de208: move $a0, $sp
    a1 = s0;                                                    // 0x006de20c: move $a1, $s0
    a2 = sp + 0x20;                                             // 0x006de210: addiu $a2, $sp, 0x20
    func_006c57b8();  // 6c57b8                                 // 0x006de214: jal 0x6c57b8
    a3 = s2;                                                    // 0x006de218: move $a3, $s2
    if (v0 == 0) goto label_0x6de258;                           // 0x006de21c: beqz $v0, 0x6de258
    a0 = s4;                                                    // 0x006de220: move $a0, $s4
    a1 = s4;                                                    // 0x006de224: move $a1, $s4
    func_006c3318();  // 6c3318                                 // 0x006de228: jal 0x6c3318
    a2 = sp;                                                    // 0x006de22c: move $a2, $sp
    if (v0 == 0) goto label_0x6de258;                           // 0x006de230: beqz $v0, 0x6de258
    s5 = s5 + 1;                                                // 0x006de234: addiu $s5, $s5, 1
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006de238: lw $v0, 0x40($s1)
    s3 = s3 + 0x3c;                                             // 0x006de23c: addiu $s3, $s3, 0x3c
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x006de240: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x6de0f8;                           // 0x006de244: bnez $v0, 0x6de0f8
    s6 = s6 + 0x3c;                                             // 0x006de248: addiu $s6, $s6, 0x3c
label_0x6de24c:
    goto label_0x6de258;                                        // 0x006de24c: b 0x6de258
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x006de250: sw $zero, 0x60($sp)
label_0x6de254:
    s7 = sp + 0x20;                                             // 0x006de254: addiu $s7, $sp, 0x20
label_0x6de258:
    if (s2 == 0) goto label_0x6de268;                           // 0x006de258: beqz $s2, 0x6de268
    /* nop */                                                   // 0x006de25c: nop 
    func_006c4628();  // 6c4628                                 // 0x006de260: jal 0x6c4628
    a0 = s2;                                                    // 0x006de264: move $a0, $s2
label_0x6de268:
    func_006c4380();  // 6c4380                                 // 0x006de268: jal 0x6c4380
    a0 = s0;                                                    // 0x006de26c: move $a0, $s0
    func_006c4380();  // 6c4380                                 // 0x006de270: jal 0x6c4380
    a0 = sp;                                                    // 0x006de274: move $a0, $sp
    func_006c4380();  // 6c4380                                 // 0x006de278: jal 0x6c4380
    a0 = s7;                                                    // 0x006de27c: move $a0, $s7
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006de280: lw $v0, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x100);                             // 0x006de284: ld $ra, 0x100($sp)
    fp = *(int64_t*)((sp) + 0xf0);                              // 0x006de288: ld $fp, 0xf0($sp)
    s7 = *(int64_t*)((sp) + 0xe0);                              // 0x006de28c: ld $s7, 0xe0($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006de290: ld $s6, 0xd0($sp)
    s5 = *(int64_t*)((sp) + 0xc0);                              // 0x006de294: ld $s5, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006de298: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006de29c: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006de2a0: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006de2a4: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006de2a8: ld $s0, 0x70($sp)
    return;                                                     // 0x006de2ac: jr $ra
    sp = sp + 0x110;                                            // 0x006de2b0: addiu $sp, $sp, 0x110
}