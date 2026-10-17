void func_00692b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00692b90: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00692b94: sd $ra, 0($sp)
    func_00692c70();  // 692c70                                 // 0x00692b98: jal 0x692c70
    /* nop */                                                   // 0x00692b9c: nop 
    a2 = 0x1f;                                                  // 0x00692ba0: addiu $a2, $zero, 0x1f
    a0 = 0x76 << 16;                                            // 0x00692ba4: lui $a0, 0x76
    a1 = -1;                                                    // 0x00692ba8: addiu $a1, $zero, -1
    a0 = 0x0075fac0;  // a0 + -0x540                            // 0x00692bac: addiu $a0, $a0, -0x540
label_0x692bb0:
    v1 = a2 << 2;                                               // 0x00692bb0: sll $v1, $a2, 2
    v1 = a0 + v1;                                               // 0x00692bb4: addu $v1, $a0, $v1
    a2 = a2 + -1;                                               // 0x00692bb8: addiu $a2, $a2, -1
    *(uint32_t*)((v1) + 0xe4) = a1;                             // 0x00692bbc: sw $a1, 0xe4($v1)
    /* nop */                                                   // 0x00692bc0: nop 
    if (a2 >= 0) goto label_0x692bb0;                           // 0x00692bc4: bgez $a2, 0x692bb0
    /* nop */                                                   // 0x00692bc8: nop 
    a2 = 0;                                                     // 0x00692bcc: move $a2, $zero
    a1 = 0x76 << 16;                                            // 0x00692bd0: lui $a1, 0x76
    a0 = -1;                                                    // 0x00692bd4: addiu $a0, $zero, -1
    a1 = 0x0075e120;  // a1 + -0x1ee0                           // 0x00692bd8: addiu $a1, $a1, -0x1ee0
label_0x692bdc:
    v1 = a2 << 2;                                               // 0x00692bdc: sll $v1, $a2, 2
    a3 = a1 + v1;                                               // 0x00692be0: addu $a3, $a1, $v1
    a2 = a2 + 1;                                                // 0x00692be4: addiu $a2, $a2, 1
    *(uint16_t*)(a3) = a0;                                      // 0x00692be8: sh $a0, 0($a3)
    v1 = (a2 < 0x3e8) ? 1 : 0;                                  // 0x00692bec: slti $v1, $a2, 0x3e8
    if (v1 != 0) goto label_0x692bdc;                           // 0x00692bf0: bnez $v1, 0x692bdc
    *(uint16_t*)((a3) + 2) = 0;                                 // 0x00692bf4: sh $zero, 2($a3)
    a2 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00692bf8: lw $a2, -0x6124($gp)
    a0 = 0x48 << 16;                                            // 0x00692bfc: lui $a0, 0x48
    g_0024b1c8 = 0;  // Global at 0x0024b1c8 (gp-0x5f28)        // 0x00692c00: sw $zero, -0x5f28($gp)
    a1 = 0;                                                     // 0x00692c04: move $a1, $zero
    g_0024b1c4 = 0;  // Global at 0x0024b1c4 (gp-0x5f2c)        // 0x00692c08: sw $zero, -0x5f2c($gp)
    goto label_0x692c54;                                        // 0x00692c0c: b 0x692c54
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x00692c10: addiu $a0, $a0, -0x42d0
label_0x692c14:
    v1 = v1 + a1;                                               // 0x00692c14: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x00692c18: sll $v1, $v1, 8
    a1 = a1 + 1;                                                // 0x00692c1c: addiu $a1, $a1, 1
    v1 = a0 + v1;                                               // 0x00692c20: addu $v1, $a0, $v1
    *(uint32_t*)((v1) + 0xdc4) = 0;                             // 0x00692c24: sw $zero, 0xdc4($v1)
    *(uint32_t*)((v1) + 0xdc8) = 0;                             // 0x00692c28: sw $zero, 0xdc8($v1)
    *(uint16_t*)((v1) + 0xdcc) = 0;                             // 0x00692c2c: sh $zero, 0xdcc($v1)
    *(uint16_t*)((v1) + 0xdce) = 0;                             // 0x00692c30: sh $zero, 0xdce($v1)
    *(uint8_t*)((v1) + 0xdd0) = 0;                              // 0x00692c34: sb $zero, 0xdd0($v1)
    *(uint8_t*)((v1) + 0xdd1) = 0;                              // 0x00692c38: sb $zero, 0xdd1($v1)
    *(uint16_t*)((v1) + 0xdd2) = 0;                             // 0x00692c3c: sh $zero, 0xdd2($v1)
    *(uint8_t*)((v1) + 0xdd4) = 0;                              // 0x00692c40: sb $zero, 0xdd4($v1)
    *(uint8_t*)((v1) + 0xdd5) = 0;                              // 0x00692c44: sb $zero, 0xdd5($v1)
    *(uint8_t*)((v1) + 0xdd6) = 0;                              // 0x00692c48: sb $zero, 0xdd6($v1)
    *(uint8_t*)((v1) + 0xdd7) = 0;                              // 0x00692c4c: sb $zero, 0xdd7($v1)
    *(uint32_t*)((v1) + 0xdc0) = 0;                             // 0x00692c50: sw $zero, 0xdc0($v1)
label_0x692c54:
    v1 = ((unsigned)a1 < (unsigned)a2) ? 1 : 0;                 // 0x00692c54: sltu $v1, $a1, $a2
    if (v1 != 0) goto label_0x692c14;                           // 0x00692c58: bnez $v1, 0x692c14
    v1 = a1 << 4;                                               // 0x00692c5c: sll $v1, $a1, 4
    ra = *(int64_t*)(sp);                                       // 0x00692c60: ld $ra, 0($sp)
    return;                                                     // 0x00692c64: jr $ra
    sp = sp + 0x10;                                             // 0x00692c68: addiu $sp, $sp, 0x10
}