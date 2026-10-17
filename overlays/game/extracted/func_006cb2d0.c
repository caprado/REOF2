void func_006cb2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cb2d0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006cb2d4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cb2d8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cb2dc: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x006cb2e0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x006cb2e4: jal 0x55eb00
    s0 = a0;                                                    // 0x006cb2e8: move $s0, $a0
    a0 = *(uint8_t*)((s0) + 0xb36);                             // 0x006cb2ec: lbu $a0, 0xb36($s0)
    v1 = 1;                                                     // 0x006cb2f0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6cb344;                          // 0x006cb2f4: bne $a0, $v1, 0x6cb344
    a0 = s0;                                                    // 0x006cb2f8: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x006cb2fc: jal 0x57e600
    /* nop */                                                   // 0x006cb300: nop 
    if (v0 == 0) goto label_0x6cb3c4;                           // 0x006cb304: beqz $v0, 0x6cb3c4
    /* nop */                                                   // 0x006cb308: nop 
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x006cb30c: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x6cb320;                           // 0x006cb310: bnez $v0, 0x6cb320
    v0 = 1;                                                     // 0x006cb314: addiu $v0, $zero, 1
    goto label_0x6cb324;                                        // 0x006cb318: b 0x6cb324
    *(uint8_t*)((s0) + 0xc57) = 0;                              // 0x006cb31c: sb $zero, 0xc57($s0)
label_0x6cb320:
    *(uint8_t*)((s0) + 0xc57) = v0;                             // 0x006cb320: sb $v0, 0xc57($s0)
label_0x6cb324:
    a0 = s0;                                                    // 0x006cb324: move $a0, $s0
    a1 = 2;                                                     // 0x006cb328: addiu $a1, $zero, 2
    func_006cb9a0();  // 6cb9a0                                 // 0x006cb32c: jal 0x6cb9a0
    a2 = 1;                                                     // 0x006cb330: addiu $a2, $zero, 1
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006cb334: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x2000;                                           // 0x006cb338: ori $v1, $v1, 0x2000
    goto label_0x6cb3c4;                                        // 0x006cb33c: b 0x6cb3c4
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006cb340: sw $v1, 0xcb0($s0)
label_0x6cb344:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006cb344: lwc1 $f1, 0xbec($s0)
    v1 = 0x43fa << 16;                                          // 0x006cb348: lui $v1, 0x43fa
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006cb34c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006cb350: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006cb354: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6cb3c4;                          // 0x006cb358: bc1t 0x6cb3c4
    /* nop */                                                   // 0x006cb35c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006cb360: lh $v1, 0xe($s0)
    if (v1 == 0) goto label_0x6cb3a8;                           // 0x006cb364: beqz $v1, 0x6cb3a8
    /* nop */                                                   // 0x006cb368: nop 
    v1 = v1 + -1;                                               // 0x006cb36c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006cb370: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cb374: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cb378: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cb3c4;                            // 0x006cb37c: bgtz $v1, 0x6cb3c4
    /* nop */                                                   // 0x006cb380: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006cb384: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x006cb388: move $a0, $s0
    a1 = 3;                                                     // 0x006cb38c: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x006cb390: move $a2, $zero
    v0 = v0 | 1;                                                // 0x006cb394: ori $v0, $v0, 1
    func_006cb9a0();  // 6cb9a0                                 // 0x006cb398: jal 0x6cb9a0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006cb39c: sb $v0, 0x115($s0)
    goto label_0x6cb3c8;                                        // 0x006cb3a0: b 0x6cb3c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb3a4: ld $ra, 0x10($sp)
label_0x6cb3a8:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cb3a8: lbu $v1, -0x5f20($gp)
    a0 = 0x12c;                                                 // 0x006cb3ac: addiu $a0, $zero, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006cb3b0: div $zero, $a0, $v1
    /* nop */                                                   // 0x006cb3b4: nop 
    /* nop */                                                   // 0x006cb3b8: nop 
    v1 = lo;                                                    // 0x006cb3bc: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006cb3c0: sh $v1, 0xe($s0)
label_0x6cb3c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb3c4: ld $ra, 0x10($sp)
label_0x6cb3c8:
    s0 = *(vec128_t*)(sp);                                      // 0x006cb3c8: lq $s0, 0($sp)
    return;                                                     // 0x006cb3cc: jr $ra
    sp = sp + 0x20;                                             // 0x006cb3d0: addiu $sp, $sp, 0x20
}