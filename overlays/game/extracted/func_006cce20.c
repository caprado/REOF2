void func_006cce20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006cce20: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006cce24: sd $ra, 0x40($sp)
    v0 = sp + 0x90;                                             // 0x006cce28: addiu $v0, $sp, 0x90
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006cce2c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006cce30: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006cce34: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006cce38: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006cce3c: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006cce40: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x006cce44: move $s0, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006cce48: swc1 $f20, 0($sp)
    a1 = s2;                                                    // 0x006cce4c: move $a1, $s2
    FPU_F2 = *(float*)((a0) + 0x1c);  // Load float             // 0x006cce50: lwc1 $f2, 0x1c($a0)
    a2 = s1;                                                    // 0x006cce54: move $a2, $s1
    FPU_F1 = *(float*)((a0) + 0x20);  // Load float             // 0x006cce58: lwc1 $f1, 0x20($a0)
    FPU_F0 = *(float*)((a0) + 0x24);  // Load float             // 0x006cce5c: lwc1 $f0, 0x24($a0)
    FPU_F20 = FPU_F12;                                          // 0x006cce60: mov.s $f20, $f12
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006cce64: swc1 $f2, 0($v0)
    a0 = sp + 0x80;                                             // 0x006cce68: addiu $a0, $sp, 0x80
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006cce6c: swc1 $f1, 4($v0)
    func_00343560();  // 343560                                 // 0x006cce70: jal 0x343560
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006cce74: swc1 $f0, 8($v0)
    a0 = sp + 0x70;                                             // 0x006cce78: addiu $a0, $sp, 0x70
    a1 = sp + 0x90;                                             // 0x006cce7c: addiu $a1, $sp, 0x90
    func_00191c00();  // 191c00                                 // 0x006cce80: jal 0x191c00
    a2 = sp + 0x80;                                             // 0x006cce84: addiu $a2, $sp, 0x80
    a0 = sp + 0x60;                                             // 0x006cce88: addiu $a0, $sp, 0x60
    a1 = sp + 0x90;                                             // 0x006cce8c: addiu $a1, $sp, 0x90
    func_00191c00();  // 191c00                                 // 0x006cce90: jal 0x191c00
    a2 = sp + 0x70;                                             // 0x006cce94: addiu $a2, $sp, 0x70
    func_00191b30();  // 191b30                                 // 0x006cce98: jal 0x191b30
    a0 = sp + 0x60;                                             // 0x006cce9c: addiu $a0, $sp, 0x60
    FPU_F0 = *(float*)((s2) + 0x18);  // Load float             // 0x006ccea0: lwc1 $f0, 0x18($s2)
    a0 = sp + 0x60;                                             // 0x006ccea4: addiu $a0, $sp, 0x60
    a1 = sp + 0x80;                                             // 0x006ccea8: addiu $a1, $sp, 0x80
    func_00191ba0();  // 191ba0                                 // 0x006cceac: jal 0x191ba0
    FPU_F21 = FPU_F0 + FPU_F20;                                 // 0x006cceb0: add.s $f21, $f0, $f20
    FPU_F20 = FPU_F0;                                           // 0x006cceb4: mov.s $f20, $f0
    func_00191e50();  // 191e50                                 // 0x006cceb8: jal 0x191e50
    FPU_F12 = FPU_F20;                                          // 0x006ccebc: mov.s $f12, $f20
    FPU_cond = (FPU_F0 <= FPU_F21);                             // 0x006ccec0: c.le.s $f0, $f21
    if (FPU_cond) goto label_0x6cced4;                          // 0x006ccec4: bc1t 0x6cced4
    a0 = sp + 0x70;                                             // 0x006ccec8: addiu $a0, $sp, 0x70
    goto label_0x6cd038;                                        // 0x006ccecc: b 0x6cd038
    v0 = 0;                                                     // 0x006cced0: move $v0, $zero
