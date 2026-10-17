void func_00675a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00675a60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00675a64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00675a68: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xe);                               // 0x00675a6c: lh $v0, 0xe($a0)
    v0 = v0 + -1;                                               // 0x00675a70: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x00675a74: sh $v0, 0xe($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00675a78: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00675a7c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x675a98;                           // 0x00675a80: bgez $v0, 0x675a98
    s0 = a0;                                                    // 0x00675a84: move $s0, $a0
    func_00684c50();  // 684c50                                 // 0x00675a88: jal 0x684c50
    /* nop */                                                   // 0x00675a8c: nop 
    goto label_0x675b18;                                        // 0x00675a90: b 0x675b18
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00675a94: lbu $a1, 0xbb9($s0)
label_0x675a98:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x00675a98: lb $a2, 0xbb5($s0)
    func_00615370();  // 615370                                 // 0x00675a9c: jal 0x615370
    a1 = 1;                                                     // 0x00675aa0: addiu $a1, $zero, 1
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00675aa4: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00675aa8: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x00675aac: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x00675ab0: addiu $a1, $s0, 0xc60
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00675ab4: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x800;                                            // 0x00675ab8: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x675ae0;                           // 0x00675abc: beqz $v0, 0x675ae0
    /* nop */                                                   // 0x00675ac0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00675ac4: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00675ac8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00675acc: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x00675ad0: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x00675ad4: lbu $a0, 0xca2($s0)
    goto label_0x675b14;                                        // 0x00675ad8: b 0x675b14
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00675adc: sh $v0, 0xc($s0)
label_0x675ae0:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00675ae0: lh $v1, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x00675ae4: lh $v0, 0x10($s0)
    if (v1 != v0) goto label_0x675b14;                          // 0x00675ae8: bne $v1, $v0, 0x675b14
    a0 = s0;                                                    // 0x00675aec: move $a0, $s0
    func_00686ce0();  // 686ce0                                 // 0x00675af0: jal 0x686ce0
    /* nop */                                                   // 0x00675af4: nop 
    if (v0 == 0) goto label_0x675b14;                           // 0x00675af8: beqz $v0, 0x675b14
    a1 = v0 + 2;                                                // 0x00675afc: addiu $a1, $v0, 2
    a0 = s0;                                                    // 0x00675b00: move $a0, $s0
    v0 = 3;                                                     // 0x00675b04: addiu $v0, $zero, 3
    a2 = 0;                                                     // 0x00675b08: move $a2, $zero
    func_00686670();  // 686670                                 // 0x00675b0c: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00675b10: sb $v0, 0xa($s0)
label_0x675b14:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00675b14: lbu $a1, 0xbb9($s0)
label_0x675b18:
    v0 = 0x73 << 16;                                            // 0x00675b18: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00675b1c: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00675b20: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00675b24: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00675b28: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00675b2c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00675b30: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00675b34: jal 0x55eb00
    a0 = s0;                                                    // 0x00675b38: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00675b3c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00675b40: lq $s0, 0($sp)
    return;                                                     // 0x00675b44: jr $ra
    sp = sp + 0x20;                                             // 0x00675b48: addiu $sp, $sp, 0x20
}