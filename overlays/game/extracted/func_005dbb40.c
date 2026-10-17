void func_005dbb40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dbb40: addiu $sp, $sp, -0x20
    v0 = 0xb;                                                   // 0x005dbb44: addiu $v0, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dbb48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dbb4c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dbb50: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5dbc74;                          // 0x005dbb54: beq $v1, $v0, 0x5dbc74
    s0 = a0;                                                    // 0x005dbb58: move $s0, $a0
    v0 = 0xa;                                                   // 0x005dbb5c: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x5dbc3c;                          // 0x005dbb60: beq $v1, $v0, 0x5dbc3c
    v0 = v1 + 1;                                                // 0x005dbb64: addiu $v0, $v1, 1
    v0 = 1;                                                     // 0x005dbb68: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5dbbbc;                          // 0x005dbb6c: beq $v1, $v0, 0x5dbbbc
    v0 = 0x3f80 << 16;                                          // 0x005dbb70: lui $v0, 0x3f80
    if (v1 == 0) goto label_0x5dbb84;                           // 0x005dbb74: beqz $v1, 0x5dbb84
    v0 = v1 + 1;                                                // 0x005dbb78: addiu $v0, $v1, 1
    goto label_0x5dbcf8;                                        // 0x005dbb7c: b 0x5dbcf8
    a0 = s0;                                                    // 0x005dbb80: move $a0, $s0
label_0x5dbb84:
    a1 = 0xf;                                                   // 0x005dbb84: addiu $a1, $zero, 0xf
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dbb88: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005dbb8c: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dbb90: sb $v0, 0xa($s0)
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005dbb94: lh $a0, 0xbf4($s0)
    v1 = 0x17;                                                  // 0x005dbb98: addiu $v1, $zero, 0x17
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dbb9c: lbu $v0, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005dbba0: div $zero, $a0, $v1
    /* nop */                                                   // 0x005dbba4: nop 
    /* nop */                                                   // 0x005dbba8: nop 
    v1 = lo;                                                    // 0x005dbbac: mflo $v1
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005dbbb0: mult $v0, $v1, $v0
    goto label_0x5dbcf4;                                        // 0x005dbbb4: b 0x5dbcf4
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005dbbb8: sh $v0, 0x9a($s0)
label_0x5dbbbc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dbbbc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dbbc0: jal 0x55eb00
    /* nop */                                                   // 0x005dbbc4: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005dbbc8: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4208 << 16;                                          // 0x005dbbcc: lui $v0, 0x4208
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dbbd0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005dbbd4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005dbbd8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5dbbfc;                          // 0x005dbbdc: bc1t 0x5dbbfc
    v0 = 0x40c0 << 16;                                          // 0x005dbbe0: lui $v0, 0x40c0
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x005dbbe4: lbu $a2, 0xb($s0)
    a0 = s0;                                                    // 0x005dbbe8: move $a0, $s0
    func_005de620();  // 5de620                                 // 0x005dbbec: jal 0x5de620
    a1 = 1;                                                     // 0x005dbbf0: addiu $a1, $zero, 1
    goto label_0x5dbcf4;                                        // 0x005dbbf4: b 0x5dbcf4
    /* nop */                                                   // 0x005dbbf8: nop 
label_0x5dbbfc:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dbbfc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005dbc00: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005dbc04: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5dbcf4;                          // 0x005dbc08: bc1t 0x5dbcf4
    /* nop */                                                   // 0x005dbc0c: nop 
    v0 = 0x41f0 << 16;                                          // 0x005dbc10: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dbc14: mtc1 $v0, $f0
    /* nop */                                                   // 0x005dbc18: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005dbc1c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5dbcf4;                         // 0x005dbc20: bc1f 0x5dbcf4
    /* nop */                                                   // 0x005dbc24: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005dbc28: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x005dbc2c: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x005dbc30: addu $v0, $v1, $v0
    goto label_0x5dbcf4;                                        // 0x005dbc34: b 0x5dbcf4
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005dbc38: sh $v0, 0x92($s0)
label_0x5dbc3c:
    a1 = 0xf;                                                   // 0x005dbc3c: addiu $a1, $zero, 0xf
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dbc40: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005dbc44: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dbc48: sb $v0, 0xa($s0)
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005dbc4c: lh $a0, 0xbf4($s0)
    v1 = 0x17;                                                  // 0x005dbc50: addiu $v1, $zero, 0x17
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dbc54: lbu $v0, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005dbc58: div $zero, $a0, $v1
    /* nop */                                                   // 0x005dbc5c: nop 
    /* nop */                                                   // 0x005dbc60: nop 
    v1 = lo;                                                    // 0x005dbc64: mflo $v1
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005dbc68: mult $v0, $v1, $v0
    goto label_0x5dbcf4;                                        // 0x005dbc6c: b 0x5dbcf4
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005dbc70: sh $v0, 0x9a($s0)
label_0x5dbc74:
    v0 = 0x3f80 << 16;                                          // 0x005dbc74: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dbc78: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dbc7c: jal 0x55eb00
    /* nop */                                                   // 0x005dbc80: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005dbc84: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4208 << 16;                                          // 0x005dbc88: lui $v0, 0x4208
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dbc8c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005dbc90: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005dbc94: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5dbcb8;                          // 0x005dbc98: bc1t 0x5dbcb8
    v0 = 0x40c0 << 16;                                          // 0x005dbc9c: lui $v0, 0x40c0
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x005dbca0: lbu $a2, 0xb($s0)
    a0 = s0;                                                    // 0x005dbca4: move $a0, $s0
    func_005de620();  // 5de620                                 // 0x005dbca8: jal 0x5de620
    a1 = 2;                                                     // 0x005dbcac: addiu $a1, $zero, 2
    goto label_0x5dbcf4;                                        // 0x005dbcb0: b 0x5dbcf4
    /* nop */                                                   // 0x005dbcb4: nop 
label_0x5dbcb8:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dbcb8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005dbcbc: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005dbcc0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5dbcf4;                          // 0x005dbcc4: bc1t 0x5dbcf4
    /* nop */                                                   // 0x005dbcc8: nop 
    v0 = 0x41f0 << 16;                                          // 0x005dbccc: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dbcd0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005dbcd4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005dbcd8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5dbcf4;                         // 0x005dbcdc: bc1f 0x5dbcf4
    /* nop */                                                   // 0x005dbce0: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005dbce4: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x005dbce8: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x005dbcec: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005dbcf0: sh $v0, 0x92($s0)
label_0x5dbcf4:
    a0 = s0;                                                    // 0x005dbcf4: move $a0, $s0
label_0x5dbcf8:
    func_005df250();  // 5df250                                 // 0x005dbcf8: jal 0x5df250
    a1 = 0;                                                     // 0x005dbcfc: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dbd00: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dbd04: lq $s0, 0($sp)
    return;                                                     // 0x005dbd08: jr $ra
    sp = sp + 0x20;                                             // 0x005dbd0c: addiu $sp, $sp, 0x20
}