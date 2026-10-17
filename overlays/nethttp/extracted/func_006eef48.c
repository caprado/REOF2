void func_006eef48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006eef48: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006eef4c: sd $s3, 0x40($sp)
    a1 = sp + 3;                                                // 0x006eef50: addiu $a1, $sp, 3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006eef54: sd $s2, 0x30($sp)
    s3 = 0;                                                     // 0x006eef58: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006eef5c: sd $s0, 0x10($sp)
    s2 = 0;                                                     // 0x006eef60: move $s2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006eef64: sd $ra, 0x50($sp)
    s0 = a0;                                                    // 0x006eef68: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006eef6c: sd $s1, 0x20($sp)
    s1 = *(int32_t*)((s0) + 0xd4);                              // 0x006eef70: lw $s1, 0xd4($s0)
    v0 = *(int32_t*)((s0) + 0xd8);                              // 0x006eef74: lw $v0, 0xd8($s0)
    v1 = *(uint8_t*)((s0) + 0xd8);                              // 0x006eef78: lbu $v1, 0xd8($s0)
    a1 = a1 - s1;                                               // 0x006eef7c: subu $a1, $a1, $s1
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006eef80: sw $zero, 0xd4($s0)
    v0 = v0 >> 8;                                               // 0x006eef84: sra $v0, $v0, 8
    *(uint8_t*)((sp) + 1) = v0;                                 // 0x006eef88: sb $v0, 1($sp)
    a2 = s1;                                                    // 0x006eef8c: move $a2, $s1
    *(uint8_t*)((sp) + 2) = v1;                                 // 0x006eef90: sb $v1, 2($sp)
    func_006ee800();  // 6ee800                                 // 0x006eef94: jal 0x6ee800
    *(uint8_t*)(sp) = 0;                                        // 0x006eef98: sb $zero, 0($sp)
    a2 = v0;                                                    // 0x006eef9c: move $a2, $v0
    if (a2 >= 0) { v0 = *(int32_t*)((s0) + 0xd4); goto label_0x6eefb0; }  // 0x006eefa0: bgezl $a2, 0x6eefb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006eefa4: lw $v0, 0xd4($s0)
    goto label_0x6ef02c;                                        // 0x006eefa8: b 0x6ef02c
    *(uint32_t*)((s0) + 0xd4) = s1;                             // 0x006eefac: sw $s1, 0xd4($s0)
label_0x6eefb0:
    if (a2 == v0) goto label_0x6ef02c;                          // 0x006eefb0: beq $a2, $v0, 0x6ef02c
    v0 = s1 - a2;                                               // 0x006eefb4: subu $v0, $s1, $a2
    v1 = *(int32_t*)((s0) + 0xe0);                              // 0x006eefb8: lw $v1, 0xe0($s0)
    if (v1 == 0) goto label_0x6eefe8;                           // 0x006eefbc: beqz $v1, 0x6eefe8
    *(uint32_t*)((s0) + 0xd4) = v0;                             // 0x006eefc0: sw $v0, 0xd4($s0)
    v0 = 2;                                                     // 0x006eefc4: addiu $v0, $zero, 2
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006eefc8: lw $a0, 0x10($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006eefcc: sw $v0, 0x18($s0)
    a1 = 0xb;                                                   // 0x006eefd0: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006eefd4: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006eefd8: jal 0x6c2e70
    a3 = 0;                                                     // 0x006eefdc: move $a3, $zero
    v1 = 1;                                                     // 0x006eefe0: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006eefe4: sw $v1, 0x18($s0)
label_0x6eefe8:
    v0 = *(int32_t*)((s0) + 0xc4);                              // 0x006eefe8: lw $v0, 0xc4($s0)
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0xdc); goto label_0x6ef000; }  // 0x006eefec: beqzl $v0, 0x6ef000
    /* (delay slot executed only when the branch above is taken) */  // 0x006eeff0: lw $v0, 0xdc($s0)
    s3 = v0;                                                    // 0x006eeff4: move $s3, $v0
    goto label_0x6ef014;                                        // 0x006eeff8: b 0x6ef014
    s2 = *(int32_t*)((s0) + 0xc8);                              // 0x006eeffc: lw $s2, 0xc8($s0)
label_0x6ef000:
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006ef000: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6ef014;                           // 0x006ef004: beqz $v1, 0x6ef014
    /* nop */                                                   // 0x006ef008: nop 
    s2 = *(int32_t*)((v0) + 0x84);                              // 0x006ef00c: lw $s2, 0x84($v0)
    s3 = v1;                                                    // 0x006ef010: move $s3, $v1
label_0x6ef014:
    if (s3 == 0) goto label_0x6ef02c;                           // 0x006ef014: beqz $s3, 0x6ef02c
    a0 = s0;                                                    // 0x006ef018: move $a0, $s0
    a3 = s2;                                                    // 0x006ef01c: move $a3, $s2
    a2 = *(int32_t*)((a0) + 0xd8);                              // 0x006ef020: lw $a2, 0xd8($a0)
    /* call function at address in s3 */                        // 0x006ef024: jalr $s3
    a1 = 0x4008;                                                // 0x006ef028: addiu $a1, $zero, 0x4008
label_0x6ef02c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ef02c: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006ef030: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006ef034: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006ef038: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ef03c: ld $s0, 0x10($sp)
    return;                                                     // 0x006ef040: jr $ra
    sp = sp + 0x60;                                             // 0x006ef044: addiu $sp, $sp, 0x60
}