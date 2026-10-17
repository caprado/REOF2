void func_007dc020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007dc020: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007dc024: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007dc028: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007dc02c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007dc030: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007dc034: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007dc038: lbu $v1, 0x1024($a0)
    if (v1 != 0) goto label_0x7dc064;                           // 0x007dc03c: bnez $v1, 0x7dc064
    s0 = 0;                                                     // 0x007dc040: move $s0, $zero
    a1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007dc044: lbu $a1, 0x54b($s2)
    a2 = s2 + 0x38;                                             // 0x007dc048: addiu $a2, $s2, 0x38
    func_007da3e0();  // 7da3e0                                 // 0x007dc04c: jal 0x7da3e0
    a3 = s2 + 0x1038;                                           // 0x007dc050: addiu $a3, $s2, 0x1038
    *(uint32_t*)((s2) + 0x1078) = v0;                           // 0x007dc054: sw $v0, 0x1078($s2)
    v1 = *(uint8_t*)((s2) + 0x1024);                            // 0x007dc058: lbu $v1, 0x1024($s2)
    v1 = v1 + 1;                                                // 0x007dc05c: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0x1024) = v1;                            // 0x007dc060: sb $v1, 0x1024($s2)
label_0x7dc064:
    v1 = *(int32_t*)((s2) + 0x1078);                            // 0x007dc064: lw $v1, 0x1078($s2)
    if (v1 > 0) goto label_0x7dc26c;                            // 0x007dc068: bgtz $v1, 0x7dc26c
    /* nop */                                                   // 0x007dc06c: nop 
    *(uint8_t*)((s2) + 0x1024) = 0;                             // 0x007dc070: sb $zero, 0x1024($s2)
    FPU_F2 = *(float*)((s2) + 0x1038);  // Load float           // 0x007dc074: lwc1 $f2, 0x1038($s2)
    FPU_F1 = *(float*)((s2) + 0x103c);  // Load float           // 0x007dc078: lwc1 $f1, 0x103c($s2)
    FPU_F0 = *(float*)((s2) + 0x1040);  // Load float           // 0x007dc07c: lwc1 $f0, 0x1040($s2)
    *(float*)((s2) + 0x38) = FPU_F2;  // Store float            // 0x007dc080: swc1 $f2, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x007dc084: swc1 $f1, 0x3c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x007dc088: swc1 $f0, 0x40($s2)
    v1 = *(int8_t*)((s2) + 0x102a);                             // 0x007dc08c: lb $v1, 0x102a($s2)
    *(uint8_t*)((s2) + 0x1028) = v1;                            // 0x007dc090: sb $v1, 0x1028($s2)
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007dc094: lhu $a0, 0x1e2($s2)
    v1 = *(uint16_t*)((s2) + 0x1074);                           // 0x007dc098: lhu $v1, 0x1074($s2)
    if (a0 != v1) goto label_0x7dc0b8;                          // 0x007dc09c: bne $a0, $v1, 0x7dc0b8
    /* nop */                                                   // 0x007dc0a0: nop 
    a0 = *(int8_t*)((s2) + 0x1028);                             // 0x007dc0a4: lb $a0, 0x1028($s2)
    v1 = *(int8_t*)((s2) + 0x1029);                             // 0x007dc0a8: lb $v1, 0x1029($s2)
    if (a0 != v1) goto label_0x7dc0b8;                          // 0x007dc0ac: bne $a0, $v1, 0x7dc0b8
    v1 = 1;                                                     // 0x007dc0b0: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0x1076) = v1;                            // 0x007dc0b4: sb $v1, 0x1076($s2)
label_0x7dc0b8:
    v1 = *(uint8_t*)((s2) + 0x1070);                            // 0x007dc0b8: lbu $v1, 0x1070($s2)
    v1 = v1 + -4;                                               // 0x007dc0bc: addi $v1, $v1, -4
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x007dc0c0: sltiu $at, $v1, 9
    if (at == 0) goto label_0x7dc1e4;                           // 0x007dc0c4: beqz $at, 0x7dc1e4
    s1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007dc0c8: lhu $s1, 0x1e2($s2)
    a0 = 0x7f << 16;                                            // 0x007dc0cc: lui $a0, 0x7f
    v1 = v1 << 2;                                               // 0x007dc0d0: sll $v1, $v1, 2
    a0 = 0x007f2a80;  // a0 + 0x2a80                            // 0x007dc0d4: addiu $a0, $a0, 0x2a80
    v1 = v1 + a0;                                               // 0x007dc0d8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007dc0dc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007dc0e0: jr $v1
    /* nop */                                                   // 0x007dc0e4: nop 
