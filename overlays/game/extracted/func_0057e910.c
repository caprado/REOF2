void func_0057e910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057e910: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057e914: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057e918: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0057e91c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x0057e920: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0057e924: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x0057e928: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x0057e92c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x0057e930: addiu $a3, $s0, 0x50
    v0 = 1;                                                     // 0x0057e934: addiu $v0, $zero, 1
    v1 = 0x3f80 << 16;                                          // 0x0057e938: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0057e93c: sb $v0, 1($s0)
    a0 = -1;                                                    // 0x0057e940: addiu $a0, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = v0;                             // 0x0057e944: sb $v0, 0x54f($s0)
    at = 0x25 << 16;                                            // 0x0057e948: lui $at, 0x25
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x0057e94c: sw $v1, 0xf0($s0)
    v0 = 0x20 << 16;                                            // 0x0057e950: lui $v0, 0x20
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x0057e954: sb $zero, 0xc9c($s0)
    a3 = 0x0020ffff;  // v0 | 0xffff                            // 0x0057e958: ori $a3, $v0, 0xffff
    *(uint16_t*)((s0) + 0x520) = a0;                            // 0x0057e95c: sh $a0, 0x520($s0)
    v1 = 5;                                                     // 0x0057e960: addiu $v1, $zero, 5
    t0 = g_00249b54;  // Global at 0x00249b54                   // 0x0057e964: lw $t0, -0x64ac($at)
    v0 = 0x11;                                                  // 0x0057e968: addiu $v0, $zero, 0x11
    a0 = s0 + 0xbfc;                                            // 0x0057e96c: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x0057e970: move $a1, $zero
    a2 = 4;                                                     // 0x0057e974: addiu $a2, $zero, 4
    *(uint32_t*)((s0) + 0x1a8) = t0;                            // 0x0057e978: sw $t0, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x0057e97c: lui $at, 0x25
    t0 = g_00249b58;  // Global at 0x00249b58                   // 0x0057e980: lw $t0, -0x64a8($at)
    *(uint32_t*)((s0) + 0x1d8) = t0;                            // 0x0057e984: sw $t0, 0x1d8($s0)
    at = 0x25 << 16;                                            // 0x0057e988: lui $at, 0x25
    t0 = g_00249b60;  // Global at 0x00249b60                   // 0x0057e98c: lw $t0, -0x64a0($at)
    FPU_F3 = *(float*)(t0);  // Load float                      // 0x0057e990: lwc1 $f3, 0($t0)
    FPU_F2 = *(float*)((t0) + 4);  // Load float                // 0x0057e994: lwc1 $f2, 4($t0)
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x0057e998: lwc1 $f1, 8($t0)
    FPU_F0 = *(float*)((t0) + 0xc);  // Load float              // 0x0057e99c: lwc1 $f0, 0xc($t0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x0057e9a0: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x0057e9a4: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x0057e9a8: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x0057e9ac: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x0057e9b0: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x0057e9b4: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x0057e9b8: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x0057e9bc: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x0057e9c0: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x0057e9c4: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x0057e9c8: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0057e9cc: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x0057e9d0: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x0057e9d4: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x0057e9d8: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x0057e9dc: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x0057e9e0: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x0057e9e4: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x0057e9e8: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x0057e9ec: swc1 $f0, 0x1c8($s0)
    t0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0057e9f0: lw $t0, 0xcb0($s0)
    t0 = t0 | 0x40;                                             // 0x0057e9f4: ori $t0, $t0, 0x40
    *(uint32_t*)((s0) + 0xcb0) = t0;                            // 0x0057e9f8: sw $t0, 0xcb0($s0)
    t0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0057e9fc: lw $t0, 0xcb0($s0)
    t0 = t0 | 0x201;                                            // 0x0057ea00: ori $t0, $t0, 0x201
    *(uint32_t*)((s0) + 0xcb0) = t0;                            // 0x0057ea04: sw $t0, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = a3;                            // 0x0057ea08: sw $a3, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x0057ea0c: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v1;                             // 0x0057ea10: sb $v1, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x0057ea14: sb $v0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x0057ea18: sb $zero, 0xd00($s0)
    func_00107c70();  // 107c70                                 // 0x0057ea1c: jal 0x107c70
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x0057ea20: sb $zero, 0xd14($s0)
    a0 = s0 + 0xc;                                              // 0x0057ea24: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x0057ea28: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0057ea2c: jal 0x107c70
    a2 = 8;                                                     // 0x0057ea30: addiu $a2, $zero, 8
    v0 = 0xb6;                                                  // 0x0057ea34: addiu $v0, $zero, 0xb6
    v1 = 0x16c;                                                 // 0x0057ea38: addiu $v1, $zero, 0x16c
    *(uint16_t*)((s0) + 0xbf6) = v0;                            // 0x0057ea3c: sh $v0, 0xbf6($s0)
    *(uint16_t*)((s0) + 0xbf8) = v1;                            // 0x0057ea40: sh $v1, 0xbf8($s0)
    v0 = 0x76 << 16;                                            // 0x0057ea44: lui $v0, 0x76
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0057ea48: lbu $a0, 0xbb0($s0)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0057ea4c: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x0057ea50: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0057ea54: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0057ea58: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0057ea5c: addu $v0, $v0, $v1
    v1 = *(uint8_t*)(v0);                                       // 0x0057ea60: lbu $v1, 0($v0)
    v0 = v1 & 2;                                                // 0x0057ea64: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x57ead4;                           // 0x0057ea68: beqz $v0, 0x57ead4
    v0 = v1 & 1;                                                // 0x0057ea6c: andi $v0, $v1, 1
    v1 = 4;                                                     // 0x0057ea70: addiu $v1, $zero, 4
    v0 = 5;                                                     // 0x0057ea74: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0057ea78: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xbb6);                             // 0x0057ea7c: lbu $v1, 0xbb6($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0057ea80: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057ea84: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0057ea88: sb $zero, 0xb($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0057ea8c: lbu $a0, 9($s0)
    if (a0 == 0) goto label_0x57eac0;                           // 0x0057ea90: beqz $a0, 0x57eac0
    v0 = 3;                                                     // 0x0057ea94: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x57eac0;                          // 0x0057ea98: beq $a0, $v0, 0x57eac0
    v1 = 6;                                                     // 0x0057ea9c: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x57eac0;                          // 0x0057eaa0: beq $a0, $v1, 0x57eac0
    /* nop */                                                   // 0x0057eaa4: nop 
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057eaa8: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57eabc;                           // 0x0057eaac: beqz $v0, 0x57eabc
    /* nop */                                                   // 0x0057eab0: nop 
    goto label_0x57eac0;                                        // 0x0057eab4: b 0x57eac0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0057eab8: sb $zero, 9($s0)
