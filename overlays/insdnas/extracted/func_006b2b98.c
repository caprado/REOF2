void func_006b2b98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b2b98: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006b2b9c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2ba0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b2ba4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b2ba8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b2bac: sd $s2, 0x10($sp)
    s2 = t2;                                                    // 0x006b2bb0: move $s2, $t2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b2bb4: sd $s3, 0x18($sp)
    s3 = t3;                                                    // 0x006b2bb8: move $s3, $t3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b2bbc: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x006b2bc0: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b2bc4: sd $s5, 0x28($sp)
    s5 = t1;                                                    // 0x006b2bc8: move $s5, $t1
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b2bcc: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x006b2bd0: move $s6, $a2
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b2bd4: sd $s7, 0x38($sp)
    s7 = a3;                                                    // 0x006b2bd8: move $s7, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b2bdc: sd $ra, 0x40($sp)
    if (s0 != 0) goto label_0x6b2bfc;                           // 0x006b2be0: bnez $s0, 0x6b2bfc
    a0 = 0x78;                                                  // 0x006b2be4: addiu $a0, $zero, 0x78
    func_006c8dc8();  // 6c8dc8                                 // 0x006b2be8: jal 0x6c8dc8
    /* nop */                                                   // 0x006b2bec: nop 
    s0 = v0;                                                    // 0x006b2bf0: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x6b2c5c; } // 0x006b2bf4: beqzl $s0, 0x6b2c5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2bf8: ld $s0, 0($sp)
label_0x6b2bfc:
    a2 = 0x78;                                                  // 0x006b2bfc: addiu $a2, $zero, 0x78
    a0 = s0;                                                    // 0x006b2c00: move $a0, $s0
    func_006c8d20();  // 6c8d20                                 // 0x006b2c04: jal 0x6c8d20
    a1 = 0;                                                     // 0x006b2c08: move $a1, $zero
    a0 = s0;                                                    // 0x006b2c0c: move $a0, $s0
    func_006b3f40();  // 6b3f40                                 // 0x006b2c10: jal 0x6b3f40
    a1 = s1;                                                    // 0x006b2c14: move $a1, $s1
    v0 = 0x6e << 16;                                            // 0x006b2c18: lui $v0, 0x6e
    v0 = 0x006d8cc8;  // v0 + -0x7338                           // 0x006b2c1c: addiu $v0, $v0, -0x7338
    *(uint32_t*)((s0) + 0x64) = s2;                             // 0x006b2c20: sw $s2, 0x64($s0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006b2c24: sw $v0, 0xc($s0)
    a2 = s4;                                                    // 0x006b2c28: move $a2, $s4
    *(uint32_t*)((s0) + 0x68) = s3;                             // 0x006b2c2c: sw $s3, 0x68($s0)
    a3 = s5;                                                    // 0x006b2c30: move $a3, $s5
    a0 = s0 + 0x10;                                             // 0x006b2c34: addiu $a0, $s0, 0x10
    func_006b3bd8();  // 6b3bd8                                 // 0x006b2c38: jal 0x6b3bd8
    a1 = s1;                                                    // 0x006b2c3c: move $a1, $s1
    a0 = s0 + 0x3c;                                             // 0x006b2c40: addiu $a0, $s0, 0x3c
    a1 = s1;                                                    // 0x006b2c44: move $a1, $s1
    a2 = s6;                                                    // 0x006b2c48: move $a2, $s6
    func_006b35c0();  // 6b35c0                                 // 0x006b2c4c: jal 0x6b35c0
    a3 = s7;                                                    // 0x006b2c50: move $a3, $s7
    v0 = s0;                                                    // 0x006b2c54: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006b2c58: ld $s0, 0($sp)
label_0x6b2c5c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2c5c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b2c60: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b2c64: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b2c68: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b2c6c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b2c70: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b2c74: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b2c78: ld $ra, 0x40($sp)
    return;                                                     // 0x006b2c7c: jr $ra
    sp = sp + 0x50;                                             // 0x006b2c80: addiu $sp, $sp, 0x50
}