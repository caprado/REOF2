void func_005e1a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e1a70: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e1a74: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1a78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e1a7c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e1a80: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e1abc;                          // 0x005e1a84: beq $a1, $v1, 0x5e1abc
    s0 = a0;                                                    // 0x005e1a88: move $s0, $a0
    if (a1 == 0) goto label_0x5e1a9c;                           // 0x005e1a8c: beqz $a1, 0x5e1a9c
    /* nop */                                                   // 0x005e1a90: nop 
    goto label_0x5e1b3c;                                        // 0x005e1a94: b 0x5e1b3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1a98: ld $ra, 0x10($sp)
label_0x5e1a9c:
    v0 = a1 + 1;                                                // 0x005e1a9c: addiu $v0, $a1, 1
    a1 = 3;                                                     // 0x005e1aa0: addiu $a1, $zero, 3
    func_005e3fc0();  // 5e3fc0                                 // 0x005e1aa4: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e1aa8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e1aac: jal 0x55efb0
    a0 = s0;                                                    // 0x005e1ab0: move $a0, $s0
    goto label_0x5e1b38;                                        // 0x005e1ab4: b 0x5e1b38
    /* nop */                                                   // 0x005e1ab8: nop 
label_0x5e1abc:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005e1abc: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005e1ac0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e1ac4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e1ac8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e1acc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5e1ae8;                           // 0x005e1ad0: bgez $v0, 0x5e1ae8
    /* nop */                                                   // 0x005e1ad4: nop 
    func_005e3870();  // 5e3870                                 // 0x005e1ad8: jal 0x5e3870
    /* nop */                                                   // 0x005e1adc: nop 
    goto label_0x5e1b30;                                        // 0x005e1ae0: b 0x5e1b30
    FPU_F12 = *(float*)((gp) + -0x7e70);  // Load float         // 0x005e1ae4: lwc1 $f12, -0x7e70($gp)
label_0x5e1ae8:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005e1ae8: lwc1 $f1, 0xbec($s0)
    v0 = 0x4316 << 16;                                          // 0x005e1aec: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e1af0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e1af4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e1af8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5e1b14;                         // 0x005e1afc: bc1f 0x5e1b14
    /* nop */                                                   // 0x005e1b00: nop 
    func_005e3870();  // 5e3870                                 // 0x005e1b04: jal 0x5e3870
    /* nop */                                                   // 0x005e1b08: nop 
    goto label_0x5e1b2c;                                        // 0x005e1b0c: b 0x5e1b2c
    /* nop */                                                   // 0x005e1b10: nop 
label_0x5e1b14:
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x005e1b14: lh $a1, 0xbf6($s0)
    func_006115b0();  // 6115b0                                 // 0x005e1b18: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005e1b1c: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005e1b20: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005e1b24: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005e1b28: sh $v0, 0x92($s0)
label_0x5e1b2c:
    FPU_F12 = *(float*)((gp) + -0x7e70);  // Load float         // 0x005e1b2c: lwc1 $f12, -0x7e70($gp)
label_0x5e1b30:
    func_0055eb00();  // 55eb00                                 // 0x005e1b30: jal 0x55eb00
    a0 = s0;                                                    // 0x005e1b34: move $a0, $s0
label_0x5e1b38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1b38: ld $ra, 0x10($sp)
label_0x5e1b3c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e1b3c: lq $s0, 0($sp)
    return;                                                     // 0x005e1b40: jr $ra
    sp = sp + 0x20;                                             // 0x005e1b44: addiu $sp, $sp, 0x20
}