void func_0055bb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055bb60: addiu $sp, $sp, -0x30
    a2 = 0x48 << 16;                                            // 0x0055bb64: lui $a2, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055bb68: sd $ra, 0x20($sp)
    t0 = 0;                                                     // 0x0055bb6c: move $t0, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055bb70: sq $s1, 0x10($sp)
    v1 = 2;                                                     // 0x0055bb74: addiu $v1, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x0055bb78: sq $s0, 0($sp)
    a2 = 0x0047bd30;  // a2 + -0x42d0                           // 0x0055bb7c: addiu $a2, $a2, -0x42d0
    s0 = a0;                                                    // 0x0055bb80: move $s0, $a0
    a1 = 1;                                                     // 0x0055bb84: addiu $a1, $zero, 1
    goto label_0x55bbf0;                                        // 0x0055bb88: b 0x55bbf0
    a0 = 0xc3;                                                  // 0x0055bb8c: addiu $a0, $zero, 0xc3
label_0x55bb90:
    v0 = a3 << 4;                                               // 0x0055bb90: sll $v0, $a3, 4
    v0 = v0 + a3;                                               // 0x0055bb94: addu $v0, $v0, $a3
    v0 = v0 << 8;                                               // 0x0055bb98: sll $v0, $v0, 8
    a3 = a2 + v0;                                               // 0x0055bb9c: addu $a3, $a2, $v0
    v0 = *(uint8_t*)((a3) + 8);                                 // 0x0055bba0: lbu $v0, 8($a3)
    if (v0 != a1) goto label_0x55bbec;                          // 0x0055bba4: bne $v0, $a1, 0x55bbec
    v0 = t0 + 1;                                                // 0x0055bba8: addiu $v0, $t0, 1
    v0 = *(uint8_t*)((a3) + 9);                                 // 0x0055bbac: lbu $v0, 9($a3)
    if (v0 != a0) goto label_0x55bbe8;                          // 0x0055bbb0: bne $v0, $a0, 0x55bbe8
    /* nop */                                                   // 0x0055bbb4: nop 
    v0 = *(uint8_t*)((a3) + 0xa);                               // 0x0055bbb8: lbu $v0, 0xa($a3)
    if (v0 != v1) goto label_0x55bbe8;                          // 0x0055bbbc: bne $v0, $v1, 0x55bbe8
    /* nop */                                                   // 0x0055bbc0: nop 
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x0055bbc4: sb $a1, 8($s0)
    v0 = 0xc4;                                                  // 0x0055bbc8: addiu $v0, $zero, 0xc4
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055bbcc: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x0055bbd0: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055bbd4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055bbd8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055bbdc: sb $zero, 0xb($s0)
    goto label_0x55bc84;                                        // 0x0055bbe0: b 0x55bc84
    v0 = 1;                                                     // 0x0055bbe4: addiu $v0, $zero, 1
label_0x55bbe8:
    v0 = t0 + 1;                                                // 0x0055bbe8: addiu $v0, $t0, 1
label_0x55bbec:
    t0 = v0 & 0xff;                                             // 0x0055bbec: andi $t0, $v0, 0xff
label_0x55bbf0:
    v0 = t0 & 0xff;                                             // 0x0055bbf0: andi $v0, $t0, 0xff
    v0 = (v0 < 8) ? 1 : 0;                                      // 0x0055bbf4: slti $v0, $v0, 8
    if (v0 != 0) goto label_0x55bb90;                           // 0x0055bbf8: bnez $v0, 0x55bb90
    a3 = t0 & 0xff;                                             // 0x0055bbfc: andi $a3, $t0, 0xff
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0055bc00: lbu $v1, 0xa($s0)
    v0 = 2;                                                     // 0x0055bc04: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x55bc30;                          // 0x0055bc08: beq $v1, $v0, 0x55bc30
    v0 = 1;                                                     // 0x0055bc0c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55bc30;                          // 0x0055bc10: beq $v1, $v0, 0x55bc30
    /* nop */                                                   // 0x0055bc14: nop 
    if (v1 == 0) goto label_0x55bc28;                           // 0x0055bc18: beqz $v1, 0x55bc28
    v0 = 0x14;                                                  // 0x0055bc1c: addiu $v0, $zero, 0x14
    goto label_0x55bc84;                                        // 0x0055bc20: b 0x55bc84
    v0 = 0;                                                     // 0x0055bc24: move $v0, $zero
label_0x55bc28:
    goto label_0x55bc80;                                        // 0x0055bc28: b 0x55bc80
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x0055bc2c: sb $v0, 0xce5($s0)
label_0x55bc30:
    s1 = *(uint8_t*)((s0) + 0xce5);                             // 0x0055bc30: lbu $s1, 0xce5($s0)
    func_00636960();  // 636960                                 // 0x0055bc34: jal 0x636960
    a0 = s0;                                                    // 0x0055bc38: move $a0, $s0
    v1 = *(int8_t*)((s0) + 0xce5);                              // 0x0055bc3c: lb $v1, 0xce5($s0)
    if (v1 > 0) goto label_0x55bc70;                            // 0x0055bc40: bgtz $v1, 0x55bc70
    v0 = s1 & 0xff;                                             // 0x0055bc44: andi $v0, $s1, 0xff
    v1 = 1;                                                     // 0x0055bc48: addiu $v1, $zero, 1
    v0 = 0xc6;                                                  // 0x0055bc4c: addiu $v0, $zero, 0xc6
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055bc50: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0055bc54: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055bc58: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055bc5c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055bc60: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055bc64: sb $zero, 0xb($s0)
    goto label_0x55bc80;                                        // 0x0055bc68: b 0x55bc80
    /* nop */                                                   // 0x0055bc6c: nop 
label_0x55bc70:
    if (v1 == v0) goto label_0x55bc80;                          // 0x0055bc70: beq $v1, $v0, 0x55bc80
    /* nop */                                                   // 0x0055bc74: nop 
    v0 = 1;                                                     // 0x0055bc78: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055bc7c: sb $v0, 0xa($s0)
label_0x55bc80:
    v0 = 0;                                                     // 0x0055bc80: move $v0, $zero
label_0x55bc84:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055bc84: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055bc88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055bc8c: lq $s0, 0($sp)
    return;                                                     // 0x0055bc90: jr $ra
    sp = sp + 0x30;                                             // 0x0055bc94: addiu $sp, $sp, 0x30
}