label_0x7dc0e8:
    a0 = s2;                                                    // 0x007dc0e8: move $a0, $s2
    a1 = 0;                                                     // 0x007dc0ec: move $a1, $zero
    func_007d97d0();  // 7d97d0                                 // 0x007dc0f0: jal 0x7d97d0
    s0 = 1;                                                     // 0x007dc0f4: addiu $s0, $zero, 1
    v1 = -1;                                                    // 0x007dc0f8: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x7dc1e4;                          // 0x007dc0fc: beq $v0, $v1, 0x7dc1e4
    a2 = v0;                                                    // 0x007dc100: move $a2, $v0
    a1 = s1;                                                    // 0x007dc104: move $a1, $s1
    a0 = s2;                                                    // 0x007dc108: move $a0, $s2
    func_007dc610();  // 7dc610                                 // 0x007dc10c: jal 0x7dc610
    s0 = 0;                                                     // 0x007dc110: move $s0, $zero
    v0 = *(int16_t*)((s2) + 0x540);                             // 0x007dc114: lh $v0, 0x540($s2)
    if (v0 == 0) goto label_0x7dc154;                           // 0x007dc118: beqz $v0, 0x7dc154
    a0 = s2;                                                    // 0x007dc11c: move $a0, $s2
    a0 = s2;                                                    // 0x007dc120: move $a0, $s2
    func_007d97d0();  // 7d97d0                                 // 0x007dc124: jal 0x7d97d0
    a1 = 1;                                                     // 0x007dc128: addiu $a1, $zero, 1
    v1 = *(int8_t*)((s2) + 0x1076);                             // 0x007dc12c: lb $v1, 0x1076($s2)
    if (v1 != 0) goto label_0x7dc1e4;                           // 0x007dc130: bnez $v1, 0x7dc1e4
    /* nop */                                                   // 0x007dc134: nop 
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007dc138: lhu $a0, 0x1e2($s2)
    v1 = *(uint16_t*)((s2) + 0x1074);                           // 0x007dc13c: lhu $v1, 0x1074($s2)
    if (a0 != v1) goto label_0x7dc1e4;                          // 0x007dc140: bne $a0, $v1, 0x7dc1e4
    v1 = 1;                                                     // 0x007dc144: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0x1076) = v1;                            // 0x007dc148: sb $v1, 0x1076($s2)
    goto label_0x7dc1e4;                                        // 0x007dc14c: b 0x7dc1e4
    *(uint16_t*)((s2) + 0x1070) = 0;                            // 0x007dc150: sh $zero, 0x1070($s2)
label_0x7dc154:
    func_007dc7a0();  // 7dc7a0                                 // 0x007dc154: jal 0x7dc7a0
    /* nop */                                                   // 0x007dc158: nop 
    v1 = 1;                                                     // 0x007dc15c: addiu $v1, $zero, 1
    goto label_0x7dc1e4;                                        // 0x007dc160: b 0x7dc1e4
    *(uint8_t*)((s2) + 0x1076) = v1;                            // 0x007dc164: sb $v1, 0x1076($s2)
label_0x7dc168:
    a0 = s2;                                                    // 0x007dc168: move $a0, $s2
    a1 = 0;                                                     // 0x007dc16c: move $a1, $zero
    func_007d97d0();  // 7d97d0                                 // 0x007dc170: jal 0x7d97d0
    s0 = 1;                                                     // 0x007dc174: addiu $s0, $zero, 1
    v1 = -1;                                                    // 0x007dc178: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x7dc1e4;                          // 0x007dc17c: beq $v0, $v1, 0x7dc1e4
    a2 = v0;                                                    // 0x007dc180: move $a2, $v0
    a1 = s1;                                                    // 0x007dc184: move $a1, $s1
    a0 = s2;                                                    // 0x007dc188: move $a0, $s2
    func_007dc610();  // 7dc610                                 // 0x007dc18c: jal 0x7dc610
    s0 = 0;                                                     // 0x007dc190: move $s0, $zero
    v0 = *(int16_t*)((s2) + 0x540);                             // 0x007dc194: lh $v0, 0x540($s2)
    if (v0 == 0) goto label_0x7dc1d4;                           // 0x007dc198: beqz $v0, 0x7dc1d4
    a0 = s2;                                                    // 0x007dc19c: move $a0, $s2
    a0 = s2;                                                    // 0x007dc1a0: move $a0, $s2
    func_007d97d0();  // 7d97d0                                 // 0x007dc1a4: jal 0x7d97d0
    a1 = 1;                                                     // 0x007dc1a8: addiu $a1, $zero, 1
    v1 = *(int8_t*)((s2) + 0x1076);                             // 0x007dc1ac: lb $v1, 0x1076($s2)
    if (v1 != 0) goto label_0x7dc1e4;                           // 0x007dc1b0: bnez $v1, 0x7dc1e4
    /* nop */                                                   // 0x007dc1b4: nop 
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007dc1b8: lhu $a0, 0x1e2($s2)
    v1 = *(uint16_t*)((s2) + 0x1074);                           // 0x007dc1bc: lhu $v1, 0x1074($s2)
    if (a0 != v1) goto label_0x7dc1e4;                          // 0x007dc1c0: bne $a0, $v1, 0x7dc1e4
    v1 = 1;                                                     // 0x007dc1c4: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0x1076) = v1;                            // 0x007dc1c8: sb $v1, 0x1076($s2)
    goto label_0x7dc1e4;                                        // 0x007dc1cc: b 0x7dc1e4
    *(uint16_t*)((s2) + 0x1070) = 0;                            // 0x007dc1d0: sh $zero, 0x1070($s2)
