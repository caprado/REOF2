void func_006f8fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x006f8fc0: move $a3, $a0
    v1 = *(int32_t*)(a3);                                       // 0x006f8fc4: lw $v1, 0($a3)
    if (v1 == 0) goto label_0x6f8fe0;                           // 0x006f8fc8: beqz $v1, 0x6f8fe0
    /* nop */                                                   // 0x006f8fcc: nop 
    if (a1 < 0) goto label_0x6f8fe0;                            // 0x006f8fd0: bltz $a1, 0x6f8fe0
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x006f8fd4: slt $v0, $a1, $v1
    if (v0 != 0) { a0 = *(int32_t*)((a3) + 4); goto label_0x6f8fe8; }  // 0x006f8fd8: bnezl $v0, 0x6f8fe8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8fdc: lw $a0, 4($a3)
label_0x6f8fe0:
    return;                                                     // 0x006f8fe0: jr $ra
    v0 = 0;                                                     // 0x006f8fe4: move $v0, $zero
label_0x6f8fe8:
    v0 = a1 << 2;                                               // 0x006f8fe8: sll $v0, $a1, 2
    a2 = v1 + -1;                                               // 0x006f8fec: addiu $a2, $v1, -1
    v0 = v0 + a0;                                               // 0x006f8ff0: addu $v0, $v0, $a0
    if (a1 == a2) goto label_0x6f9034;                          // 0x006f8ff4: beq $a1, $a2, 0x6f9034
    t0 = *(int32_t*)(v0);                                       // 0x006f8ff8: lw $t0, 0($v0)
    v0 = (a1 < a2) ? 1 : 0;                                     // 0x006f8ffc: slt $v0, $a1, $a2
    if (v0 == 0) goto label_0x6f9034;                           // 0x006f9000: beqz $v0, 0x6f9034
    v0 = a1 << 2;                                               // 0x006f9004: sll $v0, $a1, 2
    goto label_0x6f901c;                                        // 0x006f9008: b 0x6f901c
    v0 = v0 + a0;                                               // 0x006f900c: addu $v0, $v0, $a0
label_0x6f9010:
    a0 = *(int32_t*)((a3) + 4);                                 // 0x006f9010: lw $a0, 4($a3)
    v0 = a1 << 2;                                               // 0x006f9014: sll $v0, $a1, 2
    v0 = v0 + a0;                                               // 0x006f9018: addu $v0, $v0, $a0
label_0x6f901c:
    a1 = a1 + 1;                                                // 0x006f901c: addiu $a1, $a1, 1
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006f9020: lw $v1, 4($v0)
    a0 = (a1 < a2) ? 1 : 0;                                     // 0x006f9024: slt $a0, $a1, $a2
    if (a0 != 0) goto label_0x6f9010;                           // 0x006f9028: bnez $a0, 0x6f9010
    *(uint32_t*)(v0) = v1;                                      // 0x006f902c: sw $v1, 0($v0)
    v1 = *(int32_t*)(a3);                                       // 0x006f9030: lw $v1, 0($a3)
label_0x6f9034:
    v1 = v1 + -1;                                               // 0x006f9034: addiu $v1, $v1, -1
    v0 = t0;                                                    // 0x006f9038: move $v0, $t0
    return;                                                     // 0x006f903c: jr $ra
    *(uint32_t*)(a3) = v1;                                      // 0x006f9040: sw $v1, 0($a3)
}