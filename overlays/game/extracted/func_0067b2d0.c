void func_0067b2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0067b2d0: addiu $sp, $sp, -0x30
    v0 = 0x3f80 << 16;                                          // 0x0067b2d4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067b2d8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0067b2dc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0067b2e0: sq $s0, 0($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067b2e4: mtc1 $v0, $f12
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0067b2e8: sb $v1, 0x32($a0)
    s0 = a0;                                                    // 0x0067b2ec: move $s0, $a0
    FPU_F1 = *(float*)((a0) + 0xcc);  // Load float             // 0x0067b2f0: lwc1 $f1, 0xcc($a0)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x0067b2f4: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067b2f8: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x0067b2fc: swc1 $f0, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0xd4);  // Load float             // 0x0067b300: lwc1 $f1, 0xd4($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0067b304: lwc1 $f0, 0x40($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067b308: add.s $f0, $f0, $f1
    func_0055eb00();  // 55eb00                                 // 0x0067b30c: jal 0x55eb00
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x0067b310: swc1 $f0, 0x40($a0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0067b314: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4190 << 16;                                          // 0x0067b318: lui $v1, 0x4190
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067b31c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067b320: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0067b324: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x67b414;                          // 0x0067b328: bc1t 0x67b414
    /* nop */                                                   // 0x0067b32c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067b330: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0067b334: move $a0, $s0
    a1 = 0x3a;                                                  // 0x0067b338: addiu $a1, $zero, 0x3a
    a2 = 0;                                                     // 0x0067b33c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067b340: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067b344: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x0067b348: sb $zero, 0xb36($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0067b34c: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x0067b350: andi $v0, $v0, 0xfe
    func_00686670();  // 686670                                 // 0x0067b354: jal 0x686670
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0067b358: sb $v0, 0x115($s0)
    func_0055efb0();  // 55efb0                                 // 0x0067b35c: jal 0x55efb0
    a0 = s0;                                                    // 0x0067b360: move $a0, $s0
    a1 = 0x72 << 16;                                            // 0x0067b364: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x0067b368: lui $v0, 0x4780
    a1 = 0x00726b48;  // a1 + 0x6b48                            // 0x0067b36c: addiu $a1, $a1, 0x6b48
    a0 = sp + 0x20;                                             // 0x0067b370: addiu $a0, $sp, 0x20
    v1 = g_00726b48;  // Global at 0x00726b48                   // 0x0067b374: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0067b378: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067b37c: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x0067b380: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0067b384: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0067b388: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0067b38c: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0067b390: mtc1 $v0, $f2
    /* nop */                                                   // 0x0067b394: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0067b398: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0067b39c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067b3a0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067b3a4: nop 
    /* nop */                                                   // 0x0067b3a8: nop 
    func_00191970();  // 191970                                 // 0x0067b3ac: jal 0x191970
    /* nop */                                                   // 0x0067b3b0: nop 
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067b3b4: lbu $a2, 0xbb0($s0)
    a0 = 0x76 << 16;                                            // 0x0067b3b8: lui $a0, 0x76
    v1 = 0x76 << 16;                                            // 0x0067b3bc: lui $v1, 0x76
    a0 = 0x00760640;  // a0 + 0x640                             // 0x0067b3c0: addiu $a0, $a0, 0x640
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x0067b3c4: lwc1 $f0, 0x20($sp)
    v1 = 0x00760648;  // v1 + 0x648                             // 0x0067b3c8: addiu $v1, $v1, 0x648
    a1 = a2 << 1;                                               // 0x0067b3cc: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067b3d0: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067b3d4: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0067b3d8: addu $a0, $a0, $a1
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0067b3dc: lwc1 $f1, 0($a0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0067b3e0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067b3e4: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0067b3e8: swc1 $f0, 0x38($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067b3ec: lbu $a1, 0xbb0($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x0067b3f0: lwc1 $f0, 0x28($sp)
    a0 = a1 << 1;                                               // 0x0067b3f4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067b3f8: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067b3fc: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0067b400: addu $v1, $v1, $a0
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0067b404: lwc1 $f1, 0($v1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0067b408: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067b40c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0067b410: swc1 $f0, 0x40($s0)
label_0x67b414:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067b414: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067b418: lq $s0, 0($sp)
    return;                                                     // 0x0067b41c: jr $ra
    sp = sp + 0x30;                                             // 0x0067b420: addiu $sp, $sp, 0x30
}