void func_0054f0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0054f0c0: addiu $sp, $sp, -0x50
    v1 = 2;                                                     // 0x0054f0c4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0054f0c8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054f0cc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054f0d0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054f0d4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054f0d8: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0054f0dc: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x54f1ec;                          // 0x0054f0e0: beq $a1, $v1, 0x54f1ec
    s2 = a0;                                                    // 0x0054f0e4: move $s2, $a0
    a0 = 1;                                                     // 0x0054f0e8: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x54f13c;                          // 0x0054f0ec: beq $a1, $a0, 0x54f13c
    /* nop */                                                   // 0x0054f0f0: nop 
    if (a1 == 0) goto label_0x54f104;                           // 0x0054f0f4: beqz $a1, 0x54f104
    v1 = a1 + 1;                                                // 0x0054f0f8: addiu $v1, $a1, 1
    goto label_0x54f1f0;                                        // 0x0054f0fc: b 0x54f1f0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0054f100: ld $ra, 0x40($sp)
label_0x54f104:
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054f104: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 1) = a0;                                 // 0x0054f108: sb $a0, 1($s2)
    v1 = *(int32_t*)((s2) + 0x200);                             // 0x0054f10c: lw $v1, 0x200($s2)
    v1 = v1 | 0x8000;                                           // 0x0054f110: ori $v1, $v1, 0x8000
    *(uint32_t*)((s2) + 0x200) = v1;                            // 0x0054f114: sw $v1, 0x200($s2)
    v1 = *(int32_t*)((s2) + 0x1f4);                             // 0x0054f118: lw $v1, 0x1f4($s2)
    v1 = *(int32_t*)((v1) + 0x18);                              // 0x0054f11c: lw $v1, 0x18($v1)
    *(uint32_t*)((s2) + 0x1f8) = v1;                            // 0x0054f120: sw $v1, 0x1f8($s2)
    FPU_F0 = *(float*)((s2) + 0x44);  // Load float             // 0x0054f124: lwc1 $f0, 0x44($s2)
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0054f128: swc1 $f0, 0x38($s2)
    FPU_F0 = *(float*)((s2) + 0x48);  // Load float             // 0x0054f12c: lwc1 $f0, 0x48($s2)
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0054f130: swc1 $f0, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x4c);  // Load float             // 0x0054f134: lwc1 $f0, 0x4c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0054f138: swc1 $f0, 0x40($s2)
label_0x54f13c:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x0054f13c: lh $v1, 0xe($s2)
    v1 = v1 + -2;                                               // 0x0054f140: addiu $v1, $v1, -2
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x0054f144: sh $v1, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x0054f148: lh $v1, 0xe($s2)
    if (v1 >= 0) goto label_0x54f180;                           // 0x0054f14c: bgez $v1, 0x54f180
    s1 = s2 + 0x114;                                            // 0x0054f150: addiu $s1, $s2, 0x114
    v0 = *(int32_t*)((s2) + 0x200);                             // 0x0054f154: lw $v0, 0x200($s2)
    v0 = v0 & 0x2000;                                           // 0x0054f158: andi $v0, $v0, 0x2000
    if (v0 == 0) goto label_0x54f170;                           // 0x0054f15c: beqz $v0, 0x54f170
    a0 = s2;                                                    // 0x0054f160: move $a0, $s2
    func_00627920();  // 627920                                 // 0x0054f164: jal 0x627920
    a0 = s2;                                                    // 0x0054f168: move $a0, $s2
    a0 = s2;                                                    // 0x0054f16c: move $a0, $s2
label_0x54f170:
    func_00626970();  // 626970                                 // 0x0054f170: jal 0x626970
    /* nop */                                                   // 0x0054f174: nop 
    goto label_0x54f1ec;                                        // 0x0054f178: b 0x54f1ec
    /* nop */                                                   // 0x0054f17c: nop 
label_0x54f180:
    goto label_0x54f1d0;                                        // 0x0054f180: b 0x54f1d0
    s0 = 0;                                                     // 0x0054f184: move $s0, $zero
label_0x54f188:
    v0 = s0 << 1;                                               // 0x0054f188: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x0054f18c: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x0054f190: addu $v0, $s1, $v0
    s3 = *(int32_t*)((v1) + 0x20);                              // 0x0054f194: lw $s3, 0x20($v1)
    a0 = s2;                                                    // 0x0054f198: move $a0, $s2
    a2 = *(int16_t*)(v0);                                       // 0x0054f19c: lh $a2, 0($v0)
    func_006272b0();  // 6272b0                                 // 0x0054f1a0: jal 0x6272b0
    a1 = s3;                                                    // 0x0054f1a4: move $a1, $s3
    v1 = s2 + s0;                                               // 0x0054f1a8: addu $v1, $s2, $s0
    a0 = v0 & 0xff;                                             // 0x0054f1ac: andi $a0, $v0, 0xff
    if (a0 == 0) goto label_0x54f1cc;                           // 0x0054f1b0: beqz $a0, 0x54f1cc
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x0054f1b4: sb $v0, 0xf4($v1)
    v0 = 0x4170 << 16;                                          // 0x0054f1b8: lui $v0, 0x4170
    a1 = s3;                                                    // 0x0054f1bc: move $a1, $s3
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054f1c0: mtc1 $v0, $f12
    func_006278a0();  // 6278a0                                 // 0x0054f1c4: jal 0x6278a0
    a0 = s2;                                                    // 0x0054f1c8: move $a0, $s2
label_0x54f1cc:
    s0 = s0 + 1;                                                // 0x0054f1cc: addiu $s0, $s0, 1
label_0x54f1d0:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x0054f1d0: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x0054f1d4: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x54f188;                           // 0x0054f1d8: bnez $v1, 0x54f188
    v1 = s0 << 2;                                               // 0x0054f1dc: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x0054f1e0: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x0054f1e4: addiu $v1, $v1, 2
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x0054f1e8: sh $v1, 0x10($s2)
label_0x54f1ec:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0054f1ec: ld $ra, 0x40($sp)
label_0x54f1f0:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054f1f0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054f1f4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054f1f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054f1fc: lq $s0, 0($sp)
    return;                                                     // 0x0054f200: jr $ra
    sp = sp + 0x50;                                             // 0x0054f204: addiu $sp, $sp, 0x50
}