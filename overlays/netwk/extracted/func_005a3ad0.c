void func_005a3ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a3ad0: addiu $sp, $sp, -0x40
    v1 = 2;                                                     // 0x005a3ad4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a3ad8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a3adc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a3ae0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a3ae4: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a3ae8: move $s0, $a0
    if (s0 == v1) goto label_0x5a3b1c;                          // 0x005a3aec: beq $s0, $v1, 0x5a3b1c
    v1 = 1;                                                     // 0x005a3af0: addiu $v1, $zero, 1
    if (s0 == v1) goto label_0x5a3b14;                          // 0x005a3af4: beq $s0, $v1, 0x5a3b14
    /* nop */                                                   // 0x005a3af8: nop 
    if (s0 == 0) goto label_0x5a3b0c;                           // 0x005a3afc: beqz $s0, 0x5a3b0c
    /* nop */                                                   // 0x005a3b00: nop 
    goto label_0x5a3b24;                                        // 0x005a3b04: b 0x5a3b24
    s2 = 0;                                                     // 0x005a3b08: move $s2, $zero
label_0x5a3b0c:
    goto label_0x5a3b20;                                        // 0x005a3b0c: b 0x5a3b20
    s1 = 0xa;                                                   // 0x005a3b10: addiu $s1, $zero, 0xa
label_0x5a3b14:
    goto label_0x5a3b20;                                        // 0x005a3b14: b 0x5a3b20
    s1 = 5;                                                     // 0x005a3b18: addiu $s1, $zero, 5
label_0x5a3b1c:
    s1 = 0xb;                                                   // 0x005a3b1c: addiu $s1, $zero, 0xb
label_0x5a3b20:
    s2 = 0;                                                     // 0x005a3b20: move $s2, $zero
label_0x5a3b24:
    goto label_0x5a3b60;                                        // 0x005a3b24: b 0x5a3b60
    v1 = (s2 < s1) ? 1 : 0;                                     // 0x005a3b28: slt $v1, $s2, $s1
label_0x5a3b2c:
    func_00549280();  // 549280                                 // 0x005a3b2c: jal 0x549280
    /* nop */                                                   // 0x005a3b30: nop 
    if (v0 == 0) goto label_0x5a3b68;                           // 0x005a3b34: beqz $v0, 0x5a3b68
    a0 = 1;                                                     // 0x005a3b38: addiu $a0, $zero, 1
    v1 = 0x5a << 16;                                            // 0x005a3b3c: lui $v1, 0x5a
    *(uint8_t*)(v0) = a0;                                       // 0x005a3b40: sb $a0, 0($v0)
    v1 = 0x005a3b80;  // v1 + 0x3b80                            // 0x005a3b44: addiu $v1, $v1, 0x3b80
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005a3b48: sb $zero, 1($v0)
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005a3b4c: sb $s0, 2($v0)
    *(uint8_t*)((v0) + 3) = s2;                                 // 0x005a3b50: sb $s2, 3($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a3b54: sw $v1, 0xc($v0)
    s2 = s2 + 1;                                                // 0x005a3b58: addiu $s2, $s2, 1
    v1 = (s2 < s1) ? 1 : 0;                                     // 0x005a3b5c: slt $v1, $s2, $s1
label_0x5a3b60:
    if (v1 != 0) goto label_0x5a3b2c;                           // 0x005a3b60: bnez $v1, 0x5a3b2c
    /* nop */                                                   // 0x005a3b64: nop 
label_0x5a3b68:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a3b68: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a3b6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a3b70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a3b74: lq $s0, 0($sp)
    return;                                                     // 0x005a3b78: jr $ra
    sp = sp + 0x40;                                             // 0x005a3b7c: addiu $sp, $sp, 0x40
}