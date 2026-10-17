void func_0070bcc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070bcc0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0070bcc4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070bcc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070bccc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070bcd0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x70bd08;                          // 0x0070bcd4: beq $a1, $v1, 0x70bd08
    s0 = a0;                                                    // 0x0070bcd8: move $s0, $a0
    if (a1 == 0) goto label_0x70bcec;                           // 0x0070bcdc: beqz $a1, 0x70bcec
    /* nop */                                                   // 0x0070bce0: nop 
    goto label_0x70bd40;                                        // 0x0070bce4: b 0x70bd40
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070bce8: ld $ra, 0x10($sp)
label_0x70bcec:
    v0 = a1 + 1;                                                // 0x0070bcec: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x0070bcf0: move $a2, $zero
    a1 = 0;                                                     // 0x0070bcf4: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070bcf8: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070bcfc: sb $v0, 0xa($s0)
    goto label_0x70bd3c;                                        // 0x0070bd00: b 0x70bd3c
    /* nop */                                                   // 0x0070bd04: nop 
label_0x70bd08:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0070bd08: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0070bd0c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070bd10: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070bd14: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070bd18: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x70bd30;                           // 0x0070bd1c: bgez $v0, 0x70bd30
    v0 = 0x3f80 << 16;                                          // 0x0070bd20: lui $v0, 0x3f80
    func_0070da60();  // 70da60                                 // 0x0070bd24: jal 0x70da60
    /* nop */                                                   // 0x0070bd28: nop 
    v0 = 0x3f80 << 16;                                          // 0x0070bd2c: lui $v0, 0x3f80
label_0x70bd30:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070bd30: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070bd34: jal 0x70e890
    a0 = s0;                                                    // 0x0070bd38: move $a0, $s0
label_0x70bd3c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070bd3c: ld $ra, 0x10($sp)
label_0x70bd40:
    s0 = *(vec128_t*)(sp);                                      // 0x0070bd40: lq $s0, 0($sp)
    return;                                                     // 0x0070bd44: jr $ra
    sp = sp + 0x20;                                             // 0x0070bd48: addiu $sp, $sp, 0x20
}