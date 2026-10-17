void func_006c87f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c87f8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c87fc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c8800: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c8804: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c8808: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c880c: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x6c8820;                           // 0x006c8810: beqz $v0, 0x6c8820
    s1 = a1;                                                    // 0x006c8814: move $s1, $a1
    /* call function at address in v0 */                        // 0x006c8818: jalr $v0
    a0 = *(int32_t*)(s0);                                       // 0x006c881c: lw $a0, 0($s0)
label_0x6c8820:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c8820: lw $v1, 4($s0)
    v0 = 0;                                                     // 0x006c8824: move $v0, $zero
    if (v1 == s1) goto label_0x6c886c;                          // 0x006c8828: beq $v1, $s1, 0x6c886c
    a2 = v1;                                                    // 0x006c882c: move $a2, $v1
    a0 = *(int32_t*)(s0);                                       // 0x006c8830: lw $a0, 0($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006c8834: jal 0x6c8d20
    a1 = 0;                                                     // 0x006c8838: move $a1, $zero
    a0 = *(int32_t*)(s0);                                       // 0x006c883c: lw $a0, 0($s0)
    func_006c8de8();  // 6c8de8                                 // 0x006c8840: jal 0x6c8de8
    a1 = s1;                                                    // 0x006c8844: move $a1, $s1
    v1 = v0;                                                    // 0x006c8848: move $v1, $v0
    v0 = 0;                                                     // 0x006c884c: move $v0, $zero
    if (v1 != 0) goto label_0x6c8868;                           // 0x006c8850: bnez $v1, 0x6c8868
    *(uint32_t*)(s0) = v1;                                      // 0x006c8854: sw $v1, 0($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c8858: sw $zero, 4($s0)
    goto label_0x6c886c;                                        // 0x006c885c: b 0x6c886c
    v0 = 0x206;                                                 // 0x006c8860: addiu $v0, $zero, 0x206
    /* nop */                                                   // 0x006c8864: nop 
label_0x6c8868:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006c8868: sw $s1, 4($s0)
label_0x6c886c:
    s0 = *(int64_t*)(sp);                                       // 0x006c886c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c8870: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c8874: ld $ra, 0x10($sp)
    return;                                                     // 0x006c8878: jr $ra
    sp = sp + 0x20;                                             // 0x006c887c: addiu $sp, $sp, 0x20
}