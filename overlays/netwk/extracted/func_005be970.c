void func_005be970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005be970: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005be974: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005be978: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005be97c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005be980: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005be984: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005be988: move $s1, $a1
    s0 = a2;                                                    // 0x005be98c: move $s0, $a2
    a1 = 0;                                                     // 0x005be990: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005be994: jal 0x107c70
    a2 = 0xa20;                                                 // 0x005be998: addiu $a2, $zero, 0xa20
    v0 = *(int32_t*)((s1) + 0x1300);                            // 0x005be99c: lw $v0, 0x1300($s1)
    a0 = 1;                                                     // 0x005be9a0: addiu $a0, $zero, 1
    *(uint32_t*)(s2) = v0;                                      // 0x005be9a4: sw $v0, 0($s2)
    v0 = *(uint8_t*)((s1) + 0x1325);                            // 0x005be9a8: lbu $v0, 0x1325($s1)
    if (v0 != a0) goto label_0x5be9d4;                          // 0x005be9ac: bne $v0, $a0, 0x5be9d4
    /* nop */                                                   // 0x005be9b0: nop 
    a0 = s2 + 0xc;                                              // 0x005be9b4: addiu $a0, $s2, 0xc
    func_0010ac68();  // 10ac68                                 // 0x005be9b8: jal 0x10ac68
    a1 = s1 + 0xb00;                                            // 0x005be9bc: addiu $a1, $s1, 0xb00
    a0 = s2 + 0x20c;                                            // 0x005be9c0: addiu $a0, $s2, 0x20c
    func_0010ac68();  // 10ac68                                 // 0x005be9c4: jal 0x10ac68
    a1 = s1 + 0xc00;                                            // 0x005be9c8: addiu $a1, $s1, 0xc00
    goto label_0x5bea30;                                        // 0x005be9cc: b 0x5bea30
    v0 = *(int8_t*)((s1) + 0x600);                              // 0x005be9d0: lb $v0, 0x600($s1)
label_0x5be9d4:
    *(uint8_t*)((s2) + 5) = a0;                                 // 0x005be9d4: sb $a0, 5($s2)
    v0 = 0xff;                                                  // 0x005be9d8: addiu $v0, $zero, 0xff
    v1 = *(uint8_t*)((s1) + 0x1320);                            // 0x005be9dc: lbu $v1, 0x1320($s1)
    if (v1 == v0) goto label_0x5bea2c;                          // 0x005be9e0: beq $v1, $v0, 0x5bea2c
    /* nop */                                                   // 0x005be9e4: nop 
    if (v1 != a0) goto label_0x5bea04;                          // 0x005be9e8: bne $v1, $a0, 0x5bea04
    /* nop */                                                   // 0x005be9ec: nop 
    a0 = s2 + 0x40c;                                            // 0x005be9f0: addiu $a0, $s2, 0x40c
    func_0010ac68();  // 10ac68                                 // 0x005be9f4: jal 0x10ac68
    a1 = s1 + 0x200;                                            // 0x005be9f8: addiu $a1, $s1, 0x200
    goto label_0x5bea2c;                                        // 0x005be9fc: b 0x5bea2c
    /* nop */                                                   // 0x005bea00: nop 
label_0x5bea04:
    *(uint8_t*)((s2) + 6) = a0;                                 // 0x005bea04: sb $a0, 6($s2)
    a1 = s2 + 0x60c;                                            // 0x005bea08: addiu $a1, $s2, 0x60c
    func_005bf590();  // 5bf590                                 // 0x005bea0c: jal 0x5bf590
    a0 = s1 + 0x300;                                            // 0x005bea10: addiu $a0, $s1, 0x300
    a0 = s1 + 0x400;                                            // 0x005bea14: addiu $a0, $s1, 0x400
    func_005bf590();  // 5bf590                                 // 0x005bea18: jal 0x5bf590
    a1 = s2 + 0x610;                                            // 0x005bea1c: addiu $a1, $s2, 0x610
    a0 = s1 + 0x500;                                            // 0x005bea20: addiu $a0, $s1, 0x500
    func_005bf590();  // 5bf590                                 // 0x005bea24: jal 0x5bf590
    a1 = s2 + 0x614;                                            // 0x005bea28: addiu $a1, $s2, 0x614
label_0x5bea2c:
    v0 = *(int8_t*)((s1) + 0x600);                              // 0x005bea2c: lb $v0, 0x600($s1)
label_0x5bea30:
    if (v0 == 0) goto label_0x5bea5c;                           // 0x005bea30: beqz $v0, 0x5bea5c
    a0 = s2 + 0x618;                                            // 0x005bea34: addiu $a0, $s2, 0x618
    v0 = 1;                                                     // 0x005bea38: addiu $v0, $zero, 1
    a0 = s1 + 0x600;                                            // 0x005bea3c: addiu $a0, $s1, 0x600
    *(uint8_t*)((s2) + 7) = v0;                                 // 0x005bea40: sb $v0, 7($s2)
    func_005bf590();  // 5bf590                                 // 0x005bea44: jal 0x5bf590
    a1 = s2 + 0x618;                                            // 0x005bea48: addiu $a1, $s2, 0x618
    a0 = s1 + 0x700;                                            // 0x005bea4c: addiu $a0, $s1, 0x700
    func_005bf590();  // 5bf590                                 // 0x005bea50: jal 0x5bf590
    a1 = s2 + 0x61c;                                            // 0x005bea54: addiu $a1, $s2, 0x61c
    a0 = s2 + 0x618;                                            // 0x005bea58: addiu $a0, $s2, 0x618
label_0x5bea5c:
    func_005befa0();  // 5befa0                                 // 0x005bea5c: jal 0x5befa0
    /* nop */                                                   // 0x005bea60: nop 
    if (v0 != 0) goto label_0x5bea94;                           // 0x005bea64: bnez $v0, 0x5bea94
    a0 = s2 + 0x620;                                            // 0x005bea68: addiu $a0, $s2, 0x620
    *(uint8_t*)((s2) + 7) = 0;                                  // 0x005bea6c: sb $zero, 7($s2)
    v1 = 0;                                                     // 0x005bea70: move $v1, $zero
label_0x5bea74:
    v0 = s2 + v1;                                               // 0x005bea74: addu $v0, $s2, $v1
    *(uint8_t*)((v0) + 0x618) = 0;                              // 0x005bea78: sb $zero, 0x618($v0)
    v1 = v1 + 1;                                                // 0x005bea7c: addiu $v1, $v1, 1
    *(uint8_t*)((v0) + 0x61c) = 0;                              // 0x005bea80: sb $zero, 0x61c($v0)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x005bea84: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x5bea74;                           // 0x005bea88: bnez $v0, 0x5bea74
    /* nop */                                                   // 0x005bea8c: nop 
    a0 = s2 + 0x620;                                            // 0x005bea90: addiu $a0, $s2, 0x620
label_0x5bea94:
    func_005bf840();  // 5bf840                                 // 0x005bea94: jal 0x5bf840
    a1 = s0;                                                    // 0x005bea98: move $a1, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bea9c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005beaa0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005beaa4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005beaa8: lq $s0, 0($sp)
    return;                                                     // 0x005beaac: jr $ra
    sp = sp + 0x40;                                             // 0x005beab0: addiu $sp, $sp, 0x40
}