void func_006691c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006691c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006691c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006691c8: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x006691cc: lw $v0, 0x24($a0)
    if (v0 == 0) goto label_0x6692b0;                           // 0x006691d0: beqz $v0, 0x6692b0
    s0 = a0;                                                    // 0x006691d4: move $s0, $a0
    v0 = g_0024b180;  // Global at 0x0024b180 (gp-0x5f70)       // 0x006691d8: lw $v0, -0x5f70($gp)
    func_0057e130();  // 57e130                                 // 0x006691dc: jal 0x57e130
    a1 = *(int8_t*)((v0) + 3);                                  // 0x006691e0: lb $a1, 3($v0)
    if (v0 == 0) goto label_0x669294;                           // 0x006691e4: beqz $v0, 0x669294
    /* nop */                                                   // 0x006691e8: nop 
    v0 = *(uint8_t*)((s0) + 0xd43);                             // 0x006691ec: lbu $v0, 0xd43($s0)
    if (v0 == 0) goto label_0x66921c;                           // 0x006691f0: beqz $v0, 0x66921c
    /* nop */                                                   // 0x006691f4: nop 
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x006691f8: lh $v0, 0x10($s0)
    v0 = v0 + -1;                                               // 0x006691fc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00669200: sh $v0, 0x10($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00669204: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00669208: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x669220;                            // 0x0066920c: bgtz $v0, 0x669220
    /* nop */                                                   // 0x00669210: nop 
    goto label_0x669220;                                        // 0x00669214: b 0x669220
    *(uint32_t*)((s0) + 0xbec) = 0;                             // 0x00669218: sw $zero, 0xbec($s0)
label_0x66921c:
    *(uint32_t*)((s0) + 0xbec) = 0;                             // 0x0066921c: sw $zero, 0xbec($s0)
label_0x669220:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x00669220: lwc1 $f1, 0xbec($s0)
    v0 = 0x4220 << 16;                                          // 0x00669224: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00669228: mtc1 $v0, $f0
    /* nop */                                                   // 0x0066922c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00669230: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x669268;                         // 0x00669234: bc1f 0x669268
    v0 = 1;                                                     // 0x00669238: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x0066923c: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x00669240: addiu $a0, $s0, 0xc60
    a2 = s0 + 0x38;                                             // 0x00669244: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x00669248: sb $v0, 0xcb6($s0)
    v0 = g_0024b180;  // Global at 0x0024b180 (gp-0x5f70)       // 0x0066924c: lw $v0, -0x5f70($gp)
    func_00610b10();  // 610b10                                 // 0x00669250: jal 0x610b10
    a1 = v0 + 0x38;                                             // 0x00669254: addiu $a1, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00669258: sb $v0, 0xcb7($s0)
    v0 = 0x258;                                                 // 0x0066925c: addiu $v0, $zero, 0x258
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00669260: sh $v0, 0x10($s0)
    v0 = 1;                                                     // 0x00669264: addiu $v0, $zero, 1
label_0x669268:
    *(uint8_t*)((s0) + 0xd43) = v0;                             // 0x00669268: sb $v0, 0xd43($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0066926c: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x00669270: lui $v0, 0x72
    v0 = 0x007212d0;  // v0 + 0x12d0                            // 0x00669274: addiu $v0, $v0, 0x12d0
    v1 = v1 << 2;                                               // 0x00669278: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0066927c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00669280: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00669284: jalr $v0
    a0 = s0;                                                    // 0x00669288: move $a0, $s0
    goto label_0x6692d4;                                        // 0x0066928c: b 0x6692d4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00669290: ld $ra, 0x10($sp)
label_0x669294:
    *(uint8_t*)((s0) + 0xd43) = 0;                              // 0x00669294: sb $zero, 0xd43($s0)
    v0 = g_0024b180;  // Global at 0x0024b180 (gp-0x5f70)       // 0x00669298: lw $v0, -0x5f70($gp)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x0066929c: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x006692a0: swc1 $f0, 0xc60($s0)
    v0 = g_0024b180;  // Global at 0x0024b180 (gp-0x5f70)       // 0x006692a4: lw $v0, -0x5f70($gp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x006692a8: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006692ac: swc1 $f0, 0xc68($s0)
label_0x6692b0:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006692b0: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x006692b4: lui $v0, 0x72
    v0 = 0x007212d0;  // v0 + 0x12d0                            // 0x006692b8: addiu $v0, $v0, 0x12d0
    v1 = v1 << 2;                                               // 0x006692bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006692c0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006692c4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006692c8: jalr $v0
    a0 = s0;                                                    // 0x006692cc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006692d0: ld $ra, 0x10($sp)
label_0x6692d4:
    s0 = *(vec128_t*)(sp);                                      // 0x006692d4: lq $s0, 0($sp)
    return;                                                     // 0x006692d8: jr $ra
    sp = sp + 0x20;                                             // 0x006692dc: addiu $sp, $sp, 0x20
}