label_0x6cced4:
    a1 = sp + 0x60;                                             // 0x006cced4: addiu $a1, $sp, 0x60
    func_003435d0();  // 3435d0                                 // 0x006cced8: jal 0x3435d0
    FPU_F12 = FPU_F20;                                          // 0x006ccedc: mov.s $f12, $f20
    a0 = sp + 0x50;                                             // 0x006ccee0: addiu $a0, $sp, 0x50
    a1 = s1;                                                    // 0x006ccee4: move $a1, $s1
    func_003434f0();  // 3434f0                                 // 0x006ccee8: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x006cceec: addiu $a2, $sp, 0x70
    a0 = sp + 0x80;                                             // 0x006ccef0: addiu $a0, $sp, 0x80
    a1 = sp + 0x50;                                             // 0x006ccef4: addiu $a1, $sp, 0x50
    func_00343560();  // 343560                                 // 0x006ccef8: jal 0x343560
    a2 = s2;                                                    // 0x006ccefc: move $a2, $s2
    a0 = sp + 0x80;                                             // 0x006ccf00: addiu $a0, $sp, 0x80
    func_00191ba0();  // 191ba0                                 // 0x006ccf04: jal 0x191ba0
    a1 = sp + 0x90;                                             // 0x006ccf08: addiu $a1, $sp, 0x90
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006ccf0c: mtc1 $zero, $f1
    /* nop */                                                   // 0x006ccf10: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006ccf14: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6ccf70;                         // 0x006ccf18: bc1f 0x6ccf70
    a0 = sp + 0x80;                                             // 0x006ccf1c: addiu $a0, $sp, 0x80
    a1 = s2;                                                    // 0x006ccf20: move $a1, $s2
    a2 = s1;                                                    // 0x006ccf24: move $a2, $s1
    func_00343560();  // 343560                                 // 0x006ccf28: jal 0x343560
    a0 = sp + 0x80;                                             // 0x006ccf2c: addiu $a0, $sp, 0x80
    func_00191a70();  // 191a70                                 // 0x006ccf30: jal 0x191a70
    a0 = sp + 0x80;                                             // 0x006ccf34: addiu $a0, $sp, 0x80
    FPU_F20 = FPU_F0;                                           // 0x006ccf38: mov.s $f20, $f0
    FPU_cond = (FPU_F20 <= FPU_F21);                            // 0x006ccf3c: c.le.s $f20, $f21
    if (FPU_cond) goto label_0x6ccf50;                          // 0x006ccf40: bc1t 0x6ccf50
    a0 = sp + 0x80;                                             // 0x006ccf44: addiu $a0, $sp, 0x80
    goto label_0x6cd038;                                        // 0x006ccf48: b 0x6cd038
    v0 = 0;                                                     // 0x006ccf4c: move $v0, $zero
label_0x6ccf50:
    func_00191b30();  // 191b30                                 // 0x006ccf50: jal 0x191b30
    /* nop */                                                   // 0x006ccf54: nop 
    FPU_F12 = FPU_F21 - FPU_F20;                                // 0x006ccf58: sub.s $f12, $f21, $f20
    a0 = s0;                                                    // 0x006ccf5c: move $a0, $s0
    func_003435d0();  // 3435d0                                 // 0x006ccf60: jal 0x3435d0
    a1 = sp + 0x80;                                             // 0x006ccf64: addiu $a1, $sp, 0x80
    goto label_0x6cd038;                                        // 0x006ccf68: b 0x6cd038
    v0 = 1;                                                     // 0x006ccf6c: addiu $v0, $zero, 1
