void func_0054bc30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x0054bc30: addiu $sp, $sp, -0xd0
    t0 = 1;                                                     // 0x0054bc34: addiu $t0, $zero, 1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0054bc38: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x0054bc3c: sq $s3, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x0054bc40: sq $s2, 0x40($sp)
    s3 = a0;                                                    // 0x0054bc44: move $s3, $a0
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x0054bc48: sq $s1, 0x30($sp)
    s2 = a3;                                                    // 0x0054bc4c: move $s2, $a3
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x0054bc50: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x14) = FPU_F25;  // Store float           // 0x0054bc54: swc1 $f25, 0x14($sp)
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x0054bc58: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x0054bc5c: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0054bc60: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0054bc64: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054bc68: swc1 $f20, 0($sp)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x0054bc6c: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0054bc70: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0054bc74: lwc1 $f0, 8($a0)
    *(float*)(a3) = FPU_F2;  // Store float                     // 0x0054bc78: swc1 $f2, 0($a3)
    *(float*)((a3) + 4) = FPU_F1;  // Store float               // 0x0054bc7c: swc1 $f1, 4($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x0054bc80: swc1 $f0, 8($a3)
    FPU_F1 = *(float*)(a2);  // Load float                      // 0x0054bc84: lwc1 $f1, 0($a2)
    FPU_F0 = *(float*)((a2) + 4);  // Load float                // 0x0054bc88: lwc1 $f0, 4($a2)
    FPU_F24 = (float)(int32_t)FPU_F1;  // int -> float          // 0x0054bc8c: cvt.s.w $f24, $f1
    FPU_F22 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0054bc90: cvt.s.w $f22, $f0
    FPU_F25 = FPU_F24;                                          // 0x0054bc94: mov.s $f25, $f24
    FPU_F23 = FPU_F22;                                          // 0x0054bc98: mov.s $f23, $f22
    v0 = t0 << 3;                                               // 0x0054bc9c: sll $v0, $t0, 3
label_0x54bca0:
    v1 = a2 + v0;                                               // 0x0054bca0: addu $v1, $a2, $v0
    v0 = *(int32_t*)(v1);                                       // 0x0054bca4: lw $v0, 0($v1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054bca8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054bcac: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054bcb0: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F25 <= FPU_F0);                             // 0x0054bcb4: c.le.s $f25, $f0
    if (FPU_cond) goto label_0x54bcc4;                          // 0x0054bcb8: bc1t 0x54bcc4
    /* nop */                                                   // 0x0054bcbc: nop 
    FPU_F25 = FPU_F0;                                           // 0x0054bcc0: mov.s $f25, $f0
label_0x54bcc4:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054bcc4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054bcc8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054bccc: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F24 < FPU_F0);                              // 0x0054bcd0: c.lt.s $f24, $f0
    if (!FPU_cond) goto label_0x54bce0;                         // 0x0054bcd4: bc1f 0x54bce0
    /* nop */                                                   // 0x0054bcd8: nop 
    FPU_F24 = FPU_F0;                                           // 0x0054bcdc: mov.s $f24, $f0
label_0x54bce0:
    v0 = *(int32_t*)((v1) + 4);                                 // 0x0054bce0: lw $v0, 4($v1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054bce4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054bce8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054bcec: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F23 <= FPU_F0);                             // 0x0054bcf0: c.le.s $f23, $f0
    if (FPU_cond) goto label_0x54bd00;                          // 0x0054bcf4: bc1t 0x54bd00
    /* nop */                                                   // 0x0054bcf8: nop 
    FPU_F23 = FPU_F0;                                           // 0x0054bcfc: mov.s $f23, $f0
label_0x54bd00:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054bd00: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054bd04: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054bd08: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F22 < FPU_F0);                              // 0x0054bd0c: c.lt.s $f22, $f0
    if (!FPU_cond) goto label_0x54bd1c;                         // 0x0054bd10: bc1f 0x54bd1c
    /* nop */                                                   // 0x0054bd14: nop 
    FPU_F22 = FPU_F0;                                           // 0x0054bd18: mov.s $f22, $f0
