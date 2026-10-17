void func_0067a270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0067a270: addiu $sp, $sp, -0x40
    v0 = 0x72 << 16;                                            // 0x0067a274: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0067a278: sd $ra, 0x20($sp)
    v0 = 0x00726ad0;  // v0 + 0x6ad0                            // 0x0067a27c: addiu $v0, $v0, 0x6ad0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067a280: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x0067a284: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0067a288: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0067a28c: move $s1, $a0
    v1 = g_00726ad0;  // Global at 0x00726ad0                   // 0x0067a290: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0067a294: lwc1 $f1, 8($v0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0067a298: lw $s0, 0x24($a0)
    v0 = 0x4780 << 16;                                          // 0x0067a29c: lui $v0, 0x4780
    *(uint64_t*)(a1) = v1;                                      // 0x0067a2a0: sd $v1, 0($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067a2a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0067a2a8: nop 
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x0067a2ac: swc1 $f1, 8($a1)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x0067a2b0: lhu $v0, 0x92($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0067a2b4: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0067a2b8: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x0067a2bc: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0067a2c0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0067a2c4: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067a2c8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067a2cc: nop 
    /* nop */                                                   // 0x0067a2d0: nop 
    func_00191970();  // 191970                                 // 0x0067a2d4: jal 0x191970
    /* nop */                                                   // 0x0067a2d8: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0067a2dc: lwc1 $f1, 0x38($s0)
    a1 = 5;                                                     // 0x0067a2e0: addiu $a1, $zero, 5
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0067a2e4: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067a2e8: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0067a2ec: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0067a2f0: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x0067a2f4: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067a2f8: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0067a2fc: swc1 $f0, 0x40($s1)
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x0067a300: lbu $v1, 0xb36($s1)
    if (v1 != a1) goto label_0x67a334;                          // 0x0067a304: bne $v1, $a1, 0x67a334
    /* nop */                                                   // 0x0067a308: nop 
    v1 = 3;                                                     // 0x0067a30c: addiu $v1, $zero, 3
    a0 = 0x64;                                                  // 0x0067a310: addiu $a0, $zero, 0x64
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0067a314: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x0067a318: sb $a1, 9($s1)
    v1 = 1;                                                     // 0x0067a31c: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0067a320: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0067a324: sb $zero, 0xb($s1)
    *(uint16_t*)((s1) + 0x10) = a0;                             // 0x0067a328: sh $a0, 0x10($s1)
    goto label_0x67a424;                                        // 0x0067a32c: b 0x67a424
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0067a330: sh $v1, 0xe($s1)
label_0x67a334:
    v0 = 4;                                                     // 0x0067a334: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x67a360;                          // 0x0067a338: bne $v1, $v0, 0x67a360
    v0 = 6;                                                     // 0x0067a33c: addiu $v0, $zero, 6
    v0 = 6;                                                     // 0x0067a340: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x0067a344: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067a348: sb $v0, 0xa($s1)
    a1 = 0x2b;                                                  // 0x0067a34c: addiu $a1, $zero, 0x2b
    func_00686670();  // 686670                                 // 0x0067a350: jal 0x686670
    a2 = 0;                                                     // 0x0067a354: move $a2, $zero
    goto label_0x67a428;                                        // 0x0067a358: b 0x67a428
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067a35c: ld $ra, 0x20($sp)
label_0x67a360:
    if (v1 != v0) goto label_0x67a384;                          // 0x0067a360: bne $v1, $v0, 0x67a384
    /* nop */                                                   // 0x0067a364: nop 
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067a368: sb $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0067a36c: move $a0, $s1
    a1 = 0x2e;                                                  // 0x0067a370: addiu $a1, $zero, 0x2e
    func_00686670();  // 686670                                 // 0x0067a374: jal 0x686670
    a2 = 0;                                                     // 0x0067a378: move $a2, $zero
    goto label_0x67a424;                                        // 0x0067a37c: b 0x67a424
    /* nop */                                                   // 0x0067a380: nop 
label_0x67a384:
    v0 = 0x3f80 << 16;                                          // 0x0067a384: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067a388: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067a38c: jal 0x55eb00
    a0 = s1;                                                    // 0x0067a390: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x0067a394: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0067a398: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0067a39c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x67a424;                          // 0x0067a3a0: bne $a0, $v1, 0x67a424
    /* nop */                                                   // 0x0067a3a4: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0067a3a8: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x0067a3ac: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0067a3b0: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0067a3b4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067a3b8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x67a3e4;                           // 0x0067a3bc: bgez $v0, 0x67a3e4
    v0 = 7;                                                     // 0x0067a3c0: addiu $v0, $zero, 7
    a0 = s1;                                                    // 0x0067a3c4: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067a3c8: sb $v0, 0xa($s1)
    a1 = 0x2d;                                                  // 0x0067a3cc: addiu $a1, $zero, 0x2d
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x0067a3d0: sb $v1, 0xb36($s0)
    func_00686670();  // 686670                                 // 0x0067a3d4: jal 0x686670
    a2 = 0;                                                     // 0x0067a3d8: move $a2, $zero
    goto label_0x67a424;                                        // 0x0067a3dc: b 0x67a424
    /* nop */                                                   // 0x0067a3e0: nop 
label_0x67a3e4:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0067a3e4: lh $v0, 0xe($s1)
    v0 = v0 & 1;                                                // 0x0067a3e8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x67a40c;                           // 0x0067a3ec: beqz $v0, 0x67a40c
    a0 = s1;                                                    // 0x0067a3f0: move $a0, $s1
    a0 = s1;                                                    // 0x0067a3f4: move $a0, $s1
    a1 = 0x29;                                                  // 0x0067a3f8: addiu $a1, $zero, 0x29
    func_00686670();  // 686670                                 // 0x0067a3fc: jal 0x686670
    a2 = 0;                                                     // 0x0067a400: move $a2, $zero
    goto label_0x67a41c;                                        // 0x0067a404: b 0x67a41c
    a0 = s1;                                                    // 0x0067a408: move $a0, $s1
label_0x67a40c:
    a1 = 0x2a;                                                  // 0x0067a40c: addiu $a1, $zero, 0x2a
    func_00686670();  // 686670                                 // 0x0067a410: jal 0x686670
    a2 = 0;                                                     // 0x0067a414: move $a2, $zero
    a0 = s1;                                                    // 0x0067a418: move $a0, $s1
label_0x67a41c:
    func_0055efb0();  // 55efb0                                 // 0x0067a41c: jal 0x55efb0
    /* nop */                                                   // 0x0067a420: nop 
label_0x67a424:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067a424: ld $ra, 0x20($sp)
label_0x67a428:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067a428: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067a42c: lq $s0, 0($sp)
    return;                                                     // 0x0067a430: jr $ra
    sp = sp + 0x40;                                             // 0x0067a434: addiu $sp, $sp, 0x40
}