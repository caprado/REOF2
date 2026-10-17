void func_0070f1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070f1c0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x0070f1c4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070f1c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070f1cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070f1d0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0070f1d4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x0070f1d8: lhu $a0, 0x1e2($a0)
    func_001afa80();  // 1afa80                                 // 0x0070f1dc: jal 0x1afa80
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x0070f1e0: lbu $s1, 0x12bd($at)
    if (s1 == v0) goto label_0x70f1f4;                          // 0x0070f1e4: beq $s1, $v0, 0x70f1f4
    /* nop */                                                   // 0x0070f1e8: nop 
    goto label_0x70f320;                                        // 0x0070f1ec: b 0x70f320
    v0 = 0;                                                     // 0x0070f1f0: move $v0, $zero
label_0x70f1f4:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0070f1f4: lbu $v0, 8($s0)
    if (v0 != 0) goto label_0x70f208;                           // 0x0070f1f8: bnez $v0, 0x70f208
    v0 = 0;                                                     // 0x0070f1fc: move $v0, $zero
    goto label_0x70f324;                                        // 0x0070f200: b 0x70f324
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070f204: ld $ra, 0x20($sp)
label_0x70f208:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0070f208: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x70f21c;                            // 0x0070f20c: bgtz $v0, 0x70f21c
    at = 0x49 << 16;                                            // 0x0070f210: lui $at, 0x49
    goto label_0x70f320;                                        // 0x0070f214: b 0x70f320
    v0 = 0;                                                     // 0x0070f218: move $v0, $zero
label_0x70f21c:
    v1 = 0x20 << 16;                                            // 0x0070f21c: lui $v1, 0x20
    a0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x0070f220: lw $a0, -8($at)
    v0 = a0 & v1;                                               // 0x0070f224: and $v0, $a0, $v1
    if (v0 == 0) goto label_0x70f320;                           // 0x0070f228: beqz $v0, 0x70f320
    v0 = 0;                                                     // 0x0070f22c: move $v0, $zero
    at = 0x49 << 16;                                            // 0x0070f230: lui $at, 0x49
    v0 = g_00490038;  // Global at 0x00490038                   // 0x0070f234: lw $v0, 0x38($at)
    v0 = v0 & v1;                                               // 0x0070f238: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x70f31c;                           // 0x0070f23c: bnez $v0, 0x70f31c
    v0 = 0x1000 << 16;                                          // 0x0070f240: lui $v0, 0x1000
    v0 = a0 & v0;                                               // 0x0070f244: and $v0, $a0, $v0
    if (v0 != 0) goto label_0x70f31c;                           // 0x0070f248: bnez $v0, 0x70f31c
    /* nop */                                                   // 0x0070f24c: nop 
    a0 = 0x5c;                                                  // 0x0070f250: addiu $a0, $zero, 0x5c
    func_005433f0();  // 5433f0                                 // 0x0070f254: jal 0x5433f0
    a1 = 1;                                                     // 0x0070f258: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x0070f25c: move $a0, $s0
    func_0070fac0();  // 70fac0                                 // 0x0070f260: jal 0x70fac0
    a1 = 0x270f;                                                // 0x0070f264: addiu $a1, $zero, 0x270f
    *(float*)((s0) + 0xd30) = FPU_F0;  // Store float           // 0x0070f268: swc1 $f0, 0xd30($s0)
    a0 = s0;                                                    // 0x0070f26c: move $a0, $s0
    a1 = 0;                                                     // 0x0070f270: move $a1, $zero
    func_0070fc40();  // 70fc40                                 // 0x0070f274: jal 0x70fc40
    a2 = 0x270f;                                                // 0x0070f278: addiu $a2, $zero, 0x270f
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0070f27c: lbu $v0, 8($s0)
    v1 = 2;                                                     // 0x0070f280: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x70f2b4;                          // 0x0070f284: bne $v0, $v1, 0x70f2b4
    /* nop */                                                   // 0x0070f288: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0070f28c: lbu $v0, 9($s0)
    if (v0 != v1) goto label_0x70f2b4;                          // 0x0070f290: bne $v0, $v1, 0x70f2b4
    /* nop */                                                   // 0x0070f294: nop 
    v1 = *(int32_t*)((s0) + 0xb3c);                             // 0x0070f298: lw $v1, 0xb3c($s0)
    if (v1 == 0) goto label_0x70f2ac;                           // 0x0070f29c: beqz $v1, 0x70f2ac
    a0 = s0;                                                    // 0x0070f2a0: move $a0, $s0
    v0 = 6;                                                     // 0x0070f2a4: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x0070f2a8: sb $v0, 0xb36($v1)
label_0x70f2ac:
    func_0063adb0();  // 63adb0                                 // 0x0070f2ac: jal 0x63adb0
    /* nop */                                                   // 0x0070f2b0: nop 
label_0x70f2b4:
    a3 = *(uint8_t*)((s0) + 8);                                 // 0x0070f2b4: lbu $a3, 8($s0)
    a2 = 4;                                                     // 0x0070f2b8: addiu $a2, $zero, 4
    v0 = 1;                                                     // 0x0070f2bc: addiu $v0, $zero, 1
    v1 = 0x258;                                                 // 0x0070f2c0: addiu $v1, $zero, 0x258
    a0 = s0;                                                    // 0x0070f2c4: move $a0, $s0
    a1 = 3;                                                     // 0x0070f2c8: addiu $a1, $zero, 3
    *(uint8_t*)((s0) + 0xbfc) = a3;                             // 0x0070f2cc: sb $a3, 0xbfc($s0)
    a3 = *(uint8_t*)((s0) + 9);                                 // 0x0070f2d0: lbu $a3, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = a3;                             // 0x0070f2d4: sb $a3, 0xbfd($s0)
    *(uint8_t*)((s0) + 8) = a2;                                 // 0x0070f2d8: sb $a2, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0070f2dc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0070f2e0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0070f2e4: sb $v0, 0xb($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070f2e8: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070f2ec: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070f2f0: nop 
    /* nop */                                                   // 0x0070f2f4: nop 
    v0 = lo;                                                    // 0x0070f2f8: mflo $v0
    func_0057b350();  // 57b350                                 // 0x0070f2fc: jal 0x57b350
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070f300: sh $v0, 0xe($s0)
    v0 = 0x3f80 << 16;                                          // 0x0070f304: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070f308: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070f30c: jal 0x70e890
    a0 = s0;                                                    // 0x0070f310: move $a0, $s0
    goto label_0x70f320;                                        // 0x0070f314: b 0x70f320
    v0 = 1;                                                     // 0x0070f318: addiu $v0, $zero, 1
label_0x70f31c:
    v0 = 0;                                                     // 0x0070f31c: move $v0, $zero
label_0x70f320:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070f320: ld $ra, 0x20($sp)
label_0x70f324:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070f324: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070f328: lq $s0, 0($sp)
    return;                                                     // 0x0070f32c: jr $ra
    sp = sp + 0x30;                                             // 0x0070f330: addiu $sp, $sp, 0x30
}