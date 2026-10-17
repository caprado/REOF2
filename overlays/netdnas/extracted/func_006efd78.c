void func_006efd78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006efd78: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006efd7c: sd $s3, 0x40($sp)
    a1 = sp + 3;                                                // 0x006efd80: addiu $a1, $sp, 3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006efd84: sd $s2, 0x30($sp)
    s3 = 0;                                                     // 0x006efd88: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006efd8c: sd $s0, 0x10($sp)
    s2 = 0;                                                     // 0x006efd90: move $s2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006efd94: sd $ra, 0x50($sp)
    s0 = a0;                                                    // 0x006efd98: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006efd9c: sd $s1, 0x20($sp)
    s1 = *(int32_t*)((s0) + 0xd4);                              // 0x006efda0: lw $s1, 0xd4($s0)
    v0 = *(int32_t*)((s0) + 0xd8);                              // 0x006efda4: lw $v0, 0xd8($s0)
    v1 = *(uint8_t*)((s0) + 0xd8);                              // 0x006efda8: lbu $v1, 0xd8($s0)
    a1 = a1 - s1;                                               // 0x006efdac: subu $a1, $a1, $s1
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006efdb0: sw $zero, 0xd4($s0)
    v0 = v0 >> 8;                                               // 0x006efdb4: sra $v0, $v0, 8
    *(uint8_t*)((sp) + 1) = v0;                                 // 0x006efdb8: sb $v0, 1($sp)
    a2 = s1;                                                    // 0x006efdbc: move $a2, $s1
    *(uint8_t*)((sp) + 2) = v1;                                 // 0x006efdc0: sb $v1, 2($sp)
    func_006ef630();  // 6ef630                                 // 0x006efdc4: jal 0x6ef630
    *(uint8_t*)(sp) = 0;                                        // 0x006efdc8: sb $zero, 0($sp)
    a2 = v0;                                                    // 0x006efdcc: move $a2, $v0
    if (a2 >= 0) { v0 = *(int32_t*)((s0) + 0xd4); goto label_0x6efde0; }  // 0x006efdd0: bgezl $a2, 0x6efde0
    /* (delay slot executed only when the branch above is taken) */  // 0x006efdd4: lw $v0, 0xd4($s0)
    goto label_0x6efe5c;                                        // 0x006efdd8: b 0x6efe5c
    *(uint32_t*)((s0) + 0xd4) = s1;                             // 0x006efddc: sw $s1, 0xd4($s0)
label_0x6efde0:
    if (a2 == v0) goto label_0x6efe5c;                          // 0x006efde0: beq $a2, $v0, 0x6efe5c
    v0 = s1 - a2;                                               // 0x006efde4: subu $v0, $s1, $a2
    v1 = *(int32_t*)((s0) + 0xe0);                              // 0x006efde8: lw $v1, 0xe0($s0)
    if (v1 == 0) goto label_0x6efe18;                           // 0x006efdec: beqz $v1, 0x6efe18
    *(uint32_t*)((s0) + 0xd4) = v0;                             // 0x006efdf0: sw $v0, 0xd4($s0)
    v0 = 2;                                                     // 0x006efdf4: addiu $v0, $zero, 2
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006efdf8: lw $a0, 0x10($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006efdfc: sw $v0, 0x18($s0)
    a1 = 0xb;                                                   // 0x006efe00: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006efe04: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006efe08: jal 0x6c3090
    a3 = 0;                                                     // 0x006efe0c: move $a3, $zero
    v1 = 1;                                                     // 0x006efe10: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006efe14: sw $v1, 0x18($s0)
label_0x6efe18:
    v0 = *(int32_t*)((s0) + 0xc4);                              // 0x006efe18: lw $v0, 0xc4($s0)
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0xdc); goto label_0x6efe30; }  // 0x006efe1c: beqzl $v0, 0x6efe30
    /* (delay slot executed only when the branch above is taken) */  // 0x006efe20: lw $v0, 0xdc($s0)
    s3 = v0;                                                    // 0x006efe24: move $s3, $v0
    goto label_0x6efe44;                                        // 0x006efe28: b 0x6efe44
    s2 = *(int32_t*)((s0) + 0xc8);                              // 0x006efe2c: lw $s2, 0xc8($s0)
label_0x6efe30:
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006efe30: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6efe44;                           // 0x006efe34: beqz $v1, 0x6efe44
    /* nop */                                                   // 0x006efe38: nop 
    s2 = *(int32_t*)((v0) + 0x84);                              // 0x006efe3c: lw $s2, 0x84($v0)
    s3 = v1;                                                    // 0x006efe40: move $s3, $v1
label_0x6efe44:
    if (s3 == 0) goto label_0x6efe5c;                           // 0x006efe44: beqz $s3, 0x6efe5c
    a0 = s0;                                                    // 0x006efe48: move $a0, $s0
    a3 = s2;                                                    // 0x006efe4c: move $a3, $s2
    a2 = *(int32_t*)((a0) + 0xd8);                              // 0x006efe50: lw $a2, 0xd8($a0)
    /* call function at address in s3 */                        // 0x006efe54: jalr $s3
    a1 = 0x4008;                                                // 0x006efe58: addiu $a1, $zero, 0x4008
label_0x6efe5c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006efe5c: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006efe60: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006efe64: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006efe68: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006efe6c: ld $s0, 0x10($sp)
    return;                                                     // 0x006efe70: jr $ra
    sp = sp + 0x60;                                             // 0x006efe74: addiu $sp, $sp, 0x60
}