void func_0070ff00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070ff00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070ff04: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0070ff08: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070ff0c: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0070ff10: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0070ff14: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070ff18: sd $ra, 0x18($sp)
    a3 = *(int32_t*)((s1) + 4);                                 // 0x0070ff1c: lw $a3, 4($s1)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x0070ff20: lw $v1, 4($s2)
    v0 = (a3 < v1) ? 1 : 0;                                     // 0x0070ff24: slt $v0, $a3, $v1
    if (v0 == 0) { a1 = *(int32_t*)((s1) + 8); goto label_0x70ff80; }  // 0x0070ff28: beqzl $v0, 0x70ff80
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ff2c: lw $a1, 8($s1)
    v0 = *(int32_t*)(s1);                                       // 0x0070ff30: lw $v0, 0($s1)
    s0 = v1;                                                    // 0x0070ff34: move $s0, $v1
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x0070ff38: slt $v0, $v0, $s0
    if (v0 == 0) { a0 = *(int32_t*)((s1) + 8); goto label_0x70ff5c; }  // 0x0070ff3c: beqzl $v0, 0x70ff5c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ff40: lw $a0, 8($s1)
    func_0070d900();  // 70d900                                 // 0x0070ff44: jal 0x70d900
    a0 = s0 + 1;                                                // 0x0070ff48: addiu $a0, $s0, 1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x710090; } // 0x0070ff4c: bnezl $v0, 0x710090
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ff50: ld $s0, 0($sp)
    a3 = *(int32_t*)((s1) + 4);                                 // 0x0070ff54: lw $a3, 4($s1)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x0070ff58: lw $a0, 8($s1)
label_0x70ff5c:
    a2 = s0 - a3;                                               // 0x0070ff5c: subu $a2, $s0, $a3
    v0 = a3 << 3;                                               // 0x0070ff60: sll $v0, $a3, 3
    a2 = a2 << 3;                                               // 0x0070ff64: sll $a2, $a2, 3
    a0 = a0 + v0;                                               // 0x0070ff68: addu $a0, $a0, $v0
    func_00714288();  // 714288                                 // 0x0070ff6c: jal 0x714288
    a1 = 0;                                                     // 0x0070ff70: move $a1, $zero
    *(uint32_t*)((s1) + 4) = s0;                                // 0x0070ff74: sw $s0, 4($s1)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x0070ff78: lw $v1, 4($s2)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x0070ff7c: lw $a1, 8($s1)
label_0x70ff80:
    a3 = 0;                                                     // 0x0070ff80: move $a3, $zero
    a2 = *(int32_t*)((s2) + 8);                                 // 0x0070ff84: lw $a2, 8($s2)
    if (v1 <= 0) goto label_0x70ffe4;                           // 0x0070ff88: blez $v1, 0x70ffe4
    s0 = 0;                                                     // 0x0070ff8c: move $s0, $zero
    v0 = *(int64_t*)(a2);                                       // 0x0070ff90: ld $v0, 0($a2)
    /* nop */                                                   // 0x0070ff94: nop 
label_0x70ff98:
    v1 = *(int64_t*)(a1);                                       // 0x0070ff98: ld $v1, 0($a1)
    v1 = v1 + v0;  // 64-bit                                    // 0x0070ff9c: daddu $v1, $v1, $v0
    a0 = v1 + a3;  // 64-bit                                    // 0x0070ffa0: daddu $a0, $v1, $a3
    a3 = 0;                                                     // 0x0070ffa4: move $a3, $zero
    *(uint64_t*)(a1) = a0;                                      // 0x0070ffa8: sd $a0, 0($a1)
    a1 = a1 + 8;                                                // 0x0070ffac: addiu $a1, $a1, 8
    a0 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x0070ffb0: sltu $a0, $a0, $v1
    v0 = *(int64_t*)(a2);                                       // 0x0070ffb4: ld $v0, 0($a2)
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x0070ffb8: sltu $v1, $v1, $v0
    if (v1 != 0) goto label_0x70ffcc;                           // 0x0070ffbc: bnez $v1, 0x70ffcc
    a2 = a2 + 8;                                                // 0x0070ffc0: addiu $a2, $a2, 8
    if (a0 == 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x70ffd4; }  // 0x0070ffc4: beqzl $a0, 0x70ffd4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ffc8: lw $v0, 4($s2)
label_0x70ffcc:
    a3 = 1;                                                     // 0x0070ffcc: addiu $a3, $zero, 1
    v0 = *(int32_t*)((s2) + 4);                                 // 0x0070ffd0: lw $v0, 4($s2)
