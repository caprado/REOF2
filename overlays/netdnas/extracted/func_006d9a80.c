void func_006d9a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d9a80: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d9a84: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d9a88: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006d9a8c: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d9a90: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006d9a94: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006d9a98: sd $s0, 0($sp)
    v1 = *(int32_t*)(s1);                                       // 0x006d9a9c: lw $v1, 0($s1)
    v0 = *(int32_t*)(s2);                                       // 0x006d9aa0: lw $v0, 0($s2)
    if (v1 == v0) goto label_0x6d9ab8;                          // 0x006d9aa4: beq $v1, $v0, 0x6d9ab8
    a0 = 6;                                                     // 0x006d9aa8: addiu $a0, $zero, 6
    a1 = 0x68;                                                  // 0x006d9aac: addiu $a1, $zero, 0x68
    goto label_0x6d9ad0;                                        // 0x006d9ab0: b 0x6d9ad0
    a2 = 0x66;                                                  // 0x006d9ab4: addiu $a2, $zero, 0x66
label_0x6d9ab8:
    func_006d9bb8();  // 6d9bb8                                 // 0x006d9ab8: jal 0x6d9bb8
    a0 = s2;                                                    // 0x006d9abc: move $a0, $s2
    if (v0 == 0) goto label_0x6d9ae4;                           // 0x006d9ac0: beqz $v0, 0x6d9ae4
    a0 = 6;                                                     // 0x006d9ac4: addiu $a0, $zero, 6
    a1 = 0x68;                                                  // 0x006d9ac8: addiu $a1, $zero, 0x68
    a2 = 0x73;                                                  // 0x006d9acc: addiu $a2, $zero, 0x73
label_0x6d9ad0:
    a3 = 0;                                                     // 0x006d9ad0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d9ad4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d9ad8: move $t0, $zero
    goto label_0x6d9ba0;                                        // 0x006d9adc: b 0x6d9ba0
    v0 = 0;                                                     // 0x006d9ae0: move $v0, $zero
label_0x6d9ae4:
    v1 = *(int32_t*)(s1);                                       // 0x006d9ae4: lw $v1, 0($s1)
    v0 = 0x74;                                                  // 0x006d9ae8: addiu $v0, $zero, 0x74
    if (v1 != v0) goto label_0x6d9ba0;                          // 0x006d9aec: bne $v1, $v0, 0x6d9ba0
    v0 = 1;                                                     // 0x006d9af0: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006d9af4: lw $v0, 0xc($s2)
    func_006c4760();  // 6c4760                                 // 0x006d9af8: jal 0x6c4760
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006d9afc: lw $a0, 0xc($v0)
    s0 = v0;                                                    // 0x006d9b00: move $s0, $v0
    if (s0 == 0) goto label_0x6d9ba0;                           // 0x006d9b04: beqz $s0, 0x6d9ba0
    v0 = 0;                                                     // 0x006d9b08: move $v0, $zero
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006d9b0c: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006d9b10: lw $a0, 0xc($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0xc) = s0; goto label_0x6d9b2c; }  // 0x006d9b14: beqzl $a0, 0x6d9b2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d9b18: sw $s0, 0xc($v0)
    func_006c4408();  // 6c4408                                 // 0x006d9b1c: jal 0x6c4408
    /* nop */                                                   // 0x006d9b20: nop 
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006d9b24: lw $v0, 0xc($s1)
    *(uint32_t*)((v0) + 0xc) = s0;                              // 0x006d9b28: sw $s0, 0xc($v0)
label_0x6d9b2c:
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006d9b2c: lw $v0, 0xc($s2)
    func_006c4760();  // 6c4760                                 // 0x006d9b30: jal 0x6c4760
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x006d9b34: lw $a0, 0x10($v0)
    s0 = v0;                                                    // 0x006d9b38: move $s0, $v0
    if (s0 == 0) goto label_0x6d9ba0;                           // 0x006d9b3c: beqz $s0, 0x6d9ba0
    v0 = 0;                                                     // 0x006d9b40: move $v0, $zero
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006d9b44: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x006d9b48: lw $a0, 0x10($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0x10) = s0; goto label_0x6d9b64; }  // 0x006d9b4c: beqzl $a0, 0x6d9b64
    /* (delay slot executed only when the branch above is taken) */  // 0x006d9b50: sw $s0, 0x10($v0)
    func_006c4408();  // 6c4408                                 // 0x006d9b54: jal 0x6c4408
    /* nop */                                                   // 0x006d9b58: nop 
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006d9b5c: lw $v0, 0xc($s1)
    *(uint32_t*)((v0) + 0x10) = s0;                             // 0x006d9b60: sw $s0, 0x10($v0)
label_0x6d9b64:
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006d9b64: lw $v0, 0xc($s2)
    func_006c4760();  // 6c4760                                 // 0x006d9b68: jal 0x6c4760
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x006d9b6c: lw $a0, 0x14($v0)
    s0 = v0;                                                    // 0x006d9b70: move $s0, $v0
    if (s0 == 0) goto label_0x6d9ba0;                           // 0x006d9b74: beqz $s0, 0x6d9ba0
    v0 = 0;                                                     // 0x006d9b78: move $v0, $zero
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006d9b7c: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x006d9b80: lw $a0, 0x14($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0x14) = s0; goto label_0x6d9b9c; }  // 0x006d9b84: beqzl $a0, 0x6d9b9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d9b88: sw $s0, 0x14($v0)
    func_006c4408();  // 6c4408                                 // 0x006d9b8c: jal 0x6c4408
    /* nop */                                                   // 0x006d9b90: nop 
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006d9b94: lw $v0, 0xc($s1)
    *(uint32_t*)((v0) + 0x14) = s0;                             // 0x006d9b98: sw $s0, 0x14($v0)
label_0x6d9b9c:
    v0 = 1;                                                     // 0x006d9b9c: addiu $v0, $zero, 1
label_0x6d9ba0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d9ba0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d9ba4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d9ba8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d9bac: ld $s0, 0($sp)
    return;                                                     // 0x006d9bb0: jr $ra
    sp = sp + 0x40;                                             // 0x006d9bb4: addiu $sp, $sp, 0x40
}