label_0x7dc1d4:
    func_007dc7a0();  // 7dc7a0                                 // 0x007dc1d4: jal 0x7dc7a0
    /* nop */                                                   // 0x007dc1d8: nop 
    v1 = 1;                                                     // 0x007dc1dc: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0x1076) = v1;                            // 0x007dc1e0: sb $v1, 0x1076($s2)
label_0x7dc1e4:
    a0 = *(int8_t*)((s2) + 0x1076);                             // 0x007dc1e4: lb $a0, 0x1076($s2)
    v1 = 1;                                                     // 0x007dc1e8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7dc274;                          // 0x007dc1ec: beq $a0, $v1, 0x7dc274
    /* nop */                                                   // 0x007dc1f0: nop 
    a3 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007dc1f4: lhu $a3, 0x1e2($s2)
    a1 = 0x80 << 16;                                            // 0x007dc1f8: lui $a1, 0x80
    v1 = *(int8_t*)((s2) + 0x1028);                             // 0x007dc1fc: lb $v1, 0x1028($s2)
    a1 = 0x0080585c;  // a1 + 0x585c                            // 0x007dc200: addiu $a1, $a1, 0x585c
    a0 = a3 << 2;                                               // 0x007dc204: sll $a0, $a3, 2
    a2 = a0 + a3;                                               // 0x007dc208: addu $a2, $a0, $a3
    a0 = v1 << 6;                                               // 0x007dc20c: sll $a0, $v1, 6
    v1 = a2 << 3;                                               // 0x007dc210: sll $v1, $a2, 3
    v1 = v1 + a3;                                               // 0x007dc214: addu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x007dc218: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x007dc21c: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x007dc220: lw $v1, 0($v1)
    a2 = v1 + a0;                                               // 0x007dc224: addu $a2, $v1, $a0
    a1 = *(int8_t*)((a2) + 1);                                  // 0x007dc228: lb $a1, 1($a2)
    goto label_0x7dc258;                                        // 0x007dc22c: b 0x7dc258
    t0 = 0;                                                     // 0x007dc230: move $t0, $zero
label_0x7dc234:
    v1 = *(int8_t*)((s2) + 0x102b);                             // 0x007dc234: lb $v1, 0x102b($s2)
    a0 = *(int8_t*)((a0) + 0x14);                               // 0x007dc238: lb $a0, 0x14($a0)
    if (a0 != v1) goto label_0x7dc254;                          // 0x007dc23c: bne $a0, $v1, 0x7dc254
    v1 = t0 << 1;                                               // 0x007dc240: sll $v1, $t0, 1
    v1 = v1 + a2;                                               // 0x007dc244: addu $v1, $v1, $a2
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x007dc248: lhu $v1, 0x18($v1)
    goto label_0x7dc274;                                        // 0x007dc24c: b 0x7dc274
    *(uint16_t*)((s2) + 0x1070) = v1;                           // 0x007dc250: sh $v1, 0x1070($s2)
label_0x7dc254:
    t0 = t0 + 1;                                                // 0x007dc254: addiu $t0, $t0, 1
label_0x7dc258:
    v1 = (t0 < a1) ? 1 : 0;                                     // 0x007dc258: slt $v1, $t0, $a1
    if (v1 != 0) goto label_0x7dc234;                           // 0x007dc25c: bnez $v1, 0x7dc234
    a0 = a2 + t0;                                               // 0x007dc260: addu $a0, $a2, $t0
    goto label_0x7dc278;                                        // 0x007dc264: b 0x7dc278
    a0 = *(int8_t*)((s2) + 0x1076);                             // 0x007dc268: lb $a0, 0x1076($s2)
label_0x7dc26c:
    v1 = v1 + -1;                                               // 0x007dc26c: addiu $v1, $v1, -1
    *(uint32_t*)((s2) + 0x1078) = v1;                           // 0x007dc270: sw $v1, 0x1078($s2)
label_0x7dc274:
    a0 = *(int8_t*)((s2) + 0x1076);                             // 0x007dc274: lb $a0, 0x1076($s2)
label_0x7dc278:
    v1 = 1;                                                     // 0x007dc278: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x7dc294;                          // 0x007dc27c: bne $a0, $v1, 0x7dc294
    /* nop */                                                   // 0x007dc280: nop 
    if (s0 != 0) goto label_0x7dc294;                           // 0x007dc284: bnez $s0, 0x7dc294
    a0 = s2;                                                    // 0x007dc288: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007dc28c: jal 0x7da650
    a1 = 0;                                                     // 0x007dc290: move $a1, $zero
label_0x7dc294:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007dc294: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007dc298: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007dc29c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dc2a0: lq $s0, 0($sp)
    return;                                                     // 0x007dc2a4: jr $ra
    sp = sp + 0x40;                                             // 0x007dc2a8: addiu $sp, $sp, 0x40
}