void func_00136ac8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00136ac8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00136acc: sd $s0, 0x20($sp)
    s0 = a1;                                                    // 0x00136ad0: move $s0, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00136ad4: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x00136ad8: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00136adc: sd $s1, 0x28($sp)
    if (a0 != 0) goto label_0x136af8;                           // 0x00136ae0: bnez $a0, 0x136af8
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00136ae4: sd $ra, 0x38($sp)
    a0 = 0x22 << 16;                                            // 0x00136ae8: lui $a0, 0x22
    goto label_0x136b34;                                        // 0x00136aec: b 0x136b34
    a0 = 0x00224b58;  // a0 + 0x4b58                            // 0x00136af0: addiu $a0, $a0, 0x4b58
    /* nop */                                                   // 0x00136af4: nop 
label_0x136af8:
    if (s0 != 0) goto label_0x136b10;                           // 0x00136af8: bnez $s0, 0x136b10
    /* nop */                                                   // 0x00136afc: nop 
    a0 = 0x22 << 16;                                            // 0x00136b00: lui $a0, 0x22
    goto label_0x136b34;                                        // 0x00136b04: b 0x136b34
    a0 = 0x00224b88;  // a0 + 0x4b88                            // 0x00136b08: addiu $a0, $a0, 0x4b88
    /* nop */                                                   // 0x00136b0c: nop 
label_0x136b10:
    func_00135220();  // 135220                                 // 0x00136b10: jal 0x135220
    /* nop */                                                   // 0x00136b14: nop 
    a1 = 0;                                                     // 0x00136b18: move $a1, $zero
    s1 = v0;                                                    // 0x00136b1c: move $s1, $v0
    a0 = sp;                                                    // 0x00136b20: move $a0, $sp
    if (s1 != 0) goto label_0x136b48;                           // 0x00136b24: bnez $s1, 0x136b48
    a2 = 0x14;                                                  // 0x00136b28: addiu $a2, $zero, 0x14
    a0 = 0x22 << 16;                                            // 0x00136b2c: lui $a0, 0x22
    a0 = 0x00224bb8;  // a0 + 0x4bb8                            // 0x00136b30: addiu $a0, $a0, 0x4bb8
label_0x136b34:
    func_00134ec0();  // 134ec0                                 // 0x00136b34: jal 0x134ec0
    /* nop */                                                   // 0x00136b38: nop 
    goto label_0x136b7c;                                        // 0x00136b3c: b 0x136b7c
    v0 = -1;                                                    // 0x00136b40: addiu $v0, $zero, -1
    /* nop */                                                   // 0x00136b44: nop 
label_0x136b48:
    func_00107c70();  // 107c70                                 // 0x00136b48: jal 0x107c70
    /* nop */                                                   // 0x00136b4c: nop 
    v0 = -1;                                                    // 0x00136b50: addiu $v0, $zero, -1
    *(uint32_t*)((sp) + 4) = s0;                                // 0x00136b54: sw $s0, 4($sp)
    a0 = sp;                                                    // 0x00136b58: move $a0, $sp
    *(uint32_t*)((sp) + 8) = s2;                                // 0x00136b5c: sw $s2, 8($sp)
    a1 = 5;                                                     // 0x00136b60: addiu $a1, $zero, 5
    a2 = 0;                                                     // 0x00136b64: move $a2, $zero
    v1 = *(int32_t*)((s1) + 0x60);                              // 0x00136b68: lw $v1, 0x60($s1)
    if (v1 == 0) goto label_0x136b7c;                           // 0x00136b6c: beqz $v1, 0x136b7c
    a3 = 0;                                                     // 0x00136b70: move $a3, $zero
    /* call function at address in v1 */                        // 0x00136b74: jalr $v1
    /* nop */                                                   // 0x00136b78: nop 
label_0x136b7c:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00136b7c: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00136b80: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00136b84: ld $s2, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00136b88: ld $ra, 0x38($sp)
    return;                                                     // 0x00136b8c: jr $ra
    sp = sp + 0x40;                                             // 0x00136b90: addiu $sp, $sp, 0x40
}