void func_006b8fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b8fc0: addiu $sp, $sp, -0x30
    t4 = a0;                                                    // 0x006b8fc4: move $t4, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b8fc8: sd $ra, 0x20($sp)
    if (a3 == 0) goto label_0x6b909c;                           // 0x006b8fcc: beqz $a3, 0x6b909c
    v0 = 0;                                                     // 0x006b8fd0: move $v0, $zero
    t3 = sp + 0x10;                                             // 0x006b8fd4: addiu $t3, $sp, 0x10
    a3 = *(int32_t*)(a3);                                       // 0x006b8fd8: lw $a3, 0($a3)
    t0 = 0;                                                     // 0x006b8fdc: move $t0, $zero
    t2 = t3;                                                    // 0x006b8fe0: move $t2, $t3
    t1 = 0x18;                                                  // 0x006b8fe4: addiu $t1, $zero, 0x18
label_0x6b8fe8:
    a0 = t2 + t0;                                               // 0x006b8fe8: addu $a0, $t2, $t0
    t0 = t0 + 1;                                                // 0x006b8fec: addiu $t0, $t0, 1
    v1 = a3 >> t1;                                              // 0x006b8ff0: srav $v1, $a3, $t1
    t1 = t1 + -8;                                               // 0x006b8ff4: addiu $t1, $t1, -8
    v0 = ((unsigned)t0 < (unsigned)4) ? 1 : 0;                  // 0x006b8ff8: sltiu $v0, $t0, 4
    if (v0 != 0) goto label_0x6b8fe8;                           // 0x006b8ffc: bnez $v0, 0x6b8fe8
    *(uint8_t*)(a0) = v1;                                       // 0x006b9000: sb $v1, 0($a0)
    a3 = t3;                                                    // 0x006b9004: move $a3, $t3
    t3 = 4;                                                     // 0x006b9008: addiu $t3, $zero, 4
    *(uint32_t*)((sp) + 4) = t3;                                // 0x006b900c: sw $t3, 4($sp)
    v1 = 0xff;                                                  // 0x006b9010: addiu $v1, $zero, 0xff
    *(uint32_t*)(sp) = a3;                                      // 0x006b9014: sw $a3, 0($sp)
    t2 = 0;                                                     // 0x006b9018: move $t2, $zero
    v0 = *(uint8_t*)(a3);                                       // 0x006b901c: lbu $v0, 0($a3)
    v0 = v0 & 0x80;                                             // 0x006b9020: andi $v0, $v0, 0x80
    goto label_0x6b9038;                                        // 0x006b9024: b 0x6b9038
    if (v0 != 0) t2 = v1;                                       // 0x006b9028: movn $t2, $v1, $v0
    /* nop */                                                   // 0x006b902c: nop 
label_0x6b9030:
    *(uint32_t*)((sp) + 4) = t3;                                // 0x006b9030: sw $t3, 4($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x006b9034: sw $a3, 0($sp)
label_0x6b9038:
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006b9038: lw $t0, 4($sp)
    v0 = ((unsigned)t0 < (unsigned)2) ? 1 : 0;                  // 0x006b903c: sltiu $v0, $t0, 2
    if (v0 != 0) goto label_0x6b9090;                           // 0x006b9040: bnez $v0, 0x6b9090
    t3 = t0 + -1;                                               // 0x006b9044: addiu $t3, $t0, -1
    a3 = *(int32_t*)(sp);                                       // 0x006b9048: lw $a3, 0($sp)
    v0 = *(uint8_t*)(a3);                                       // 0x006b904c: lbu $v0, 0($a3)
    if (v0 != t2) goto label_0x6b9094;                          // 0x006b9050: bne $v0, $t2, 0x6b9094
    t1 = a3;                                                    // 0x006b9054: move $t1, $a3
    v0 = *(uint8_t*)((a3) + 1);                                 // 0x006b9058: lbu $v0, 1($a3)
    v1 = t2 ^ 0xff;                                             // 0x006b905c: xori $v1, $t2, 0xff
    v0 = v0 & 0x80;                                             // 0x006b9060: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6b9080;                           // 0x006b9064: beqz $v0, 0x6b9080
    a0 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x006b9068: sltiu $a0, $v1, 1
    if (v1 != 0) goto label_0x6b9094;                           // 0x006b906c: bnez $v1, 0x6b9094
    /* nop */                                                   // 0x006b9070: nop 
    goto label_0x6b9030;                                        // 0x006b9074: b 0x6b9030
    a3 = t1 + 1;                                                // 0x006b9078: addiu $a3, $t1, 1
    /* nop */                                                   // 0x006b907c: nop 
label_0x6b9080:
    if (a0 == 0) { a3 = t1 + 1; goto label_0x6b9030; }          // 0x006b9080: beqzl $a0, 0x6b9030
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9084: addiu $a3, $t1, 1
    goto label_0x6b9094;                                        // 0x006b9088: b 0x6b9094
    /* nop */                                                   // 0x006b908c: nop 
label_0x6b9090:
    a3 = *(int32_t*)(sp);                                       // 0x006b9090: lw $a3, 0($sp)
label_0x6b9094:
    func_006b6ed8();  // 6b6ed8                                 // 0x006b9094: jal 0x6b6ed8
    a0 = t4;                                                    // 0x006b9098: move $a0, $t4
label_0x6b909c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b909c: ld $ra, 0x20($sp)
    return;                                                     // 0x006b90a0: jr $ra
    sp = sp + 0x30;                                             // 0x006b90a4: addiu $sp, $sp, 0x30
}