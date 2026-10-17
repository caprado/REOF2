void func_00700c28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00700c28: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00700c2c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00700c30: sd $s0, 0x10($sp)
    s1 = 0;                                                     // 0x00700c34: move $s1, $zero
    s0 = a0;                                                    // 0x00700c38: move $s0, $a0
    if (s0 == 0) goto label_0x700d20;                           // 0x00700c3c: beqz $s0, 0x700d20
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00700c40: sd $ra, 0x30($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00700c44: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x700d38;                           // 0x00700c48: bnez $v0, 0x700d38
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00700c4c: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00700c50: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x700d20;                           // 0x00700c54: beqz $v0, 0x700d20
    /* nop */                                                   // 0x00700c58: nop 
    v0 = *(int32_t*)(s0);                                       // 0x00700c5c: lw $v0, 0($s0)
    func_006d8248();  // 6d8248                                 // 0x00700c60: jal 0x6d8248
    a0 = *(int32_t*)(v0);                                       // 0x00700c64: lw $a0, 0($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00700c68: lw $v1, 4($s0)
    a0 = v0;                                                    // 0x00700c6c: move $a0, $v0
    a1 = 0;                                                     // 0x00700c70: move $a1, $zero
    a2 = sp;                                                    // 0x00700c74: move $a2, $sp
    v0 = *(int32_t*)((v1) + 8);                                 // 0x00700c78: lw $v0, 8($v1)
    a3 = *(uint32_t*)(v1);                                      // 0x00700c7c: lwu $a3, 0($v1)
    func_006ce728();  // 6ce728                                 // 0x00700c80: jal 0x6ce728
    *(uint32_t*)(sp) = v0;                                      // 0x00700c84: sw $v0, 0($sp)
    s1 = v0;                                                    // 0x00700c88: move $s1, $v0
    if (s1 != 0) { *(uint32_t*)((s1) + 0x10) = 0; goto label_0x700cb4; }  // 0x00700c8c: bnezl $s1, 0x700cb4
    /* (delay slot executed only when the branch above is taken) */  // 0x00700c90: sw $zero, 0x10($s1)
    a0 = 0xb;                                                   // 0x00700c94: addiu $a0, $zero, 0xb
    a1 = 0xd1;                                                  // 0x00700c98: addiu $a1, $zero, 0xd1
    a2 = 0x98;                                                  // 0x00700c9c: addiu $a2, $zero, 0x98
    a3 = 0;                                                     // 0x00700ca0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x00700ca4: jal 0x6d3230
    t0 = 0;                                                     // 0x00700ca8: move $t0, $zero
    goto label_0x700d20;                                        // 0x00700cac: b 0x700d20
    /* nop */                                                   // 0x00700cb0: nop 
label_0x700cb4:
    v1 = 0x74;                                                  // 0x00700cb4: addiu $v1, $zero, 0x74
    v0 = *(int32_t*)(s1);                                       // 0x00700cb8: lw $v0, 0($s1)
    if (v0 != v1) goto label_0x700d14;                          // 0x00700cbc: bne $v0, $v1, 0x700d14
    a3 = *(int32_t*)(s0);                                       // 0x00700cc0: lw $a3, 0($s0)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x00700cc4: lw $v0, 4($a3)
    a0 = 0x10;                                                  // 0x00700cc8: addiu $a0, $zero, 0x10
    v1 = *(int32_t*)(v0);                                       // 0x00700ccc: lw $v1, 0($v0)
    if (v1 != a0) goto label_0x700d10;                          // 0x00700cd0: bne $v1, $a0, 0x700d10
    v0 = 1;                                                     // 0x00700cd4: addiu $v0, $zero, 1
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x00700cd8: lw $v1, 0xc($s1)
    a0 = s1 + 0xc;                                              // 0x00700cdc: addiu $a0, $s1, 0xc
    a1 = sp;                                                    // 0x00700ce0: move $a1, $sp
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x00700ce4: sw $zero, 8($v1)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x00700ce8: lw $v0, 4($a3)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x00700cec: lw $v1, 4($v0)
    a2 = *(int32_t*)((v1) + 8);                                 // 0x00700cf0: lw $a2, 8($v1)
    *(uint32_t*)(sp) = a2;                                      // 0x00700cf4: sw $a2, 0($sp)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x00700cf8: lw $v0, 4($a3)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x00700cfc: lw $v1, 4($v0)
    func_006ce368();  // 6ce368                                 // 0x00700d00: jal 0x6ce368
    a2 = *(uint32_t*)(v1);                                      // 0x00700d04: lwu $a2, 0($v1)
    if (v0 == 0) goto label_0x700d20;                           // 0x00700d08: beqz $v0, 0x700d20
    v0 = 1;                                                     // 0x00700d0c: addiu $v0, $zero, 1
label_0x700d10:
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x00700d10: sw $v0, 0x10($s1)
label_0x700d14:
    *(uint32_t*)((s0) + 8) = s1;                                // 0x00700d14: sw $s1, 8($s0)
    goto label_0x700d34;                                        // 0x00700d18: b 0x700d34
    v0 = s1;                                                    // 0x00700d1c: move $v0, $s1
label_0x700d20:
    if (s1 == 0) goto label_0x700d34;                           // 0x00700d20: beqz $s1, 0x700d34
    v0 = 0;                                                     // 0x00700d24: move $v0, $zero
    func_006da638();  // 6da638                                 // 0x00700d28: jal 0x6da638
    a0 = s1;                                                    // 0x00700d2c: move $a0, $s1
    v0 = 0;                                                     // 0x00700d30: move $v0, $zero
label_0x700d34:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00700d34: ld $ra, 0x30($sp)
label_0x700d38:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00700d38: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00700d3c: ld $s0, 0x10($sp)
    return;                                                     // 0x00700d40: jr $ra
    sp = sp + 0x40;                                             // 0x00700d44: addiu $sp, $sp, 0x40
}