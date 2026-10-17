void func_006fce80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fce80: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fce84: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fce88: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006fce8c: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fce90: sd $s2, 0x20($sp)
    s3 = 0;                                                     // 0x006fce94: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fce98: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fce9c: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fcea0: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006fcea4: move $s1, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fcea8: sd $ra, 0x50($sp)
    if (s2 == 0) goto label_0x6fcedc;                           // 0x006fceac: beqz $s2, 0x6fcedc
    s0 = a2;                                                    // 0x006fceb0: move $s0, $a2
    v0 = *(int32_t*)(s2);                                       // 0x006fceb4: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6fcee4;                           // 0x006fceb8: bnez $v0, 0x6fcee4
    s1 = v0;                                                    // 0x006fcebc: move $s1, $v0
    func_006f7f90();  // 6f7f90                                 // 0x006fcec0: jal 0x6f7f90
    a0 = 0;                                                     // 0x006fcec4: move $a0, $zero
    s1 = v0;                                                    // 0x006fcec8: move $s1, $v0
    if (s1 == 0) goto label_0x6fcf40;                           // 0x006fcecc: beqz $s1, 0x6fcf40
    a0 = 0xb;                                                   // 0x006fced0: addiu $a0, $zero, 0xb
    goto label_0x6fcee8;                                        // 0x006fced4: b 0x6fcee8
    v1 = *(int32_t*)(s1);                                       // 0x006fced8: lw $v1, 0($s1)
label_0x6fcedc:
    v0 = *(int32_t*)(s1);                                       // 0x006fcedc: lw $v0, 0($s1)
    s1 = v0;                                                    // 0x006fcee0: move $s1, $v0
label_0x6fcee4:
    v1 = *(int32_t*)(s1);                                       // 0x006fcee4: lw $v1, 0($s1)
label_0x6fcee8:
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006fcee8: slt $v0, $v1, $s0
    if (v0 == 0) goto label_0x6fcefc;                           // 0x006fceec: beqz $v0, 0x6fcefc
    v0 = -1;                                                    // 0x006fcef0: addiu $v0, $zero, -1
    goto label_0x6fcf04;                                        // 0x006fcef4: b 0x6fcf04
    s0 = v1;                                                    // 0x006fcef8: move $s0, $v1
label_0x6fcefc:
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006fcefc: slt $v0, $v0, $s0
    if (v0 == 0) s0 = v1;                                       // 0x006fcf00: movz $s0, $v1, $v0
label_0x6fcf04:
    func_006fc318();  // 6fc318                                 // 0x006fcf04: jal 0x6fc318
    a0 = s4;                                                    // 0x006fcf08: move $a0, $s4
    s3 = v0;                                                    // 0x006fcf0c: move $s3, $v0
    if (s3 == 0) goto label_0x6fcf64;                           // 0x006fcf10: beqz $s3, 0x6fcf64
    a2 = s0;                                                    // 0x006fcf14: move $a2, $s0
    a0 = s1;                                                    // 0x006fcf18: move $a0, $s1
    func_006f8030();  // 6f8030                                 // 0x006fcf1c: jal 0x6f8030
    a1 = s3;                                                    // 0x006fcf20: move $a1, $s3
    if (v0 == 0) goto label_0x6fcf40;                           // 0x006fcf24: beqz $v0, 0x6fcf40
    a0 = 0xb;                                                   // 0x006fcf28: addiu $a0, $zero, 0xb
    v0 = *(int32_t*)(s2);                                       // 0x006fcf2c: lw $v0, 0($s2)
    if (v0 == 0) { *(uint32_t*)(s2) = s1; goto label_0x6fcf38; }  // 0x006fcf30: beqzl $v0, 0x6fcf38
    /* (delay slot executed only when the branch above is taken) */  // 0x006fcf34: sw $s1, 0($s2)
label_0x6fcf38:
    goto label_0x6fcf78;                                        // 0x006fcf38: b 0x6fcf78
    v0 = s1;                                                    // 0x006fcf3c: move $v0, $s1
label_0x6fcf40:
    a1 = 0xd9;                                                  // 0x006fcf40: addiu $a1, $zero, 0xd9
    a2 = 0x21;                                                  // 0x006fcf44: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fcf48: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fcf4c: jal 0x6d3230
    t0 = 0;                                                     // 0x006fcf50: move $t0, $zero
    if (s3 == 0) goto label_0x6fcf64;                           // 0x006fcf54: beqz $s3, 0x6fcf64
    /* nop */                                                   // 0x006fcf58: nop 
    func_00700610();  // 700610                                 // 0x006fcf5c: jal 0x700610
    a0 = s3;                                                    // 0x006fcf60: move $a0, $s3
label_0x6fcf64:
    if (s1 == 0) goto label_0x6fcf78;                           // 0x006fcf64: beqz $s1, 0x6fcf78
    v0 = 0;                                                     // 0x006fcf68: move $v0, $zero
    func_006f8558();  // 6f8558                                 // 0x006fcf6c: jal 0x6f8558
    a0 = s1;                                                    // 0x006fcf70: move $a0, $s1
    v0 = 0;                                                     // 0x006fcf74: move $v0, $zero
label_0x6fcf78:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fcf78: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fcf7c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fcf80: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fcf84: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fcf88: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fcf8c: ld $s0, 0($sp)
    return;                                                     // 0x006fcf90: jr $ra
    sp = sp + 0x60;                                             // 0x006fcf94: addiu $sp, $sp, 0x60
}