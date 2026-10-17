void func_0054ff60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0054ff60: addiu $sp, $sp, -0x50
    v0 = 0x80;                                                  // 0x0054ff64: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054ff68: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054ff6c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054ff70: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0054ff74: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0054ff78: sq $s0, 0($sp)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0054ff7c: lh $v1, -0x61b0($gp)
    if (v1 != v0) goto label_0x54ff90;                          // 0x0054ff80: bne $v1, $v0, 0x54ff90
    s1 = a1;                                                    // 0x0054ff84: move $s1, $a1
    goto label_0x5500ec;                                        // 0x0054ff88: b 0x5500ec
    v0 = 0;                                                     // 0x0054ff8c: move $v0, $zero
label_0x54ff90:
    a2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0054ff90: lw $a2, -0x61a8($gp)
    s0 = 0;                                                     // 0x0054ff94: move $s0, $zero
    a1 = 6;                                                     // 0x0054ff98: addiu $a1, $zero, 6
    goto label_0x54ffec;                                        // 0x0054ff9c: b 0x54ffec
    a0 = 3;                                                     // 0x0054ffa0: addiu $a0, $zero, 3
label_0x54ffa4:
    v0 = *(uint8_t*)((a2) + 0x30);                              // 0x0054ffa4: lbu $v0, 0x30($a2)
    if (v0 == a1) goto label_0x54ffb8;                          // 0x0054ffa8: beq $v0, $a1, 0x54ffb8
    /* nop */                                                   // 0x0054ffac: nop 
    goto label_0x54ffec;                                        // 0x0054ffb0: b 0x54ffec
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0054ffb4: lw $a2, 0x28($a2)
label_0x54ffb8:
    v0 = *(int32_t*)((a2) + 0x4c);                              // 0x0054ffb8: lw $v0, 0x4c($a2)
    if (v0 == a0) goto label_0x54ffcc;                          // 0x0054ffbc: beq $v0, $a0, 0x54ffcc
    /* nop */                                                   // 0x0054ffc0: nop 
    goto label_0x54ffec;                                        // 0x0054ffc4: b 0x54ffec
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0054ffc8: lw $a2, 0x28($a2)
label_0x54ffcc:
    v1 = *(int32_t*)((a2) + 0x60);                              // 0x0054ffcc: lw $v1, 0x60($a2)
    v0 = *(uint8_t*)((s1) + 0xabb);                             // 0x0054ffd0: lbu $v0, 0xabb($s1)
    if (v1 == v0) goto label_0x54ffe4;                          // 0x0054ffd4: beq $v1, $v0, 0x54ffe4
    /* nop */                                                   // 0x0054ffd8: nop 
    goto label_0x54ffec;                                        // 0x0054ffdc: b 0x54ffec
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0054ffe0: lw $a2, 0x28($a2)
label_0x54ffe4:
    s0 = a2;                                                    // 0x0054ffe4: move $s0, $a2
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0054ffe8: lw $a2, 0x28($a2)
label_0x54ffec:
    if (a2 != 0) goto label_0x54ffa4;                           // 0x0054ffec: bnez $a2, 0x54ffa4
    /* nop */                                                   // 0x0054fff0: nop 
    if (s0 != 0) goto label_0x550004;                           // 0x0054fff4: bnez $s0, 0x550004
    v0 = 0;                                                     // 0x0054fff8: move $v0, $zero
    goto label_0x5500f0;                                        // 0x0054fffc: b 0x5500f0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00550000: ld $ra, 0x30($sp)
label_0x550004:
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x00550004: lw $v1, 0x60($s0)
    v0 = 0x47 << 16;                                            // 0x00550008: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0055000c: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x40;                                             // 0x00550010: addiu $a0, $sp, 0x40
    v1 = v1 << 6;                                               // 0x00550014: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x00550018: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0055001c: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x00550020: addiu $a1, $v0, 0xb20
    v0 = s2 & 0xff;                                             // 0x00550024: andi $v0, $s2, 0xff
    if (v0 != 0) goto label_0x5500ac;                           // 0x00550028: bnez $v0, 0x5500ac
    /* nop */                                                   // 0x0055002c: nop 
    FPU_F2 = *(float*)((s0) + 0x24);  // Load float             // 0x00550030: lwc1 $f2, 0x24($s0)
    v0 = 0x41c8 << 16;                                          // 0x00550034: lui $v0, 0x41c8
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00550038: lwc1 $f1, 0x3c($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055003c: mtc1 $v0, $f0
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00550040: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00550044: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00550048: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5500ec;                         // 0x0055004c: bc1f 0x5500ec
    v0 = 1;                                                     // 0x00550050: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x00550054: lw $v0, 0x50($s0)
    v0 = v0 & 1;                                                // 0x00550058: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x55006c;                           // 0x0055005c: beqz $v0, 0x55006c
    v0 = 0;                                                     // 0x00550060: move $v0, $zero
    goto label_0x5500ec;                                        // 0x00550064: b 0x5500ec
    /* nop */                                                   // 0x00550068: nop 
label_0x55006c:
    func_0054fee0();  // 54fee0                                 // 0x0055006c: jal 0x54fee0
    a0 = *(uint8_t*)((s0) + 0x54);                              // 0x00550070: lbu $a0, 0x54($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00550074: mtc1 $v0, $f1
    /* nop */                                                   // 0x00550078: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055007c: cvt.s.w $f1, $f1
    v0 = 0x40c0 << 16;                                          // 0x00550080: lui $v0, 0x40c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00550084: mtc1 $v0, $f0
    /* nop */                                                   // 0x00550088: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0055008c: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5500a0;                         // 0x00550090: bc1f 0x5500a0
    /* nop */                                                   // 0x00550094: nop 
    goto label_0x5500a4;                                        // 0x00550098: b 0x5500a4
    v0 = 3;                                                     // 0x0055009c: addiu $v0, $zero, 3
label_0x5500a0:
    v0 = 2;                                                     // 0x005500a0: addiu $v0, $zero, 2
label_0x5500a4:
    goto label_0x5500ec;                                        // 0x005500a4: b 0x5500ec
    /* nop */                                                   // 0x005500a8: nop 
label_0x5500ac:
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x005500ac: lwc1 $f2, 0x3c($s1)
    v0 = 0x4296 << 16;                                          // 0x005500b0: lui $v0, 0x4296
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x005500b4: lwc1 $f1, 0x44($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005500b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005500bc: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005500c0: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005500c4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5500e8;                         // 0x005500c8: bc1f 0x5500e8
    /* nop */                                                   // 0x005500cc: nop 
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x005500d0: lw $a0, 0x50($s0)
    v0 = 0;                                                     // 0x005500d4: move $v0, $zero
    v1 = 2;                                                     // 0x005500d8: addiu $v1, $zero, 2
    a0 = a0 & 2;                                                // 0x005500dc: andi $a0, $a0, 2
    goto label_0x5500ec;                                        // 0x005500e0: b 0x5500ec
    if (a0 == 0) v0 = v1;                                       // 0x005500e4: movz $v0, $v1, $a0
label_0x5500e8:
    v0 = 1;                                                     // 0x005500e8: addiu $v0, $zero, 1
label_0x5500ec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005500ec: ld $ra, 0x30($sp)
label_0x5500f0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005500f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005500f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005500f8: lq $s0, 0($sp)
    return;                                                     // 0x005500fc: jr $ra
    sp = sp + 0x50;                                             // 0x00550100: addiu $sp, $sp, 0x50
}