label_0x54bd1c:
    t0 = t0 + 1;                                                // 0x0054bd1c: addiu $t0, $t0, 1
    v0 = (t0 < 4) ? 1 : 0;                                      // 0x0054bd20: slti $v0, $t0, 4
    if (v0 != 0) goto label_0x54bca0;                           // 0x0054bd24: bnez $v0, 0x54bca0
    v0 = t0 << 3;                                               // 0x0054bd28: sll $v0, $t0, 3
    v0 = 0x3f80 << 16;                                          // 0x0054bd2c: lui $v0, 0x3f80
    a0 = 0;                                                     // 0x0054bd30: move $a0, $zero
    *(uint32_t*)((sp) + 0xb8) = v0;                             // 0x0054bd34: sw $v0, 0xb8($sp)
    a2 = 0;                                                     // 0x0054bd38: move $a2, $zero
    a3 = sp + 0x70;                                             // 0x0054bd3c: addiu $a3, $sp, 0x70
    *(uint32_t*)((sp) + 0xb0) = 0;                              // 0x0054bd40: sw $zero, 0xb0($sp)
    func_00343310();  // 343310                                 // 0x0054bd44: jal 0x343310
    *(uint32_t*)((sp) + 0xb4) = 0;                              // 0x0054bd48: sw $zero, 0xb4($sp)
    a0 = sp + 0xc0;                                             // 0x0054bd4c: addiu $a0, $sp, 0xc0
    a1 = sp + 0xb0;                                             // 0x0054bd50: addiu $a1, $sp, 0xb0
    func_00191780();  // 191780                                 // 0x0054bd54: jal 0x191780
    a2 = sp + 0x70;                                             // 0x0054bd58: addiu $a2, $sp, 0x70
    FPU_F2 = *(float*)((sp) + 0xc0);  // Load float             // 0x0054bd5c: lwc1 $f2, 0xc0($sp)
    FPU_F6 = 0;  // move to FPU (bit copy)                      // 0x0054bd60: mtc1 $zero, $f6
    /* nop */                                                   // 0x0054bd64: nop 
    FPU_cond = (FPU_F2 <= FPU_F6);                              // 0x0054bd68: c.le.s $f2, $f6
    if (FPU_cond) goto label_0x54bd8c;                          // 0x0054bd6c: bc1t 0x54bd8c
    FPU_F5 = FPU_F6;                                            // 0x0054bd70: mov.s $f5, $f6
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x0054bd74: lwc1 $f1, 0($s3)
    v0 = 0x4248 << 16;                                          // 0x0054bd78: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054bd7c: mtc1 $v0, $f0
    s1 = 2;                                                     // 0x0054bd80: daddiu $s1, $zero, 2
    FPU_F21 = FPU_F24 - FPU_F0;                                 // 0x0054bd84: sub.s $f21, $f24, $f0
    FPU_F6 = FPU_F24 - FPU_F1;                                  // 0x0054bd88: sub.s $f6, $f24, $f1
label_0x54bd8c:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0054bd8c: mtc1 $zero, $f0
    /* nop */                                                   // 0x0054bd90: nop 
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0054bd94: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x54bdb8;                         // 0x0054bd98: bc1f 0x54bdb8
    /* nop */                                                   // 0x0054bd9c: nop 
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x0054bda0: lwc1 $f1, 0($s3)
    v0 = 0x4248 << 16;                                          // 0x0054bda4: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054bda8: mtc1 $v0, $f0
    s1 = 8;                                                     // 0x0054bdac: daddiu $s1, $zero, 8
    FPU_F21 = FPU_F0 + FPU_F25;                                 // 0x0054bdb0: add.s $f21, $f0, $f25
    FPU_F6 = FPU_F25 - FPU_F1;                                  // 0x0054bdb4: sub.s $f6, $f25, $f1
label_0x54bdb8:
    FPU_F3 = *(float*)((sp) + 0xc8);  // Load float             // 0x0054bdb8: lwc1 $f3, 0xc8($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0054bdbc: mtc1 $zero, $f0
    /* nop */                                                   // 0x0054bdc0: nop 
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x0054bdc4: c.le.s $f3, $f0
    if (FPU_cond) goto label_0x54bde8;                          // 0x0054bdc8: bc1t 0x54bde8
    /* nop */                                                   // 0x0054bdcc: nop 
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x0054bdd0: lwc1 $f1, 8($s3)
    v0 = 0x4248 << 16;                                          // 0x0054bdd4: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054bdd8: mtc1 $v0, $f0
    s0 = 1;                                                     // 0x0054bddc: daddiu $s0, $zero, 1
    FPU_F20 = FPU_F22 - FPU_F0;                                 // 0x0054bde0: sub.s $f20, $f22, $f0
    FPU_F5 = FPU_F22 - FPU_F1;                                  // 0x0054bde4: sub.s $f5, $f22, $f1
