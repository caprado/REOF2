void func_005badc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005badc0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005badc4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005badc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005badcc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005badd0: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5bae18;                          // 0x005badd4: beq $v1, $a1, 0x5bae18
    s0 = a0;                                                    // 0x005badd8: move $s0, $a0
    if (v1 == 0) goto label_0x5badec;                           // 0x005baddc: beqz $v1, 0x5badec
    /* nop */                                                   // 0x005bade0: nop 
    goto label_0x5baeb4;                                        // 0x005bade4: b 0x5baeb4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bade8: ld $ra, 0x10($sp)
label_0x5badec:
    v0 = v1 + 1;                                                // 0x005badec: addiu $v0, $v1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005badf0: mtc1 $zero, $f12
    func_005bcc30();  // 5bcc30                                 // 0x005badf4: jal 0x5bcc30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005badf8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005badfc: jal 0x55efb0
    a0 = s0;                                                    // 0x005bae00: move $a0, $s0
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bae04: lbu $a0, -0x5f20($gp)
    v1 = 0x16c;                                                 // 0x005bae08: addiu $v1, $zero, 0x16c
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005bae0c: mult $v1, $a0, $v1
    goto label_0x5baeb0;                                        // 0x005bae10: b 0x5baeb0
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x005bae14: sh $v1, 0x9a($s0)
label_0x5bae18:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005bae18: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005bae1c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bae20: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005bae24: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005bae28: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5bae44;                           // 0x005bae2c: bgez $v0, 0x5bae44
    /* nop */                                                   // 0x005bae30: nop 
    func_005bc4e0();  // 5bc4e0                                 // 0x005bae34: jal 0x5bc4e0
    /* nop */                                                   // 0x005bae38: nop 
    goto label_0x5bae8c;                                        // 0x005bae3c: b 0x5bae8c
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005bae40: lbu $a1, 0xbb9($s0)
label_0x5bae44:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005bae44: lwc1 $f1, 0xbec($s0)
    v0 = 0x42c8 << 16;                                          // 0x005bae48: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bae4c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005bae50: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005bae54: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5bae70;                         // 0x005bae58: bc1f 0x5bae70
    /* nop */                                                   // 0x005bae5c: nop 
    func_005bc4e0();  // 5bc4e0                                 // 0x005bae60: jal 0x5bc4e0
    /* nop */                                                   // 0x005bae64: nop 
    goto label_0x5bae88;                                        // 0x005bae68: b 0x5bae88
    /* nop */                                                   // 0x005bae6c: nop 
label_0x5bae70:
    a1 = *(int16_t*)((s0) + 0x9a);                              // 0x005bae70: lh $a1, 0x9a($s0)
    func_006115b0();  // 6115b0                                 // 0x005bae74: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005bae78: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005bae7c: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005bae80: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005bae84: sh $v0, 0x92($s0)
label_0x5bae88:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005bae88: lbu $a1, 0xbb9($s0)
label_0x5bae8c:
    v0 = 0x73 << 16;                                            // 0x005bae8c: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005bae90: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005bae94: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005bae98: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005bae9c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005baea0: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005baea4: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005baea8: jal 0x55eb00
    a0 = s0;                                                    // 0x005baeac: move $a0, $s0
label_0x5baeb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005baeb0: ld $ra, 0x10($sp)
label_0x5baeb4:
    s0 = *(vec128_t*)(sp);                                      // 0x005baeb4: lq $s0, 0($sp)
    return;                                                     // 0x005baeb8: jr $ra
    sp = sp + 0x20;                                             // 0x005baebc: addiu $sp, $sp, 0x20
}