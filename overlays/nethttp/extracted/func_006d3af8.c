void func_006d3af8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d3af8: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006d3afc: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006d3b00: sd $s0, 0($sp)
    a1 = 0;                                                     // 0x006d3b04: move $a1, $zero
    s0 = a0;                                                    // 0x006d3b08: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d3b0c: sd $ra, 0x10($sp)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006d3b10: sw $zero, 8($s0)
    a0 = s0 + 0xc;                                              // 0x006d3b14: addiu $a0, $s0, 0xc
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006d3b18: sw $v0, 4($s0)
    func_00107c70();  // 107c70                                 // 0x006d3b1c: jal 0x107c70
    a2 = 0x20;                                                  // 0x006d3b20: addiu $a2, $zero, 0x20
    a0 = s0 + 0x2c;                                             // 0x006d3b24: addiu $a0, $s0, 0x2c
    a1 = 0;                                                     // 0x006d3b28: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d3b2c: jal 0x107c70
    a2 = 0x20;                                                  // 0x006d3b30: addiu $a2, $zero, 0x20
    a0 = s0 + 0x4c;                                             // 0x006d3b34: addiu $a0, $s0, 0x4c
    a1 = 0;                                                     // 0x006d3b38: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d3b3c: jal 0x107c70
    a2 = 0x20;                                                  // 0x006d3b40: addiu $a2, $zero, 0x20
    v1 = *(int32_t*)(s0);                                       // 0x006d3b44: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x6d3bb8;                           // 0x006d3b48: beqz $v1, 0x6d3bb8
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x006d3b4c: sw $zero, 0x6c($s0)
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x006d3b50: lw $a2, 0x74($s0)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x006d3b54: lw $v0, 0x1c($v1)
    if (a2 == v0) goto label_0x6d3bbc;                          // 0x006d3b58: beq $a2, $v0, 0x6d3bbc
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3b5c: lw $a0, 0x78($s0)
    if (a0 == 0) goto label_0x6d3b7c;                           // 0x006d3b60: beqz $a0, 0x6d3b7c
    /* nop */                                                   // 0x006d3b64: nop 
    func_00107c70();  // 107c70                                 // 0x006d3b68: jal 0x107c70
    a1 = 0;                                                     // 0x006d3b6c: move $a1, $zero
    func_006defa8();  // 6defa8                                 // 0x006d3b70: jal 0x6defa8
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3b74: lw $a0, 0x78($s0)
    v1 = *(int32_t*)(s0);                                       // 0x006d3b78: lw $v1, 0($s0)
label_0x6d3b7c:
    func_006def58();  // 6def58                                 // 0x006d3b7c: jal 0x6def58
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x006d3b80: lw $a0, 0x1c($v1)
    if (v0 != 0) goto label_0x6d3bac;                           // 0x006d3b84: bnez $v0, 0x6d3bac
    *(uint32_t*)((s0) + 0x78) = v0;                             // 0x006d3b88: sw $v0, 0x78($s0)
    a0 = 6;                                                     // 0x006d3b8c: addiu $a0, $zero, 6
    a1 = 0x6c;                                                  // 0x006d3b90: addiu $a1, $zero, 0x6c
    a2 = 0x21;                                                  // 0x006d3b94: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d3b98: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d3b9c: jal 0x6d3230
    t0 = 0;                                                     // 0x006d3ba0: move $t0, $zero
    goto label_0x6d3bdc;                                        // 0x006d3ba4: b 0x6d3bdc
    v0 = 0;                                                     // 0x006d3ba8: move $v0, $zero
label_0x6d3bac:
    v0 = *(int32_t*)(s0);                                       // 0x006d3bac: lw $v0, 0($s0)
    v1 = *(int32_t*)((v0) + 0x1c);                              // 0x006d3bb0: lw $v1, 0x1c($v0)
    *(uint32_t*)((s0) + 0x74) = v1;                             // 0x006d3bb4: sw $v1, 0x74($s0)
label_0x6d3bb8:
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3bb8: lw $a0, 0x78($s0)
label_0x6d3bbc:
    if (a0 == 0) { *(uint64_t*)((s0) + 0x88) = 0; goto label_0x6d3bd4; }  // 0x006d3bbc: beqzl $a0, 0x6d3bd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3bc0: sd $zero, 0x88($s0)
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x006d3bc4: lw $a2, 0x74($s0)
    func_00107c70();  // 107c70                                 // 0x006d3bc8: jal 0x107c70
    a1 = 0;                                                     // 0x006d3bcc: move $a1, $zero
    *(uint64_t*)((s0) + 0x88) = 0;                              // 0x006d3bd0: sd $zero, 0x88($s0)
label_0x6d3bd4:
    v0 = 1;                                                     // 0x006d3bd4: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x006d3bd8: sw $zero, 0x80($s0)
label_0x6d3bdc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d3bdc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3be0: ld $s0, 0($sp)
    return;                                                     // 0x006d3be4: jr $ra
    sp = sp + 0x20;                                             // 0x006d3be8: addiu $sp, $sp, 0x20
}