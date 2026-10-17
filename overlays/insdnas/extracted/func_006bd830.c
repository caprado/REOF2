void func_006bd830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bd830: addiu $sp, $sp, -0x10
    a3 = a0 + 0x3f;                                             // 0x006bd834: addiu $a3, $a0, 0x3f
    *(uint64_t*)(sp) = ra;                                      // 0x006bd838: sd $ra, 0($sp)
    a2 = (a0 < 0) ? 1 : 0;                                      // 0x006bd83c: slti $a2, $a0, 0
    t0 = a1;                                                    // 0x006bd840: move $t0, $a1
    v0 = a0;                                                    // 0x006bd844: move $v0, $a0
    if (a2 != 0) v0 = a3;                                       // 0x006bd848: movn $v0, $a3, $a2
    v1 = *(int32_t*)((t0) + 4);                                 // 0x006bd84c: lw $v1, 4($t0)
    v0 = v0 >> 6;                                               // 0x006bd850: sra $v0, $v0, 6
    a3 = v0 << 3;                                               // 0x006bd854: sll $a3, $v0, 3
    v1 = (v0 < v1) ? 1 : 0;                                     // 0x006bd858: slt $v1, $v0, $v1
    v0 = v0 << 6;                                               // 0x006bd85c: sll $v0, $v0, 6
    if (v1 == 0) goto label_0x6bd894;                           // 0x006bd860: beqz $v1, 0x6bd894
    a2 = a0 - v0;                                               // 0x006bd864: subu $a2, $a0, $v0
    a0 = *(int32_t*)((t0) + 8);                                 // 0x006bd868: lw $a0, 8($t0)
    v0 = 1;                                                     // 0x006bd86c: addiu $v0, $zero, 1
    v0 = v0 << a2;                                              // 0x006bd870: dsllv $v0, $v0, $a2
    a0 = a3 + a0;                                               // 0x006bd874: addu $a0, $a3, $a0
    v0 = ~v0;                                                   // 0x006bd878: not $v0, $v0
    v1 = *(int64_t*)(a0);                                       // 0x006bd87c: ld $v1, 0($a0)
    v1 = v1 & v0;                                               // 0x006bd880: and $v1, $v1, $v0
    *(uint64_t*)(a0) = v1;                                      // 0x006bd884: sd $v1, 0($a0)
    a0 = *(int32_t*)((t0) + 4);                                 // 0x006bd888: lw $a0, 4($t0)
    func_006c1c58();  // 6c1c58                                 // 0x006bd88c: jal 0x6c1c58
    a0 = a0 + -1;                                               // 0x006bd890: addiu $a0, $a0, -1
label_0x6bd894:
    v0 = 0;                                                     // 0x006bd894: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006bd898: ld $ra, 0($sp)
    return;                                                     // 0x006bd89c: jr $ra
    sp = sp + 0x10;                                             // 0x006bd8a0: addiu $sp, $sp, 0x10
}