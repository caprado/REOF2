void func_0067b170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0067b170: addiu $sp, $sp, -0x30
    a2 = 0x49 << 16;                                            // 0x0067b174: lui $a2, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067b178: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0067b17c: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0067b180: sq $s0, 0($sp)
    v1 = 0x168;                                                 // 0x0067b184: addiu $v1, $zero, 0x168
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0067b188: sb $v0, 0x32($a0)
    s0 = a0;                                                    // 0x0067b18c: move $s0, $a0
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0067b190: lbu $v0, 0xa($a0)
    a1 = 1;                                                     // 0x0067b194: addiu $a1, $zero, 1
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x0067b198: addiu $a2, $a2, -0x10
    v0 = v0 + 1;                                                // 0x0067b19c: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x0067b1a0: sb $v0, 0xa($a0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067b1a4: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067b1a8: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067b1ac: nop 
    /* nop */                                                   // 0x0067b1b0: nop 
    v0 = lo;                                                    // 0x0067b1b4: mflo $v0
    *(uint16_t*)((a0) + 0x10) = v0;                             // 0x0067b1b8: sh $v0, 0x10($a0)
    a0 = *(uint8_t*)((a0) + 0xbc7);                             // 0x0067b1bc: lbu $a0, 0xbc7($a0)
    v1 = a0 >> 5;                                               // 0x0067b1c0: sra $v1, $a0, 5
    v0 = a0 & 0x1f;                                             // 0x0067b1c4: andi $v0, $a0, 0x1f
    a3 = v1 << 2;                                               // 0x0067b1c8: sll $a3, $v1, 2
    v1 = a1 << v0;                                              // 0x0067b1cc: sllv $v1, $a1, $v0
    v0 = a2 + a3;                                               // 0x0067b1d0: addu $v0, $a2, $a3
    v0 = *(int32_t*)(v0);                                       // 0x0067b1d4: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x0067b1d8: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x67b1ec;                           // 0x0067b1dc: bnez $v0, 0x67b1ec
    /* nop */                                                   // 0x0067b1e0: nop 
    func_005433f0();  // 5433f0                                 // 0x0067b1e4: jal 0x5433f0
    /* nop */                                                   // 0x0067b1e8: nop 
label_0x67b1ec:
    a1 = 0x72 << 16;                                            // 0x0067b1ec: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x0067b1f0: lui $v0, 0x4780
    a1 = 0x00726b48;  // a1 + 0x6b48                            // 0x0067b1f4: addiu $a1, $a1, 0x6b48
    a0 = sp + 0x20;                                             // 0x0067b1f8: addiu $a0, $sp, 0x20
    v1 = g_00726b48;  // Global at 0x00726b48                   // 0x0067b1fc: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0067b200: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067b204: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x0067b208: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0067b20c: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0067b210: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0067b214: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0067b218: mtc1 $v0, $f2
    /* nop */                                                   // 0x0067b21c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0067b220: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0067b224: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067b228: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067b22c: nop 
    /* nop */                                                   // 0x0067b230: nop 
    func_00191970();  // 191970                                 // 0x0067b234: jal 0x191970
    /* nop */                                                   // 0x0067b238: nop 
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067b23c: lbu $t0, 0xbb0($s0)
    v0 = 0x4180 << 16;                                          // 0x0067b240: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067b244: mtc1 $v0, $f0
    a3 = 0x76 << 16;                                            // 0x0067b248: lui $a3, 0x76
    v1 = 0x76 << 16;                                            // 0x0067b24c: lui $v1, 0x76
    a3 = 0x00760640;  // a3 + 0x640                             // 0x0067b250: addiu $a3, $a3, 0x640
    v1 = 0x00760648;  // v1 + 0x648                             // 0x0067b254: addiu $v1, $v1, 0x648
    a0 = s0;                                                    // 0x0067b258: move $a0, $s0
    FPU_F5 = *(float*)((sp) + 0x20);  // Load float             // 0x0067b25c: lwc1 $f5, 0x20($sp)
    a1 = 0x39;                                                  // 0x0067b260: addiu $a1, $zero, 0x39
    FPU_F3 = *(float*)((sp) + 0x28);  // Load float             // 0x0067b264: lwc1 $f3, 0x28($sp)
    a2 = 0;                                                     // 0x0067b268: move $a2, $zero
    v0 = t0 << 1;                                               // 0x0067b26c: sll $v0, $t0, 1
    v0 = v0 + t0;                                               // 0x0067b270: addu $v0, $v0, $t0
    v0 = v0 << 5;                                               // 0x0067b274: sll $v0, $v0, 5
    a3 = a3 + v0;                                               // 0x0067b278: addu $a3, $a3, $v0
    v0 = v1 + v0;                                               // 0x0067b27c: addu $v0, $v1, $v0
    FPU_F6 = *(float*)(a3);  // Load float                      // 0x0067b280: lwc1 $f6, 0($a3)
    FPU_F4 = *(float*)(v0);  // Load float                      // 0x0067b284: lwc1 $f4, 0($v0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0067b288: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0067b28c: lwc1 $f1, 0x40($s0)
    FPU_F6 = (float)(int32_t)FPU_F6;  // int -> float           // 0x0067b290: cvt.s.w $f6, $f6
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x0067b294: cvt.s.w $f4, $f4
    FPU_F5 = FPU_F5 + FPU_F6;                                   // 0x0067b298: add.s $f5, $f5, $f6
    FPU_F3 = FPU_F3 + FPU_F4;                                   // 0x0067b29c: add.s $f3, $f3, $f4
    FPU_F5 = FPU_F5 - FPU_F2;                                   // 0x0067b2a0: sub.s $f5, $f5, $f2
    FPU_F3 = FPU_F3 - FPU_F1;                                   // 0x0067b2a4: sub.s $f3, $f3, $f1
    FPU_F1 = FPU_F5 / FPU_F0;                                   // 0x0067b2a8: div.s $f1, $f5, $f0
    FPU_F0 = FPU_F3 / FPU_F0;                                   // 0x0067b2ac: div.s $f0, $f3, $f0
    /* nop */                                                   // 0x0067b2b0: nop 
    *(float*)((s0) + 0xcc) = FPU_F1;  // Store float            // 0x0067b2b4: swc1 $f1, 0xcc($s0)
    func_00686670();  // 686670                                 // 0x0067b2b8: jal 0x686670
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x0067b2bc: swc1 $f0, 0xd4($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067b2c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067b2c4: lq $s0, 0($sp)
    return;                                                     // 0x0067b2c8: jr $ra
    sp = sp + 0x30;                                             // 0x0067b2cc: addiu $sp, $sp, 0x30
}