label_0x70ffd4:
    s0 = s0 + 1;                                                // 0x0070ffd4: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x0070ffd8: slt $v0, $s0, $v0
    if (v0 != 0) { v0 = *(int64_t*)(a2); goto label_0x70ff98; } // 0x0070ffdc: bnezl $v0, 0x70ff98
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ffe0: ld $v0, 0($a2)
label_0x70ffe4:
    if (a3 == 0) goto label_0x71008c;                           // 0x0070ffe4: beqz $a3, 0x71008c
    v0 = 0;                                                     // 0x0070ffe8: move $v0, $zero
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0070ffec: lw $v0, 4($s1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x0070fff0: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x710038;                           // 0x0070fff4: beqz $v0, 0x710038
    /* nop */                                                   // 0x0070fff8: nop 
    v0 = *(int64_t*)(a1);                                       // 0x0070fffc: ld $v0, 0($a1)
    v0 = v0 + a3;  // 64-bit                                    // 0x00710000: daddu $v0, $v0, $a3
    a3 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00710004: sltiu $a3, $v0, 1
    if (a3 == 0) goto label_0x710040;                           // 0x00710008: beqz $a3, 0x710040
    *(uint64_t*)(a1) = v0;                                      // 0x0071000c: sd $v0, 0($a1)
label_0x710010:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00710010: lw $v0, 4($s1)
    s0 = s0 + 1;                                                // 0x00710014: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00710018: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x710038;                           // 0x0071001c: beqz $v0, 0x710038
    a1 = a1 + 8;                                                // 0x00710020: addiu $a1, $a1, 8
    v0 = *(int64_t*)(a1);                                       // 0x00710024: ld $v0, 0($a1)
    v0 = v0 + a3;  // 64-bit                                    // 0x00710028: daddu $v0, $v0, $a3
    a3 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0071002c: sltiu $a3, $v0, 1
    if (a3 != 0) goto label_0x710010;                           // 0x00710030: bnez $a3, 0x710010
    *(uint64_t*)(a1) = v0;                                      // 0x00710034: sd $v0, 0($a1)
label_0x710038:
    if (a3 != 0) { v1 = *(int32_t*)((s1) + 4); goto label_0x710048; }  // 0x00710038: bnezl $a3, 0x710048
    /* (delay slot executed only when the branch above is taken) */  // 0x0071003c: lw $v1, 4($s1)
label_0x710040:
    goto label_0x71008c;                                        // 0x00710040: b 0x71008c
    v0 = 0;                                                     // 0x00710044: move $v0, $zero
label_0x710048:
    v0 = *(int32_t*)(s1);                                       // 0x00710048: lw $v0, 0($s1)
    s0 = v1 + 1;                                                // 0x0071004c: addiu $s0, $v1, 1
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x00710050: slt $v0, $v0, $s0
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 8); goto label_0x710074; }  // 0x00710054: beqzl $v0, 0x710074
    /* (delay slot executed only when the branch above is taken) */  // 0x00710058: lw $v1, 8($s1)
    a0 = s0;                                                    // 0x0071005c: move $a0, $s0
    func_0070d900();  // 70d900                                 // 0x00710060: jal 0x70d900
    a1 = s1;                                                    // 0x00710064: move $a1, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x710090; } // 0x00710068: bnezl $v0, 0x710090
    /* (delay slot executed only when the branch above is taken) */  // 0x0071006c: ld $s0, 0($sp)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x00710070: lw $v1, 8($s1)
label_0x710074:
    a0 = s0 << 3;                                               // 0x00710074: sll $a0, $s0, 3
    a1 = 1;                                                     // 0x00710078: addiu $a1, $zero, 1
    v0 = 0;                                                     // 0x0071007c: move $v0, $zero
    v1 = v1 + a0;                                               // 0x00710080: addu $v1, $v1, $a0
    *(uint64_t*)((v1) + -8) = a1;                               // 0x00710084: sd $a1, -8($v1)
    *(uint32_t*)((s1) + 4) = s0;                                // 0x00710088: sw $s0, 4($s1)
label_0x71008c:
    s0 = *(int64_t*)(sp);                                       // 0x0071008c: ld $s0, 0($sp)
label_0x710090:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00710090: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00710094: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00710098: ld $ra, 0x18($sp)
    return;                                                     // 0x0071009c: jr $ra
    sp = sp + 0x20;                                             // 0x007100a0: addiu $sp, $sp, 0x20
}