void func_006b2f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006b2f30: lbu $v1, 9($a0)
    v0 = 0x0024a19c;  // gp-0x6f54                              // 0x006b2f34: addiu $v0, $gp, -0x6f54
    v1 = v1 << 2;                                               // 0x006b2f38: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006b2f3c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006b2f40: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006b2f44: jr $v0
    /* nop */                                                   // 0x006b2f48: nop 
    /* nop */                                                   // 0x006b2f4c: nop 
    sp = sp + -0x20;                                            // 0x006b2f50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b2f54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b2f58: sq $s0, 0($sp)
    func_006b37f0();  // 6b37f0                                 // 0x006b2f5c: jal 0x6b37f0
    s0 = a0;                                                    // 0x006b2f60: move $s0, $a0
    v1 = v0 & 0xff;                                             // 0x006b2f64: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6b2ffc;                           // 0x006b2f68: beqz $v1, 0x6b2ffc
    /* nop */                                                   // 0x006b2f6c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006b2f70: lbu $v1, 0xa($s0)
    if (v1 == 0) goto label_0x6b2f84;                           // 0x006b2f74: beqz $v1, 0x6b2f84
    /* nop */                                                   // 0x006b2f78: nop 
    goto label_0x6b3000;                                        // 0x006b2f7c: b 0x6b3000
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b2f80: ld $ra, 0x10($sp)
label_0x6b2f84:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006b2f84: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006b2f88: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006b2f8c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006b2f90: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b2f94: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6b2ffc;                            // 0x006b2f98: bgtz $v1, 0x6b2ffc
    a0 = s0;                                                    // 0x006b2f9c: move $a0, $s0
    func_006b3580();  // 6b3580                                 // 0x006b2fa0: jal 0x6b3580
    /* nop */                                                   // 0x006b2fa4: nop 
    *(uint8_t*)((s0) + 0xc43) = v0;                             // 0x006b2fa8: sb $v0, 0xc43($s0)
    v1 = 0xff;                                                  // 0x006b2fac: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s0) + 0xc43);                             // 0x006b2fb0: lbu $a0, 0xc43($s0)
    if (a0 == v1) goto label_0x6b2fe0;                          // 0x006b2fb4: beq $a0, $v1, 0x6b2fe0
    v1 = 2;                                                     // 0x006b2fb8: addiu $v1, $zero, 2
    a0 = 1;                                                     // 0x006b2fbc: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006b2fc0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006b2fc4: sb $zero, 9($s0)
    v1 = 0x37;                                                  // 0x006b2fc8: addiu $v1, $zero, 0x37
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006b2fcc: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006b2fd0: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x12) = a0;                             // 0x006b2fd4: sh $a0, 0x12($s0)
    goto label_0x6b2ffc;                                        // 0x006b2fd8: b 0x6b2ffc
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006b2fdc: sb $v1, 0xc54($s0)
label_0x6b2fe0:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006b2fe0: lbu $v1, -0x5f20($gp)
    a0 = 0xb4;                                                  // 0x006b2fe4: addiu $a0, $zero, 0xb4
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006b2fe8: div $zero, $a0, $v1
    /* nop */                                                   // 0x006b2fec: nop 
    /* nop */                                                   // 0x006b2ff0: nop 
    v1 = lo;                                                    // 0x006b2ff4: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006b2ff8: sh $v1, 0xc($s0)
label_0x6b2ffc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b2ffc: ld $ra, 0x10($sp)
label_0x6b3000:
    s0 = *(vec128_t*)(sp);                                      // 0x006b3000: lq $s0, 0($sp)
    return;                                                     // 0x006b3004: jr $ra
    sp = sp + 0x20;                                             // 0x006b3008: addiu $sp, $sp, 0x20
}