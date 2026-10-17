void func_006b8b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b8b90: addiu $sp, $sp, -0x30
    v0 = 0x14;                                                  // 0x006b8b94: addiu $v0, $zero, 0x14
    *(uint64_t*)(sp) = s0;                                      // 0x006b8b98: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b8b9c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b8ba0: sd $s2, 0x10($sp)
    s2 = 0;                                                     // 0x006b8ba4: move $s2, $zero
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b8ba8: sd $s3, 0x18($sp)
    s3 = 0;                                                     // 0x006b8bac: move $s3, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b8bb0: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b8bb4: sd $ra, 0x20($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006b8bb8: lw $v1, 0($s0)
    if (v1 == v0) goto label_0x6b8c00;                          // 0x006b8bbc: beq $v1, $v0, 0x6b8c00
    *(uint32_t*)(a1) = v1;                                      // 0x006b8bc0: sw $v1, 0($a1)
    v0 = (v1 < 0x15) ? 1 : 0;                                   // 0x006b8bc4: slti $v0, $v1, 0x15
    if (v0 == 0) goto label_0x6b8be8;                           // 0x006b8bc8: beqz $v0, 0x6b8be8
    v0 = 0x1c;                                                  // 0x006b8bcc: addiu $v0, $zero, 0x1c
    v0 = 0x13;                                                  // 0x006b8bd0: addiu $v0, $zero, 0x13
    if (v1 == v0) { v0 = *(int32_t*)((s0) + 0x10); goto label_0x6b8c44; }  // 0x006b8bd4: beql $v1, $v0, 0x6b8c44
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8bd8: lw $v0, 0x10($s0)
    goto label_0x6b8c50;                                        // 0x006b8bdc: b 0x6b8c50
    s3 = 0x888;                                                 // 0x006b8be0: addiu $s3, $zero, 0x888
    /* nop */                                                   // 0x006b8be4: nop 
label_0x6b8be8:
    if (v1 == v0) goto label_0x6b8c08;                          // 0x006b8be8: beq $v1, $v0, 0x6b8c08
    v0 = 0x1e;                                                  // 0x006b8bec: addiu $v0, $zero, 0x1e
    if (v1 == v0) { v1 = *(int32_t*)((s0) + 0x10); goto label_0x6b8c28; }  // 0x006b8bf0: beql $v1, $v0, 0x6b8c28
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8bf4: lw $v1, 0x10($s0)
    goto label_0x6b8c50;                                        // 0x006b8bf8: b 0x6b8c50
    s3 = 0x888;                                                 // 0x006b8bfc: addiu $s3, $zero, 0x888
label_0x6b8c00:
    goto label_0x6b8c44;                                        // 0x006b8c00: b 0x6b8c44
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006b8c04: lw $v0, 0x10($s0)
label_0x6b8c08:
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006b8c08: lw $v1, 0x10($s0)
    v0 = v1 & 3;                                                // 0x006b8c0c: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x6b8c44;                           // 0x006b8c10: beqz $v0, 0x6b8c44
    v0 = (unsigned)v1 >> 2;                                     // 0x006b8c14: srl $v0, $v1, 2
    v0 = 0x6e << 16;                                            // 0x006b8c18: lui $v0, 0x6e
    s3 = 0x888;                                                 // 0x006b8c1c: addiu $s3, $zero, 0x888
    goto label_0x6b8c50;                                        // 0x006b8c20: b 0x6b8c50
    s2 = 0x006e0340;  // v0 + 0x340                             // 0x006b8c24: addiu $s2, $v0, 0x340
label_0x6b8c28:
    v0 = v1 & 1;                                                // 0x006b8c28: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6b8c40;                           // 0x006b8c2c: beqz $v0, 0x6b8c40
    v0 = 0x6e << 16;                                            // 0x006b8c30: lui $v0, 0x6e
    s3 = 0x888;                                                 // 0x006b8c34: addiu $s3, $zero, 0x888
    goto label_0x6b8c50;                                        // 0x006b8c38: b 0x6b8c50
    s2 = 0x006e0350;  // v0 + 0x350                             // 0x006b8c3c: addiu $s2, $v0, 0x350
label_0x6b8c40:
    v0 = (unsigned)v1 >> 1;                                     // 0x006b8c40: srl $v0, $v1, 1
label_0x6b8c44:
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006b8c44: sw $v0, 4($a1)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006b8c48: lw $v1, 0xc($s0)
    *(uint32_t*)((a1) + 8) = v1;                                // 0x006b8c4c: sw $v1, 8($a1)
label_0x6b8c50:
    if (s2 == 0) goto label_0x6b8c88;                           // 0x006b8c50: beqz $s2, 0x6b8c88
    v0 = s3;                                                    // 0x006b8c54: move $v0, $s3
    func_006c8e80();  // 6c8e80                                 // 0x006b8c58: jal 0x6c8e80
    a0 = s2;                                                    // 0x006b8c5c: move $a0, $s2
    s1 = v0 + 1;                                                // 0x006b8c60: addiu $s1, $v0, 1
    func_006c8dc8();  // 6c8dc8                                 // 0x006b8c64: jal 0x6c8dc8
    a0 = s1;                                                    // 0x006b8c68: move $a0, $s1
    if (v0 == 0) goto label_0x6b8c84;                           // 0x006b8c6c: beqz $v0, 0x6b8c84
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006b8c70: sw $v0, 0x1c($s0)
    a0 = v0;                                                    // 0x006b8c74: move $a0, $v0
    a1 = s2;                                                    // 0x006b8c78: move $a1, $s2
    func_006c8d48();  // 6c8d48                                 // 0x006b8c7c: jal 0x6c8d48
    a2 = s1;                                                    // 0x006b8c80: move $a2, $s1
label_0x6b8c84:
    v0 = s3;                                                    // 0x006b8c84: move $v0, $s3
label_0x6b8c88:
    s0 = *(int64_t*)(sp);                                       // 0x006b8c88: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b8c8c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b8c90: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b8c94: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b8c98: ld $ra, 0x20($sp)
    return;                                                     // 0x006b8c9c: jr $ra
    sp = sp + 0x30;                                             // 0x006b8ca0: addiu $sp, $sp, 0x30
}