void func_001c6b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001c6b00: addiu $sp, $sp, -0x50
    v1 = 2;                                                     // 0x001c6b04: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001c6b08: sd $ra, 0x40($sp)
    at = 0 | 0x84d0;                                            // 0x001c6b0c: ori $at, $zero, 0x84d0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c6b10: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c6b14: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001c6b18: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c6b1c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001c6b20: sq $s0, 0($sp)
    s2 = *(int32_t*)((a0) + 0xe8);                              // 0x001c6b24: lw $s2, 0xe8($a0)
    a0 = *(int32_t*)((a0) + 0xf8);                              // 0x001c6b28: lw $a0, 0xf8($a0)
    s1 = s2 + 0x2030;                                           // 0x001c6b2c: addiu $s1, $s2, 0x2030
    if (a0 == v1) goto label_0x1c6ba0;                          // 0x001c6b30: beq $a0, $v1, 0x1c6ba0
    s0 = s1 + at;                                               // 0x001c6b34: addu $s0, $s1, $at
    v1 = 1;                                                     // 0x001c6b38: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x1c6b80;                          // 0x001c6b3c: beq $a0, $v1, 0x1c6b80
    /* nop */                                                   // 0x001c6b40: nop 
    if (a0 == 0) goto label_0x1c6b54;                           // 0x001c6b44: beqz $a0, 0x1c6b54
    /* nop */                                                   // 0x001c6b48: nop 
    goto label_0x1c6bc0;                                        // 0x001c6b4c: b 0x1c6bc0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001c6b50: ld $ra, 0x40($sp)
label_0x1c6b54:
    func_001c6860();  // 1c6860                                 // 0x001c6b54: jal 0x1c6860
    a0 = s2 + 0x10;                                             // 0x001c6b58: addiu $a0, $s2, 0x10
    a1 = *(int32_t*)((s3) + 0x20);                              // 0x001c6b5c: lw $a1, 0x20($s3)
    func_001c6ab0();  // 1c6ab0                                 // 0x001c6b60: jal 0x1c6ab0
    a0 = s2 + 0x30;                                             // 0x001c6b64: addiu $a0, $s2, 0x30
    a2 = *(int32_t*)((s3) + 0x20);                              // 0x001c6b68: lw $a2, 0x20($s3)
    a0 = s2;                                                    // 0x001c6b6c: move $a0, $s2
    func_001c7050();  // 1c7050                                 // 0x001c6b70: jal 0x1c7050
    a1 = 0x2030;                                                // 0x001c6b74: addiu $a1, $zero, 0x2030
    goto label_0x1c6bbc;                                        // 0x001c6b78: b 0x1c6bbc
    /* nop */                                                   // 0x001c6b7c: nop 
label_0x1c6b80:
    func_001c6960();  // 1c6960                                 // 0x001c6b80: jal 0x1c6960
    a0 = s1;                                                    // 0x001c6b84: move $a0, $s1
    a2 = *(int32_t*)((s3) + 0x20);                              // 0x001c6b88: lw $a2, 0x20($s3)
    a0 = s1;                                                    // 0x001c6b8c: move $a0, $s1
    func_001c7050();  // 1c7050                                 // 0x001c6b90: jal 0x1c7050
    a1 = 0 | 0x84d0;                                            // 0x001c6b94: ori $a1, $zero, 0x84d0
    goto label_0x1c6bbc;                                        // 0x001c6b98: b 0x1c6bbc
    /* nop */                                                   // 0x001c6b9c: nop 
label_0x1c6ba0:
    func_001c6a10();  // 1c6a10                                 // 0x001c6ba0: jal 0x1c6a10
    a0 = s0;                                                    // 0x001c6ba4: move $a0, $s0
    a2 = *(int32_t*)((s3) + 0x20);                              // 0x001c6ba8: lw $a2, 0x20($s3)
    v0 = 1 << 16;                                               // 0x001c6bac: lui $v0, 1
    a0 = s0;                                                    // 0x001c6bb0: move $a0, $s0
    func_001c7050();  // 1c7050                                 // 0x001c6bb4: jal 0x1c7050
    a1 = 0x00010050;  // v0 | 0x50                              // 0x001c6bb8: ori $a1, $v0, 0x50
label_0x1c6bbc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001c6bbc: ld $ra, 0x40($sp)
label_0x1c6bc0:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c6bc0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c6bc4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c6bc8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c6bcc: lq $s0, 0($sp)
    return;                                                     // 0x001c6bd0: jr $ra
    sp = sp + 0x50;                                             // 0x001c6bd4: addiu $sp, $sp, 0x50
}