void func_00713de8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00713de8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00713dec: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x00713df0: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00713df4: sd $s4, 0x30($sp)
    s4 = s3 + 0xc;                                              // 0x00713df8: addiu $s4, $s3, 0xc
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00713dfc: sd $s2, 0x20($sp)
    s2 = s3 + 0x18;                                             // 0x00713e00: addiu $s2, $s3, 0x18
    a0 = s4;                                                    // 0x00713e04: move $a0, $s4
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00713e08: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00713e0c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00713e10: sd $ra, 0x38($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x00713e14: jal 0x70d8a0
    s1 = a1;                                                    // 0x00713e18: move $s1, $a1
    func_0070d8a0();  // 70d8a0                                 // 0x00713e1c: jal 0x70d8a0
    a0 = s2;                                                    // 0x00713e20: move $a0, $s2
    func_0070d8a0();  // 70d8a0                                 // 0x00713e24: jal 0x70d8a0
    a0 = sp;                                                    // 0x00713e28: move $a0, $sp
    goto label_0x713e80;                                        // 0x00713e2c: b 0x713e80
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x00713e30: sw $zero, 4($s3)
    /* nop */                                                   // 0x00713e34: nop 
label_0x713e38:
    func_0070bcb8();  // 70bcb8                                 // 0x00713e38: jal 0x70bcb8
    a1 = sp;                                                    // 0x00713e3c: move $a1, $sp
    if (v0 == 0) { s0 = 0x11; goto label_0x713ecc; }            // 0x00713e40: beqzl $v0, 0x713ecc
    /* (delay slot executed only when the branch above is taken) */  // 0x00713e44: addiu $s0, $zero, 0x11
    func_0070c298();  // 70c298                                 // 0x00713e48: jal 0x70c298
    a0 = s4;                                                    // 0x00713e4c: move $a0, $s4
    a0 = v0 + 7;                                                // 0x00713e50: addiu $a0, $v0, 7
    v0 = v0 + 0xe;                                              // 0x00713e54: addiu $v0, $v0, 0xe
    v1 = (a0 < 0) ? 1 : 0;                                      // 0x00713e58: slti $v1, $a0, 0
    if (v1 != 0) a0 = v0;                                       // 0x00713e5c: movn $a0, $v0, $v1
    a0 = a0 >> 3;                                               // 0x00713e60: sra $a0, $a0, 3
    func_00714330();  // 714330                                 // 0x00713e64: jal 0x714330
    *(uint32_t*)(s3) = a0;                                      // 0x00713e68: sw $a0, 0($s3)
    if (v0 == 0) goto label_0x713ee8;                           // 0x00713e6c: beqz $v0, 0x713ee8
    *(uint32_t*)((s3) + 4) = v0;                                // 0x00713e70: sw $v0, 4($s3)
    goto label_0x713ecc;                                        // 0x00713e74: b 0x713ecc
    *(uint32_t*)((s3) + 8) = 0;                                 // 0x00713e78: sw $zero, 8($s3)
    /* nop */                                                   // 0x00713e7c: nop 
label_0x713e80:
    a0 = *(int32_t*)(s1);                                       // 0x00713e80: lw $a0, 0($s1)
    a2 = s4;                                                    // 0x00713e84: move $a2, $s4
    func_0070c4d0();  // 70c4d0                                 // 0x00713e88: jal 0x70c4d0
    a1 = *(int32_t*)((s1) + 4);                                 // 0x00713e8c: lw $a1, 4($s1)
    s0 = v0;                                                    // 0x00713e90: move $s0, $v0
    if (s0 != 0) goto label_0x713ecc;                           // 0x00713e94: bnez $s0, 0x713ecc
    a2 = s2;                                                    // 0x00713e98: move $a2, $s2
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x00713e9c: lw $a1, 0xc($s1)
    func_0070c4d0();  // 70c4d0                                 // 0x00713ea0: jal 0x70c4d0
    a0 = *(int32_t*)((s1) + 8);                                 // 0x00713ea4: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x00713ea8: move $s0, $v0
    if (s0 != 0) goto label_0x713ecc;                           // 0x00713eac: bnez $s0, 0x713ecc
    /* nop */                                                   // 0x00713eb0: nop 
    a0 = 1;                                                     // 0x00713eb4: addiu $a0, $zero, 1
    func_0070c908();  // 70c908                                 // 0x00713eb8: jal 0x70c908
    a1 = sp;                                                    // 0x00713ebc: move $a1, $sp
    s0 = v0;                                                    // 0x00713ec0: move $s0, $v0
    if (s0 == 0) { a0 = s2; goto label_0x713e38; }              // 0x00713ec4: beqzl $s0, 0x713e38
    /* (delay slot executed only when the branch above is taken) */  // 0x00713ec8: move $a0, $s2
label_0x713ecc:
    func_0070d8b0();  // 70d8b0                                 // 0x00713ecc: jal 0x70d8b0
    a0 = sp;                                                    // 0x00713ed0: move $a0, $sp
    if (s0 != 0) goto label_0x713ef0;                           // 0x00713ed4: bnez $s0, 0x713ef0
    v0 = 0;                                                     // 0x00713ed8: move $v0, $zero
    goto label_0x713efc;                                        // 0x00713edc: b 0x713efc
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00713ee0: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x00713ee4: nop 
label_0x713ee8:
    goto label_0x713ecc;                                        // 0x00713ee8: b 0x713ecc
    s0 = 0x10;                                                  // 0x00713eec: addiu $s0, $zero, 0x10
label_0x713ef0:
    func_00704878();  // 704878                                 // 0x00713ef0: jal 0x704878
    a0 = s0;                                                    // 0x00713ef4: move $a0, $s0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00713ef8: ld $s0, 0x10($sp)
label_0x713efc:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00713efc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00713f00: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00713f04: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00713f08: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00713f0c: ld $ra, 0x38($sp)
    return;                                                     // 0x00713f10: jr $ra
    sp = sp + 0x40;                                             // 0x00713f14: addiu $sp, $sp, 0x40
}