void func_0017bcf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0017bcf0: addiu $sp, $sp, -0x50
    t5 = a1 + 4;                                                // 0x0017bcf4: addiu $t5, $a1, 4
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0017bcf8: sd $s0, 0x20($sp)
    t1 = a1 + 0x24;                                             // 0x0017bcfc: addiu $t1, $a1, 0x24
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0017bd00: sd $s1, 0x28($sp)
    v1 = a0;                                                    // 0x0017bd04: move $v1, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0017bd08: sd $s2, 0x30($sp)
    s2 = a3;                                                    // 0x0017bd0c: move $s2, $a3
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0017bd10: sd $s3, 0x38($sp)
    s3 = a2;                                                    // 0x0017bd14: move $s3, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0017bd18: sd $ra, 0x40($sp)
    a1 = a1 + 0x14;                                             // 0x0017bd1c: addiu $a1, $a1, 0x14
    t2 = *(int32_t*)((t5) + 4);                                 // 0x0017bd20: lw $t2, 4($t5)
    t4 = *(int32_t*)((a1) + 4);                                 // 0x0017bd24: lw $t4, 4($a1)
    a3 = *(int32_t*)(a1);                                       // 0x0017bd28: lw $a3, 0($a1)
    s1 = t2;                                                    // 0x0017bd2c: move $s1, $t2
    v0 = *(int32_t*)((v1) + 8);                                 // 0x0017bd30: lw $v0, 8($v1)
    a1 = *(int32_t*)((v1) + 0xc);                               // 0x0017bd34: lw $a1, 0xc($v1)
    t3 = *(int32_t*)((t1) + 4);                                 // 0x0017bd38: lw $t3, 4($t1)
    if (v0 != 0) s1 = v0;                                       // 0x0017bd3c: movn $s1, $v0, $v0
    a2 = *(int32_t*)(t5);                                       // 0x0017bd40: lw $a2, 0($t5)
    s0 = a1;                                                    // 0x0017bd44: move $s0, $a1
    t0 = *(int32_t*)(t1);                                       // 0x0017bd48: lw $t0, 0($t1)
    *(uint32_t*)((sp) + 0x10) = t4;                             // 0x0017bd4c: sw $t4, 0x10($sp)
    *(uint32_t*)(sp) = a2;                                      // 0x0017bd50: sw $a2, 0($sp)
    *(uint32_t*)((sp) + 4) = a3;                                // 0x0017bd54: sw $a3, 4($sp)
    *(uint32_t*)((sp) + 8) = t0;                                // 0x0017bd58: sw $t0, 8($sp)
    *(uint32_t*)((sp) + 0x14) = t3;                             // 0x0017bd5c: sw $t3, 0x14($sp)
    if (a1 != 0) goto label_0x17bd6c;                           // 0x0017bd60: bnez $a1, 0x17bd6c
    *(uint32_t*)((sp) + 0xc) = t2;                              // 0x0017bd64: sw $t2, 0xc($sp)
    s0 = *(int32_t*)((t5) + 8);                                 // 0x0017bd68: lw $s0, 8($t5)
label_0x17bd6c:
    func_0017aa68();  // 17aa68                                 // 0x0017bd6c: jal 0x17aa68
    /* nop */                                                   // 0x0017bd70: nop 
    v1 = 1;                                                     // 0x0017bd74: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x17bd8c;                          // 0x0017bd78: bne $v0, $v1, 0x17bd8c
    a0 = sp;                                                    // 0x0017bd7c: move $a0, $sp
    v0 = (unsigned)s0 >> 0x1f;                                  // 0x0017bd80: srl $v0, $s0, 0x1f
    v0 = s0 + v0;                                               // 0x0017bd84: addu $v0, $s0, $v0
    s0 = v0 >> 1;                                               // 0x0017bd88: sra $s0, $v0, 1
label_0x17bd8c:
    a1 = s3;                                                    // 0x0017bd8c: move $a1, $s3
    a2 = s2;                                                    // 0x0017bd90: move $a2, $s2
    a3 = s1;                                                    // 0x0017bd94: move $a3, $s1
    func_00148f48();  // 148f48                                 // 0x0017bd98: jal 0x148f48
    t0 = s0;                                                    // 0x0017bd9c: move $t0, $s0
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0017bda0: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0017bda4: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0017bda8: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0017bdac: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0017bdb0: ld $ra, 0x40($sp)
    return;                                                     // 0x0017bdb4: jr $ra
    sp = sp + 0x50;                                             // 0x0017bdb8: addiu $sp, $sp, 0x50
}