void func_00702cb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00702cb8: addiu $sp, $sp, -0x30
    v0 = 0x70 << 16;                                            // 0x00702cbc: lui $v0, 0x70
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00702cc0: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00702cc4: move $s1, $a1
    a1 = 0x007030d8;  // v0 + 0x30d8                            // 0x00702cc8: addiu $a1, $v0, 0x30d8
    *(uint64_t*)(sp) = s0;                                      // 0x00702ccc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00702cd0: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00702cd4: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00702cd8: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x00702cdc: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00702ce0: sd $ra, 0x20($sp)
    func_0070b270();  // 70b270                                 // 0x00702ce4: jal 0x70b270
    s0 = a3;                                                    // 0x00702ce8: move $s0, $a3
    a1 = s1;                                                    // 0x00702cec: move $a1, $s1
    a3 = s0;                                                    // 0x00702cf0: move $a3, $s0
    if (v0 != 0) goto label_0x702d5c;                           // 0x00702cf4: bnez $v0, 0x702d5c
    a2 = s3;                                                    // 0x00702cf8: move $a2, $s3
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x00702cfc: lw $v0, 0x28($s2)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x00702d00: sw $zero, 8($v0)
    a0 = *(int32_t*)((s2) + 0x28);                              // 0x00702d04: lw $a0, 0x28($s2)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x00702d08: lw $v1, 0xc($a0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x00702d0c: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x00702d10: jalr $v0
    /* nop */                                                   // 0x00702d14: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x702d60; } // 0x00702d18: bnezl $v0, 0x702d60
    /* (delay slot executed only when the branch above is taken) */  // 0x00702d1c: ld $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x00702d20: lw $v0, 0x28($s2)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x00702d24: lw $v0, 8($v0)
    if (v0 == 0) goto label_0x702d4c;                           // 0x00702d28: beqz $v0, 0x702d4c
    t0 = s3;                                                    // 0x00702d2c: move $t0, $s3
    a3 = *(int32_t*)(v0);                                       // 0x00702d30: lw $a3, 0($v0)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x00702d34: lw $a1, 4($v0)
    a0 = s2;                                                    // 0x00702d38: move $a0, $s2
    func_00712258();  // 712258                                 // 0x00702d3c: jal 0x712258
    a2 = 1;                                                     // 0x00702d40: addiu $a2, $zero, 1
    if (v0 != 0) goto label_0x702d60;                           // 0x00702d44: bnez $v0, 0x702d60
    s0 = *(int64_t*)(sp);                                       // 0x00702d48: ld $s0, 0($sp)
label_0x702d4c:
    v1 = *(int32_t*)((s2) + 0x2c);                              // 0x00702d4c: lw $v1, 0x2c($s2)
    v0 = 0;                                                     // 0x00702d50: move $v0, $zero
    v1 = v1 | 1;                                                // 0x00702d54: ori $v1, $v1, 1
    *(uint32_t*)((s2) + 0x2c) = v1;                             // 0x00702d58: sw $v1, 0x2c($s2)
label_0x702d5c:
    s0 = *(int64_t*)(sp);                                       // 0x00702d5c: ld $s0, 0($sp)
label_0x702d60:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00702d60: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00702d64: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00702d68: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00702d6c: ld $ra, 0x20($sp)
    return;                                                     // 0x00702d70: jr $ra
    sp = sp + 0x30;                                             // 0x00702d74: addiu $sp, $sp, 0x30
}