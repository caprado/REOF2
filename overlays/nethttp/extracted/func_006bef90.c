void func_006bef90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a3;                                                    // 0x006bef90: move $v0, $a3
    t0 = *(int32_t*)(a0);                                       // 0x006bef94: lw $t0, 0($a0)
    t1 = 0;                                                     // 0x006bef98: move $t1, $zero
    if (v0 <= 0) goto label_0x6bf038;                           // 0x006bef9c: blez $v0, 0x6bf038
    a3 = a3 + -1;                                               // 0x006befa0: addiu $a3, $a3, -1
    v1 = *(uint8_t*)(t0);                                       // 0x006befa4: lbu $v1, 0($t0)
    v0 = 0x80;                                                  // 0x006befa8: addiu $v0, $zero, 0x80
    if (v1 != v0) { *(uint32_t*)(a1) = 0; goto label_0x6befc4; }  // 0x006befac: bnel $v1, $v0, 0x6befc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006befb0: sw $zero, 0($a1)
    v0 = 1;                                                     // 0x006befb4: addiu $v0, $zero, 1
    t0 = t0 + 1;                                                // 0x006befb8: addiu $t0, $t0, 1
    goto label_0x6bf030;                                        // 0x006befbc: b 0x6bf030
    *(uint32_t*)(a1) = v0;                                      // 0x006befc0: sw $v0, 0($a1)
label_0x6befc4:
    v0 = *(uint8_t*)(t0);                                       // 0x006befc4: lbu $v0, 0($t0)
    t0 = t0 + 1;                                                // 0x006befc8: addiu $t0, $t0, 1
    v1 = v0 & 0x80;                                             // 0x006befcc: andi $v1, $v0, 0x80
    if (v1 == 0) goto label_0x6bf02c;                           // 0x006befd0: beqz $v1, 0x6bf02c
    a1 = v0 & 0x7f;                                             // 0x006befd4: andi $a1, $v0, 0x7f
    v0 = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x006befd8: sltiu $v0, $a1, 9
    if (v0 == 0) goto label_0x6bf038;                           // 0x006befdc: beqz $v0, 0x6bf038
    a3 = a3 + -1;                                               // 0x006befe0: addiu $a3, $a3, -1
    v0 = -1;                                                    // 0x006befe4: addiu $v0, $zero, -1
    if (a3 == v0) goto label_0x6bf038;                          // 0x006befe8: beq $a3, $v0, 0x6bf038
    v0 = a1;                                                    // 0x006befec: move $v0, $a1
    if (v0 <= 0) goto label_0x6bf030;                           // 0x006beff0: blez $v0, 0x6bf030
    a1 = a1 + -1;                                               // 0x006beff4: addiu $a1, $a1, -1
    v1 = -1;                                                    // 0x006beff8: addiu $v1, $zero, -1
    /* nop */                                                   // 0x006beffc: nop 
label_0x6bf000:
    v0 = *(uint8_t*)(t0);                                       // 0x006bf000: lbu $v0, 0($t0)
    t1 = t1 << 8;  // 64-bit                                    // 0x006bf004: dsll $t1, $t1, 8
    t0 = t0 + 1;                                                // 0x006bf008: addiu $t0, $t0, 1
    a3 = a3 + -1;                                               // 0x006bf00c: addiu $a3, $a3, -1
    if (a3 == v1) goto label_0x6bf038;                          // 0x006bf010: beq $a3, $v1, 0x6bf038
    t1 = t1 | v0;                                               // 0x006bf014: or $t1, $t1, $v0
    v0 = a1;                                                    // 0x006bf018: move $v0, $a1
    if (v0 > 0) goto label_0x6bf000;                            // 0x006bf01c: bgtz $v0, 0x6bf000
    a1 = a1 + -1;                                               // 0x006bf020: addiu $a1, $a1, -1
    goto label_0x6bf030;                                        // 0x006bf024: b 0x6bf030
    /* nop */                                                   // 0x006bf028: nop 
label_0x6bf02c:
    t1 = a1;                                                    // 0x006bf02c: move $t1, $a1
label_0x6bf030:
    if (t1 >= 0) { *(uint32_t*)(a0) = t0; goto label_0x6bf040; }  // 0x006bf030: bgezl $t1, 0x6bf040
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf034: sw $t0, 0($a0)
label_0x6bf038:
    return;                                                     // 0x006bf038: jr $ra
    v0 = 0;                                                     // 0x006bf03c: move $v0, $zero
label_0x6bf040:
    v0 = 1;                                                     // 0x006bf040: addiu $v0, $zero, 1
    return;                                                     // 0x006bf044: jr $ra
    *(uint64_t*)(a2) = t1;                                      // 0x006bf048: sd $t1, 0($a2)
}