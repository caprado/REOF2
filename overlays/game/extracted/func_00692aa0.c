void func_00692aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00692aa0: addiu $sp, $sp, -0x10
    a0 = 0x76 << 16;                                            // 0x00692aa4: lui $a0, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x00692aa8: sd $ra, 0($sp)
    a0 = 0x0075fac0;  // a0 + -0x540                            // 0x00692aac: addiu $a0, $a0, -0x540
    a1 = 0;                                                     // 0x00692ab0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00692ab4: jal 0x107c70
    a2 = 0xa3c;                                                 // 0x00692ab8: addiu $a2, $zero, 0xa3c
    func_00692c70();  // 692c70                                 // 0x00692abc: jal 0x692c70
    /* nop */                                                   // 0x00692ac0: nop 
    a2 = 0x1f;                                                  // 0x00692ac4: addiu $a2, $zero, 0x1f
    a0 = 0x76 << 16;                                            // 0x00692ac8: lui $a0, 0x76
    a1 = -1;                                                    // 0x00692acc: addiu $a1, $zero, -1
    a0 = 0x0075fac0;  // a0 + -0x540                            // 0x00692ad0: addiu $a0, $a0, -0x540
label_0x692ad4:
    v1 = a2 << 2;                                               // 0x00692ad4: sll $v1, $a2, 2
    v1 = a0 + v1;                                               // 0x00692ad8: addu $v1, $a0, $v1
    a2 = a2 + -1;                                               // 0x00692adc: addiu $a2, $a2, -1
    *(uint32_t*)((v1) + 0xe4) = a1;                             // 0x00692ae0: sw $a1, 0xe4($v1)
    /* nop */                                                   // 0x00692ae4: nop 
    if (a2 >= 0) goto label_0x692ad4;                           // 0x00692ae8: bgez $a2, 0x692ad4
    /* nop */                                                   // 0x00692aec: nop 
    a2 = 0;                                                     // 0x00692af0: move $a2, $zero
    a1 = 0x76 << 16;                                            // 0x00692af4: lui $a1, 0x76
    a0 = -1;                                                    // 0x00692af8: addiu $a0, $zero, -1
    a1 = 0x0075e120;  // a1 + -0x1ee0                           // 0x00692afc: addiu $a1, $a1, -0x1ee0
label_0x692b00:
    v1 = a2 << 2;                                               // 0x00692b00: sll $v1, $a2, 2
    a3 = a1 + v1;                                               // 0x00692b04: addu $a3, $a1, $v1
    a2 = a2 + 1;                                                // 0x00692b08: addiu $a2, $a2, 1
    *(uint16_t*)(a3) = a0;                                      // 0x00692b0c: sh $a0, 0($a3)
    v1 = (a2 < 0x3e8) ? 1 : 0;                                  // 0x00692b10: slti $v1, $a2, 0x3e8
    if (v1 != 0) goto label_0x692b00;                           // 0x00692b14: bnez $v1, 0x692b00
    *(uint16_t*)((a3) + 2) = 0;                                 // 0x00692b18: sh $zero, 2($a3)
    a2 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00692b1c: lw $a2, -0x6124($gp)
    a0 = 0x48 << 16;                                            // 0x00692b20: lui $a0, 0x48
    g_0024b1c8 = 0;  // Global at 0x0024b1c8 (gp-0x5f28)        // 0x00692b24: sw $zero, -0x5f28($gp)
    a1 = 0;                                                     // 0x00692b28: move $a1, $zero
    g_0024b1c4 = 0;  // Global at 0x0024b1c4 (gp-0x5f2c)        // 0x00692b2c: sw $zero, -0x5f2c($gp)
    goto label_0x692b78;                                        // 0x00692b30: b 0x692b78
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x00692b34: addiu $a0, $a0, -0x42d0
label_0x692b38:
    v1 = v1 + a1;                                               // 0x00692b38: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x00692b3c: sll $v1, $v1, 8
    a1 = a1 + 1;                                                // 0x00692b40: addiu $a1, $a1, 1
    v1 = a0 + v1;                                               // 0x00692b44: addu $v1, $a0, $v1
    *(uint32_t*)((v1) + 0xdc4) = 0;                             // 0x00692b48: sw $zero, 0xdc4($v1)
    *(uint32_t*)((v1) + 0xdc8) = 0;                             // 0x00692b4c: sw $zero, 0xdc8($v1)
    *(uint16_t*)((v1) + 0xdcc) = 0;                             // 0x00692b50: sh $zero, 0xdcc($v1)
    *(uint16_t*)((v1) + 0xdce) = 0;                             // 0x00692b54: sh $zero, 0xdce($v1)
    *(uint8_t*)((v1) + 0xdd0) = 0;                              // 0x00692b58: sb $zero, 0xdd0($v1)
    *(uint8_t*)((v1) + 0xdd1) = 0;                              // 0x00692b5c: sb $zero, 0xdd1($v1)
    *(uint16_t*)((v1) + 0xdd2) = 0;                             // 0x00692b60: sh $zero, 0xdd2($v1)
    *(uint8_t*)((v1) + 0xdd4) = 0;                              // 0x00692b64: sb $zero, 0xdd4($v1)
    *(uint8_t*)((v1) + 0xdd5) = 0;                              // 0x00692b68: sb $zero, 0xdd5($v1)
    *(uint8_t*)((v1) + 0xdd6) = 0;                              // 0x00692b6c: sb $zero, 0xdd6($v1)
    *(uint8_t*)((v1) + 0xdd7) = 0;                              // 0x00692b70: sb $zero, 0xdd7($v1)
    *(uint32_t*)((v1) + 0xdc0) = 0;                             // 0x00692b74: sw $zero, 0xdc0($v1)
label_0x692b78:
    v1 = ((unsigned)a1 < (unsigned)a2) ? 1 : 0;                 // 0x00692b78: sltu $v1, $a1, $a2
    if (v1 != 0) goto label_0x692b38;                           // 0x00692b7c: bnez $v1, 0x692b38
    v1 = a1 << 4;                                               // 0x00692b80: sll $v1, $a1, 4
    ra = *(int64_t*)(sp);                                       // 0x00692b84: ld $ra, 0($sp)
    return;                                                     // 0x00692b88: jr $ra
    sp = sp + 0x10;                                             // 0x00692b8c: addiu $sp, $sp, 0x10
}