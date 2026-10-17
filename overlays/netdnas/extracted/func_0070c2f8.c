void func_0070c2f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a1;                                                    // 0x0070c2f8: move $t0, $a1
    a1 = (a0 < 0) ? 1 : 0;                                      // 0x0070c2fc: slti $a1, $a0, 0
    a3 = a0 + 0x3f;                                             // 0x0070c300: addiu $a3, $a0, 0x3f
    v0 = a0;                                                    // 0x0070c304: move $v0, $a0
    if (a1 != 0) v0 = a3;                                       // 0x0070c308: movn $v0, $a3, $a1
    v1 = *(int32_t*)((t0) + 4);                                 // 0x0070c30c: lw $v1, 4($t0)
    v0 = v0 >> 6;                                               // 0x0070c310: sra $v0, $v0, 6
    a3 = v0 << 3;                                               // 0x0070c314: sll $a3, $v0, 3
    v1 = (v0 < v1) ? 1 : 0;                                     // 0x0070c318: slt $v1, $v0, $v1
    v0 = v0 << 6;                                               // 0x0070c31c: sll $v0, $v0, 6
    if (v1 == 0) goto label_0x70c350;                           // 0x0070c320: beqz $v1, 0x70c350
    a1 = a0 - v0;                                               // 0x0070c324: subu $a1, $a0, $v0
    a0 = *(int32_t*)((t0) + 8);                                 // 0x0070c328: lw $a0, 8($t0)
    v0 = 0;                                                     // 0x0070c32c: move $v0, $zero
    a0 = a3 + a0;                                               // 0x0070c330: addu $a0, $a3, $a0
    v1 = *(int64_t*)(a0);                                       // 0x0070c334: ld $v1, 0($a0)
    v1 = (unsigned)v1 >> a1;                                    // 0x0070c338: dsrlv $v1, $v1, $a1
    v1 = v1 & 1;                                                // 0x0070c33c: andi $v1, $v1, 1
    v1 = (int64_t)v1 << 0x20;                                   // 0x0070c340: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0070c344: dsra32 $v1, $v1, 0
    return;                                                     // 0x0070c348: jr $ra
    *(uint32_t*)(a2) = v1;                                      // 0x0070c34c: sw $v1, 0($a2)
label_0x70c350:
    *(uint32_t*)(a2) = 0;                                       // 0x0070c350: sw $zero, 0($a2)
    return;                                                     // 0x0070c354: jr $ra
    v0 = 0;                                                     // 0x0070c358: move $v0, $zero
}