void func_006f9048() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f9048: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f904c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f9050: sd $ra, 0x40($sp)
    s1 = a0;                                                    // 0x006f9054: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f9058: sd $s2, 0x30($sp)
    *(uint32_t*)(sp) = a1;                                      // 0x006f905c: sw $a1, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f9060: sd $s0, 0x10($sp)
    s0 = *(int32_t*)((s1) + 0x10);                              // 0x006f9064: lw $s0, 0x10($s1)
    if (s0 != 0) { v0 = *(int32_t*)((s1) + 8); goto label_0x6f90b0; }  // 0x006f9068: bnezl $s0, 0x6f90b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f906c: lw $v0, 8($s1)
    a2 = *(int32_t*)(s1);                                       // 0x006f9070: lw $a2, 0($s1)
    if (a2 <= 0) goto label_0x6f9100;                           // 0x006f9074: blez $a2, 0x6f9100
    s0 = 0;                                                     // 0x006f9078: move $s0, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006f907c: lw $a0, 4($s1)
    v0 = s0 << 2;                                               // 0x006f9080: sll $v0, $s0, 2
    /* nop */                                                   // 0x006f9084: nop 
label_0x6f9088:
    v0 = v0 + a0;                                               // 0x006f9088: addu $v0, $v0, $a0
    v1 = *(int32_t*)(v0);                                       // 0x006f908c: lw $v1, 0($v0)
    if (v1 == a1) goto label_0x6f9148;                          // 0x006f9090: beq $v1, $a1, 0x6f9148
    v0 = s0;                                                    // 0x006f9094: move $v0, $s0
    s0 = s0 + 1;                                                // 0x006f9098: addiu $s0, $s0, 1
    v0 = (s0 < a2) ? 1 : 0;                                     // 0x006f909c: slt $v0, $s0, $a2
    if (v0 != 0) goto label_0x6f9088;                           // 0x006f90a0: bnez $v0, 0x6f9088
    v0 = s0 << 2;                                               // 0x006f90a4: sll $v0, $s0, 2
    goto label_0x6f9148;                                        // 0x006f90a8: b 0x6f9148
    v0 = -1;                                                    // 0x006f90ac: addiu $v0, $zero, -1
label_0x6f90b0:
    if (v0 != 0) goto label_0x6f90d8;                           // 0x006f90b0: bnez $v0, 0x6f90d8
    v0 = *(int32_t*)(sp);                                       // 0x006f90b4: lw $v0, 0($sp)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006f90b8: lw $a0, 4($s1)
    a2 = 4;                                                     // 0x006f90bc: addiu $a2, $zero, 4
    a1 = *(int32_t*)(s1);                                       // 0x006f90c0: lw $a1, 0($s1)
    func_00108f48();  // 108f48                                 // 0x006f90c4: jal 0x108f48
    a3 = s0;                                                    // 0x006f90c8: move $a3, $s0
    v0 = 1;                                                     // 0x006f90cc: addiu $v0, $zero, 1
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006f90d0: sw $v0, 8($s1)
    v0 = *(int32_t*)(sp);                                       // 0x006f90d4: lw $v0, 0($sp)
label_0x6f90d8:
    if (v0 == 0) goto label_0x6f9100;                           // 0x006f90d8: beqz $v0, 0x6f9100
    t0 = s0;                                                    // 0x006f90dc: move $t0, $s0
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006f90e0: lw $a1, 4($s1)
    a2 = *(int32_t*)(s1);                                       // 0x006f90e4: lw $a2, 0($s1)
    a0 = sp;                                                    // 0x006f90e8: move $a0, $sp
    func_001037d0();  // 1037d0                                 // 0x006f90ec: jal 0x1037d0
    a3 = 4;                                                     // 0x006f90f0: addiu $a3, $zero, 4
    v1 = v0;                                                    // 0x006f90f4: move $v1, $v0
    if (v1 != 0) { v0 = *(int32_t*)((s1) + 4); goto label_0x6f9108; }  // 0x006f90f8: bnezl $v1, 0x6f9108
    /* (delay slot executed only when the branch above is taken) */  // 0x006f90fc: lw $v0, 4($s1)
label_0x6f9100:
    goto label_0x6f9148;                                        // 0x006f9100: b 0x6f9148
    v0 = -1;                                                    // 0x006f9104: addiu $v0, $zero, -1
label_0x6f9108:
    v0 = v1 - v0;                                               // 0x006f9108: subu $v0, $v1, $v0
    s0 = v0 >> 2;                                               // 0x006f910c: sra $s0, $v0, 2
    v1 = s0 << 2;                                               // 0x006f9110: sll $v1, $s0, 2
    goto label_0x6f9124;                                        // 0x006f9114: b 0x6f9124
    s2 = v1 + -4;                                               // 0x006f9118: addiu $s2, $v1, -4
    /* nop */                                                   // 0x006f911c: nop 
label_0x6f9120:
    s0 = s0 + -1;                                               // 0x006f9120: addiu $s0, $s0, -1
label_0x6f9124:
    if (s0 <= 0) goto label_0x6f9144;                           // 0x006f9124: blez $s0, 0x6f9144
    a1 = sp;                                                    // 0x006f9128: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006f912c: lw $a0, 4($s1)
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x006f9130: lw $v0, 0x10($s1)
    /* call function at address in v0 */                        // 0x006f9134: jalr $v0
    a0 = a0 + s2;                                               // 0x006f9138: addu $a0, $a0, $s2
    if (v0 >= 0) goto label_0x6f9120;                           // 0x006f913c: bgez $v0, 0x6f9120
    s2 = s2 + -4;                                               // 0x006f9140: addiu $s2, $s2, -4
label_0x6f9144:
    v0 = s0;                                                    // 0x006f9144: move $v0, $s0
label_0x6f9148:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f9148: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f914c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f9150: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f9154: ld $s0, 0x10($sp)
    return;                                                     // 0x006f9158: jr $ra
    sp = sp + 0x50;                                             // 0x006f915c: addiu $sp, $sp, 0x50
}