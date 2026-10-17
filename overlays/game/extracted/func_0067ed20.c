void func_0067ed20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067ed20: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x0067ed24: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067ed28: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0067ed2c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0067ed30: sq $s0, 0($sp)
    a3 = 1;                                                     // 0x0067ed34: addiu $a3, $zero, 1
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0067ed38: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0067ed3c: sb $v1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067ed40: lw $a1, 0xcb0($a0)
    v1 = 2;                                                     // 0x0067ed44: addiu $v1, $zero, 2
    a1 = a1 | 0x201;                                            // 0x0067ed48: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067ed4c: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x0067ed50: sb $a3, 0xbbd($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067ed54: lw $a1, 0xcb0($a0)
    a1 = a1 | 8;                                                // 0x0067ed58: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067ed5c: sw $a1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067ed60: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x67ee38;                          // 0x0067ed64: beq $a2, $v1, 0x67ee38
    s0 = a0;                                                    // 0x0067ed68: move $s0, $a0
    if (a2 == a3) goto label_0x67eda4;                          // 0x0067ed6c: beq $a2, $a3, 0x67eda4
    /* nop */                                                   // 0x0067ed70: nop 
    if (a2 == 0) goto label_0x67ed84;                           // 0x0067ed74: beqz $a2, 0x67ed84
    /* nop */                                                   // 0x0067ed78: nop 
    goto label_0x67ee70;                                        // 0x0067ed7c: b 0x67ee70
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ed80: ld $ra, 0x10($sp)
label_0x67ed84:
    v0 = a2 + 1;                                                // 0x0067ed84: addiu $v0, $a2, 1
    a1 = 0x12;                                                  // 0x0067ed88: addiu $a1, $zero, 0x12
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067ed8c: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x0067ed90: move $a2, $zero
    func_00686670();  // 686670                                 // 0x0067ed94: jal 0x686670
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x0067ed98: sb $v1, 0xbbb($s0)
    goto label_0x67ee6c;                                        // 0x0067ed9c: b 0x67ee6c
    /* nop */                                                   // 0x0067eda0: nop 
label_0x67eda4:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067eda4: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067eda8: lui $v0, 0x76
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x0067edac: addiu $v0, $v0, 0x65e
    v1 = a1 << 1;                                               // 0x0067edb0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067edb4: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0067edb8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067edbc: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0067edc0: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x67ee24;                           // 0x0067edc4: beqz $v0, 0x67ee24
    v0 = a2 + 1;                                                // 0x0067edc8: addiu $v0, $a2, 1
    v1 = 0x76 << 16;                                            // 0x0067edcc: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067edd0: sb $v0, 0xa($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067edd4: addiu $v1, $v1, 0x671
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067edd8: lbu $a3, 0xbb0($s0)
    a1 = 0;                                                     // 0x0067eddc: move $a1, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067ede0: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0067ede4: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067ede8: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067edec: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067edf0: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067edf4: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067edf8: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067edfc: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067ee00: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067ee04: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067ee08: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067ee0c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067ee10: nop 
    /* nop */                                                   // 0x0067ee14: nop 
    v0 = lo;                                                    // 0x0067ee18: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067ee1c: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067ee20: sh $v0, 0xe($s0)
label_0x67ee24:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067ee24: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067ee28: jal 0x55eb00
    a0 = s0;                                                    // 0x0067ee2c: move $a0, $s0
    goto label_0x67ee6c;                                        // 0x0067ee30: b 0x67ee6c
    /* nop */                                                   // 0x0067ee34: nop 
label_0x67ee38:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067ee38: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067ee3c: jal 0x55eb00
    /* nop */                                                   // 0x0067ee40: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067ee44: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067ee48: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067ee4c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067ee50: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067ee54: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67ee6c;                            // 0x0067ee58: bgtz $v1, 0x67ee6c
    a0 = s0;                                                    // 0x0067ee5c: move $a0, $s0
    a1 = 4;                                                     // 0x0067ee60: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067ee64: jal 0x685980
    a2 = 1;                                                     // 0x0067ee68: addiu $a2, $zero, 1
label_0x67ee6c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ee6c: ld $ra, 0x10($sp)
label_0x67ee70:
    s0 = *(vec128_t*)(sp);                                      // 0x0067ee70: lq $s0, 0($sp)
    return;                                                     // 0x0067ee74: jr $ra
    sp = sp + 0x20;                                             // 0x0067ee78: addiu $sp, $sp, 0x20
}