label_0x54bde8:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0054bde8: mtc1 $zero, $f0
    /* nop */                                                   // 0x0054bdec: nop 
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x0054bdf0: c.lt.s $f3, $f0
    if (!FPU_cond) goto label_0x54be14;                         // 0x0054bdf4: bc1f 0x54be14
    /* nop */                                                   // 0x0054bdf8: nop 
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x0054bdfc: lwc1 $f1, 8($s3)
    v0 = 0x4248 << 16;                                          // 0x0054be00: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054be04: mtc1 $v0, $f0
    s0 = 4;                                                     // 0x0054be08: daddiu $s0, $zero, 4
    FPU_F20 = FPU_F0 + FPU_F23;                                 // 0x0054be0c: add.s $f20, $f0, $f23
    FPU_F5 = FPU_F23 - FPU_F1;                                  // 0x0054be10: sub.s $f5, $f23, $f1
label_0x54be14:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0054be14: mtc1 $zero, $f0
    v0 = 0x447a << 16;                                          // 0x0054be18: lui $v0, 0x447a
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x0054be1c: mtc1 $v0, $f4
    FPU_cond = (FPU_F3 == FPU_F0);                              // 0x0054be20: c.eq.s $f3, $f0
    if (FPU_cond) goto label_0x54be38;                          // 0x0054be24: bc1t 0x54be38
    FPU_F1 = FPU_F4;                                            // 0x0054be28: mov.s $f1, $f4
    /* nop */                                                   // 0x0054be2c: nop 
    /* nop */                                                   // 0x0054be30: nop 
    FPU_F1 = FPU_F5 / FPU_F3;                                   // 0x0054be34: div.s $f1, $f5, $f3
label_0x54be38:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0054be38: mtc1 $zero, $f0
    /* nop */                                                   // 0x0054be3c: nop 
    FPU_cond = (FPU_F2 == FPU_F0);                              // 0x0054be40: c.eq.s $f2, $f0
    if (FPU_cond) goto label_0x54be58;                          // 0x0054be44: bc1t 0x54be58
    /* nop */                                                   // 0x0054be48: nop 
    /* nop */                                                   // 0x0054be4c: nop 
    /* nop */                                                   // 0x0054be50: nop 
    FPU_F4 = FPU_F6 / FPU_F2;                                   // 0x0054be54: div.s $f4, $f6, $f2
label_0x54be58:
    FPU_cond = (FPU_F1 <= FPU_F4);                              // 0x0054be58: c.le.s $f1, $f4
    if (FPU_cond) goto label_0x54be70;                          // 0x0054be5c: bc1t 0x54be70
    /* nop */                                                   // 0x0054be60: nop 
    *(float*)(s2) = FPU_F21;  // Store float                    // 0x0054be64: swc1 $f21, 0($s2)
    goto label_0x54be78;                                        // 0x0054be68: b 0x54be78
    v0 = s1;                                                    // 0x0054be6c: move $v0, $s1
label_0x54be70:
    *(float*)((s2) + 8) = FPU_F20;  // Store float              // 0x0054be70: swc1 $f20, 8($s2)
    v0 = s0;                                                    // 0x0054be74: move $v0, $s0
label_0x54be78:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0054be78: ld $ra, 0x60($sp)
    FPU_F25 = *(float*)((sp) + 0x14);  // Load float            // 0x0054be7c: lwc1 $f25, 0x14($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x0054be80: lq $s3, 0x50($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x0054be84: lwc1 $f24, 0x10($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x0054be88: lq $s2, 0x40($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0054be8c: lwc1 $f23, 0xc($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x0054be90: lq $s1, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0054be94: lwc1 $f22, 8($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x0054be98: lq $s0, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0054be9c: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054bea0: lwc1 $f20, 0($sp)
    return;                                                     // 0x0054bea4: jr $ra
    sp = sp + 0xd0;                                             // 0x0054bea8: addiu $sp, $sp, 0xd0
}