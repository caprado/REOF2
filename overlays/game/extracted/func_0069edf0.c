void func_0069edf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0069edf0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0069edf4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069edf8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069edfc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0069ee00: move $s1, $a1
    func_0069f590();  // 69f590                                 // 0x0069ee04: jal 0x69f590
    s0 = a0;                                                    // 0x0069ee08: move $s0, $a0
    if (v0 != 0) goto label_0x69eec0;                           // 0x0069ee0c: bnez $v0, 0x69eec0
    a0 = 1;                                                     // 0x0069ee10: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0069ee14: jal 0x1ae5c0
    /* nop */                                                   // 0x0069ee18: nop 
    v1 = v0 & 0xffff;                                           // 0x0069ee1c: andi $v1, $v0, 0xffff
    g_0024b200 = 0;  // Global at 0x0024b200 (gp-0x5ef0)        // 0x0069ee20: sh $zero, -0x5ef0($gp)
    a0 = v1 & 0xf;                                              // 0x0069ee24: andi $a0, $v1, 0xf
    v0 = s1 & 0xff;                                             // 0x0069ee28: andi $v0, $s1, 0xff
    v1 = v0 << 6;                                               // 0x0069ee2c: sll $v1, $v0, 6
    g_0024b1f8 = a0;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ee30: sb $a0, -0x5ef8($gp)
    v0 = 0x74 << 16;                                            // 0x0069ee34: lui $v0, 0x74
    v0 = 0x0073c790;  // v0 + -0x3870                           // 0x0069ee38: addiu $v0, $v0, -0x3870
    goto label_0x69ee6c;                                        // 0x0069ee3c: b 0x69ee6c
    a1 = v0 + v1;                                               // 0x0069ee40: addu $a1, $v0, $v1
label_0x69ee44:
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ee44: lbu $v1, -0x5ef8($gp)
    v0 = s0 + a0;                                               // 0x0069ee48: addu $v0, $s0, $a0
    v1 = v1 << 2;                                               // 0x0069ee4c: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x0069ee50: addu $v1, $a1, $v1
    v1 = v1 + a0;                                               // 0x0069ee54: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0069ee58: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x0069ee5c: sb $v1, 8($v0)
    v0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069ee60: lh $v0, -0x5ef0($gp)
    v0 = v0 + 1;                                                // 0x0069ee64: addiu $v0, $v0, 1
    g_0024b200 = v0;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069ee68: sh $v0, -0x5ef0($gp)
label_0x69ee6c:
    a0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069ee6c: lh $a0, -0x5ef0($gp)
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x0069ee70: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x69ee44;                           // 0x0069ee74: bnez $v0, 0x69ee44
    v0 = 0xff;                                                  // 0x0069ee78: addiu $v0, $zero, 0xff
    a0 = 1;                                                     // 0x0069ee7c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0069ee80: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069ee84: sb $v0, 0xa($s0)
    a0 = v0 & 0xffff;                                           // 0x0069ee88: andi $a0, $v0, 0xffff
    v1 = 0x00249fc8;  // gp-0x7128                              // 0x0069ee8c: addiu $v1, $gp, -0x7128
    a0 = a0 & 3;                                                // 0x0069ee90: andi $a0, $a0, 3
    a0 = a0 << 1;                                               // 0x0069ee94: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0069ee98: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x0069ee9c: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069eea0: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x0069eea4: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069eea8: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0069eeac: div $zero, $a0, $v1
    /* nop */                                                   // 0x0069eeb0: nop 
    /* nop */                                                   // 0x0069eeb4: nop 
    v1 = lo;                                                    // 0x0069eeb8: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069eebc: sh $v1, 0xe($s0)
label_0x69eec0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0069eec0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069eec4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069eec8: lq $s0, 0($sp)
    return;                                                     // 0x0069eecc: jr $ra
    sp = sp + 0x30;                                             // 0x0069eed0: addiu $sp, $sp, 0x30
}