label_0x57eabc:
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0057eabc: sb $v1, 9($s0)
label_0x57eac0:
    func_00582430();  // 582430                                 // 0x0057eac0: jal 0x582430
    a0 = s0;                                                    // 0x0057eac4: move $a0, $s0
    v0 = 1;                                                     // 0x0057eac8: addiu $v0, $zero, 1
    goto label_0x57eb70;                                        // 0x0057eacc: b 0x57eb70
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0057ead0: sb $v0, 0xc54($s0)
label_0x57ead4:
    if (v0 == 0) goto label_0x57eb38;                           // 0x0057ead4: beqz $v0, 0x57eb38
    /* nop */                                                   // 0x0057ead8: nop 
    v0 = 4;                                                     // 0x0057eadc: addiu $v0, $zero, 4
    v1 = 5;                                                     // 0x0057eae0: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0057eae4: sb $v0, 8($s0)
    a0 = 2;                                                     // 0x0057eae8: addiu $a0, $zero, 2
    v0 = *(uint8_t*)((s0) + 0xbb6);                             // 0x0057eaec: lbu $v0, 0xbb6($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0057eaf0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0057eaf4: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0057eaf8: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0057eafc: lbu $v0, 9($s0)
    if (v0 == a0) goto label_0x57eb70;                          // 0x0057eb00: beq $v0, $a0, 0x57eb70
    /* nop */                                                   // 0x0057eb04: nop 
    if (v0 == v1) goto label_0x57eb70;                          // 0x0057eb08: beq $v0, $v1, 0x57eb70
    /* nop */                                                   // 0x0057eb0c: nop 
    v1 = 8;                                                     // 0x0057eb10: addiu $v1, $zero, 8
    if (v0 == v1) goto label_0x57eb70;                          // 0x0057eb14: beq $v0, $v1, 0x57eb70
    /* nop */                                                   // 0x0057eb18: nop 
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057eb1c: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57eb30;                           // 0x0057eb20: beqz $v0, 0x57eb30
    /* nop */                                                   // 0x0057eb24: nop 
    goto label_0x57eb70;                                        // 0x0057eb28: b 0x57eb70
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x0057eb2c: sb $a0, 9($s0)
label_0x57eb30:
    goto label_0x57eb70;                                        // 0x0057eb30: b 0x57eb70
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0057eb34: sb $v1, 9($s0)
label_0x57eb38:
    v0 = 1;                                                     // 0x0057eb38: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0057eb3c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0057eb40: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0057eb44: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0057eb48: sb $zero, 0xb($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0057eb4c: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x57eb60;                            // 0x0057eb50: bgtz $v0, 0x57eb60
    a0 = s0;                                                    // 0x0057eb54: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x0057eb58: lh $v0, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0057eb5c: sh $v0, 0x540($s0)
label_0x57eb60:
    func_00582430();  // 582430                                 // 0x0057eb60: jal 0x582430
    /* nop */                                                   // 0x0057eb64: nop 
    v0 = 1;                                                     // 0x0057eb68: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0057eb6c: sb $v0, 0xc54($s0)
label_0x57eb70:
    func_00582e50();  // 582e50                                 // 0x0057eb70: jal 0x582e50
    a0 = s0;                                                    // 0x0057eb74: move $a0, $s0
    a0 = s0;                                                    // 0x0057eb78: move $a0, $s0
    func_005b1f90();  // 5b1f90                                 // 0x0057eb7c: jal 0x5b1f90
    a1 = 2;                                                     // 0x0057eb80: addiu $a1, $zero, 2
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057eb84: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057eb88: lq $s0, 0($sp)
    return;                                                     // 0x0057eb8c: jr $ra
    sp = sp + 0x20;                                             // 0x0057eb90: addiu $sp, $sp, 0x20
}