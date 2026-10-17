void func_00710c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00710c80: mtc1 $a0, $f0
    sp = sp + -0x40;                                            // 0x00710c84: addiu $sp, $sp, -0x40
    FPU_F13 = FPU_F12;                                          // 0x00710c88: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00710c8c: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00710c90: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00710c94: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00710c98: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00710c9c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00710ca0: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x00710ca4: move $s1, $a3
    s0 = a2;                                                    // 0x00710ca8: move $s0, $a2
    a1 = 0;                                                     // 0x00710cac: move $a1, $zero
    func_00545580();  // 545580                                 // 0x00710cb0: jal 0x545580
    a0 = s2;                                                    // 0x00710cb4: move $a0, $s2
    if (v0 == 0) goto label_0x710d40;                           // 0x00710cb8: beqz $v0, 0x710d40
    /* nop */                                                   // 0x00710cbc: nop 
    if (s1 != 0) goto label_0x710cd0;                           // 0x00710cc0: bnez $s1, 0x710cd0
    /* nop */                                                   // 0x00710cc4: nop 
    goto label_0x710cd4;                                        // 0x00710cc8: b 0x710cd4
    a1 = *(int32_t*)((s2) + 0xd38);                             // 0x00710ccc: lw $a1, 0xd38($s2)
label_0x710cd0:
    a1 = *(int32_t*)((s2) + 0xd3c);                             // 0x00710cd0: lw $a1, 0xd3c($s2)
label_0x710cd4:
    if (a1 == 0) goto label_0x710d40;                           // 0x00710cd4: beqz $a1, 0x710d40
    /* nop */                                                   // 0x00710cd8: nop 
    if (s0 == 0) goto label_0x710cec;                           // 0x00710cdc: beqz $s0, 0x710cec
    v1 = 1;                                                     // 0x00710ce0: addiu $v1, $zero, 1
    if (s0 != v1) goto label_0x710d28;                          // 0x00710ce4: bne $s0, $v1, 0x710d28
    /* nop */                                                   // 0x00710ce8: nop 
label_0x710cec:
    a0 = *(uint8_t*)((a1) + 8);                                 // 0x00710cec: lbu $a0, 8($a1)
    v1 = 1;                                                     // 0x00710cf0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x710d40;                          // 0x00710cf4: bne $a0, $v1, 0x710d40
    v1 = 2;                                                     // 0x00710cf8: addiu $v1, $zero, 2
    a0 = 0x78;                                                  // 0x00710cfc: addiu $a0, $zero, 0x78
    *(uint8_t*)((a1) + 8) = v1;                                 // 0x00710d00: sb $v1, 8($a1)
    *(uint8_t*)((a1) + 9) = 0;                                  // 0x00710d04: sb $zero, 9($a1)
    *(uint8_t*)((a1) + 0xa) = s0;                               // 0x00710d08: sb $s0, 0xa($a1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00710d0c: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00710d10: div $zero, $a0, $v1
    /* nop */                                                   // 0x00710d14: nop 
    /* nop */                                                   // 0x00710d18: nop 
    v1 = lo;                                                    // 0x00710d1c: mflo $v1
    goto label_0x710d40;                                        // 0x00710d20: b 0x710d40
    *(uint16_t*)((a1) + 0xe) = v1;                              // 0x00710d24: sh $v1, 0xe($a1)
label_0x710d28:
    v1 = 2;                                                     // 0x00710d28: addiu $v1, $zero, 2
    if (s0 != v1) goto label_0x710d40;                          // 0x00710d2c: bne $s0, $v1, 0x710d40
    v1 = 4;                                                     // 0x00710d30: addiu $v1, $zero, 4
    *(uint8_t*)((a1) + 8) = v1;                                 // 0x00710d34: sb $v1, 8($a1)
    *(uint8_t*)((a1) + 9) = 0;                                  // 0x00710d38: sb $zero, 9($a1)
    *(uint8_t*)((a1) + 0xa) = 0;                                // 0x00710d3c: sb $zero, 0xa($a1)
label_0x710d40:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00710d40: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00710d44: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00710d48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00710d4c: lq $s0, 0($sp)
    return;                                                     // 0x00710d50: jr $ra
    sp = sp + 0x40;                                             // 0x00710d54: addiu $sp, $sp, 0x40
}