label_0x6ccf70:
    a1 = sp + 0x50;                                             // 0x006ccf70: addiu $a1, $sp, 0x50
    func_00343560();  // 343560                                 // 0x006ccf74: jal 0x343560
    a2 = s2 + 0xc;                                              // 0x006ccf78: addiu $a2, $s2, 0xc
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x006ccf7c: lwc1 $f0, 0x90($sp)
    v1 = sp + 0x94;                                             // 0x006ccf80: addiu $v1, $sp, 0x94
    v0 = sp + 0x98;                                             // 0x006ccf84: addiu $v0, $sp, 0x98
    a0 = sp + 0x80;                                             // 0x006ccf88: addiu $a0, $sp, 0x80
    a1 = sp + 0x90;                                             // 0x006ccf8c: addiu $a1, $sp, 0x90
    FPU_F0 = -FPU_F0;                                           // 0x006ccf90: neg.s $f0, $f0
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x006ccf94: swc1 $f0, 0x90($sp)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006ccf98: lwc1 $f0, 0($v1)
    FPU_F0 = -FPU_F0;                                           // 0x006ccf9c: neg.s $f0, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006ccfa0: swc1 $f0, 0($v1)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006ccfa4: lwc1 $f0, 0($v0)
    FPU_F0 = -FPU_F0;                                           // 0x006ccfa8: neg.s $f0, $f0
    func_00191ba0();  // 191ba0                                 // 0x006ccfac: jal 0x191ba0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006ccfb0: swc1 $f0, 0($v0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006ccfb4: mtc1 $zero, $f1
    /* nop */                                                   // 0x006ccfb8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006ccfbc: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6cd014;                         // 0x006ccfc0: bc1f 0x6cd014
    a1 = s2 + 0xc;                                              // 0x006ccfc4: addiu $a1, $s2, 0xc
    a2 = s1;                                                    // 0x006ccfc8: move $a2, $s1
    func_00343560();  // 343560                                 // 0x006ccfcc: jal 0x343560
    a0 = sp + 0x80;                                             // 0x006ccfd0: addiu $a0, $sp, 0x80
    func_00191a70();  // 191a70                                 // 0x006ccfd4: jal 0x191a70
    a0 = sp + 0x80;                                             // 0x006ccfd8: addiu $a0, $sp, 0x80
    FPU_F20 = FPU_F0;                                           // 0x006ccfdc: mov.s $f20, $f0
    FPU_cond = (FPU_F20 <= FPU_F21);                            // 0x006ccfe0: c.le.s $f20, $f21
    if (FPU_cond) goto label_0x6ccff4;                          // 0x006ccfe4: bc1t 0x6ccff4
    a0 = sp + 0x80;                                             // 0x006ccfe8: addiu $a0, $sp, 0x80
    goto label_0x6cd038;                                        // 0x006ccfec: b 0x6cd038
    v0 = 0;                                                     // 0x006ccff0: move $v0, $zero
label_0x6ccff4:
    func_00191b30();  // 191b30                                 // 0x006ccff4: jal 0x191b30
    /* nop */                                                   // 0x006ccff8: nop 
    FPU_F12 = FPU_F21 - FPU_F20;                                // 0x006ccffc: sub.s $f12, $f21, $f20
    a0 = s0;                                                    // 0x006cd000: move $a0, $s0
    func_003435d0();  // 3435d0                                 // 0x006cd004: jal 0x3435d0
    a1 = sp + 0x80;                                             // 0x006cd008: addiu $a1, $sp, 0x80
    goto label_0x6cd038;                                        // 0x006cd00c: b 0x6cd038
    v0 = 1;                                                     // 0x006cd010: addiu $v0, $zero, 1
label_0x6cd014:
    FPU_cond = (FPU_F20 < FPU_F1);                              // 0x006cd014: c.lt.s $f20, $f1
    if (!FPU_cond) goto label_0x6cd028;                         // 0x006cd018: bc1f 0x6cd028
    FPU_F12 = FPU_F21 - FPU_F20;                                // 0x006cd01c: sub.s $f12, $f21, $f20
    FPU_F21 = -FPU_F21;                                         // 0x006cd020: neg.s $f21, $f21
    FPU_F12 = FPU_F21 - FPU_F20;                                // 0x006cd024: sub.s $f12, $f21, $f20
label_0x6cd028:
    a0 = s0;                                                    // 0x006cd028: move $a0, $s0
    func_003435d0();  // 3435d0                                 // 0x006cd02c: jal 0x3435d0
    a1 = sp + 0x60;                                             // 0x006cd030: addiu $a1, $sp, 0x60
    v0 = 1;                                                     // 0x006cd034: addiu $v0, $zero, 1
label_0x6cd038:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006cd038: ld $ra, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006cd03c: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006cd040: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006cd044: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006cd048: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006cd04c: lq $s0, 0x10($sp)
    return;                                                     // 0x006cd050: jr $ra
    sp = sp + 0xa0;                                             // 0x006cd054: addiu $sp, $sp, 0xa0
}