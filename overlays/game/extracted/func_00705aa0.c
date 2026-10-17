void func_00705aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00705aa0: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x00705aa4: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00705aa8: sd $ra, 0($sp)
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705aac: lw $a1, -0x5e04($gp)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x00705ab0: lbu $v1, 2($a1)
    if (v1 == v0) goto label_0x705acc;                          // 0x00705ab4: beq $v1, $v0, 0x705acc
    /* nop */                                                   // 0x00705ab8: nop 
    if (v1 == 0) goto label_0x705acc;                           // 0x00705abc: beqz $v1, 0x705acc
    /* nop */                                                   // 0x00705ac0: nop 
    goto label_0x705b18;                                        // 0x00705ac4: b 0x705b18
    v1 = *(uint8_t*)((a0) + 0xc4a);                             // 0x00705ac8: lbu $v1, 0xc4a($a0)
label_0x705acc:
    a0 = a1;                                                    // 0x00705acc: move $a0, $a1
    func_00639f10();  // 639f10                                 // 0x00705ad0: jal 0x639f10
    a1 = 0;                                                     // 0x00705ad4: move $a1, $zero
    if (v0 != 0) goto label_0x705b0c;                           // 0x00705ad8: bnez $v0, 0x705b0c
    /* nop */                                                   // 0x00705adc: nop 
    v1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705ae0: lw $v1, -0x5e04($gp)
    a0 = *(int32_t*)((v1) + 0xbb8);                             // 0x00705ae4: lw $a0, 0xbb8($v1)
    v0 = a0 & 0x400;                                            // 0x00705ae8: andi $v0, $a0, 0x400
    if (v0 != 0) goto label_0x705b10;                           // 0x00705aec: bnez $v0, 0x705b10
    v0 = 1;                                                     // 0x00705af0: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((v1) + 0x54b);                             // 0x00705af4: lbu $v1, 0x54b($v1)
    v0 = 0xa;                                                   // 0x00705af8: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x705b0c;                          // 0x00705afc: beq $v1, $v0, 0x705b0c
    v0 = a0 & 8;                                                // 0x00705b00: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x705b28;                           // 0x00705b04: beqz $v0, 0x705b28
    /* nop */                                                   // 0x00705b08: nop 
label_0x705b0c:
    v0 = 1;                                                     // 0x00705b0c: addiu $v0, $zero, 1
label_0x705b10:
    goto label_0x705b30;                                        // 0x00705b10: b 0x705b30
    ra = *(int64_t*)(sp);                                       // 0x00705b14: ld $ra, 0($sp)
label_0x705b18:
    if (v1 != 0) goto label_0x705b28;                           // 0x00705b18: bnez $v1, 0x705b28
    /* nop */                                                   // 0x00705b1c: nop 
    goto label_0x705b2c;                                        // 0x00705b20: b 0x705b2c
    /* nop */                                                   // 0x00705b24: nop 
label_0x705b28:
    v0 = 0;                                                     // 0x00705b28: move $v0, $zero
label_0x705b2c:
    ra = *(int64_t*)(sp);                                       // 0x00705b2c: ld $ra, 0($sp)
label_0x705b30:
    return;                                                     // 0x00705b30: jr $ra
    sp = sp + 0x10;                                             // 0x00705b34: addiu $sp, $sp, 0x10
}